/*
 * XREFs of MiSpecialPurposeMemoryRemoved
 * Callers:
 *     MiSpecialPurposeMemoryTypeDereference
 *     MmRemovePhysicalMemory
 * Callees:
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeGenericCallDpcEx
 *     KiCheckForKernelApcDelivery
 *     MiFindSpecialPurposeMemoryTypeByPartition
 *     PsDereferencePartition
 *     ZwClose
 */

void __fastcall MiSpecialPurposeMemoryRemoved(_QWORD *a1)
{
  __int64 v2; // rax
  HANDLE *v3; // rsi
  HANDLE *SpecialPurposeMemoryTypeByPartition; // rax
  __int64 v5; // r14
  HANDLE *v6; // rbx
  HANDLE *v7; // rax
  HANDLE **v8; // rcx
  volatile signed __int64 *v9; // rbx
  struct _KTHREAD *CurrentThread; // rdx
  bool v11; // zf
  __int128 v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h]
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+78h] [rbp+38h] BYREF

  v13 = 0LL;
  BugCheckParameter2 = 0LL;
  v14 = 0LL;
  v2 = a1[2786];
  v12 = 0LL;
  if ( !v2 && !a1[62] )
  {
    v3 = 0LL;
    SpecialPurposeMemoryTypeByPartition = (HANDLE *)MiFindSpecialPurposeMemoryTypeByPartition(
                                                      (__int64)a1,
                                                      &v14,
                                                      (unsigned __int64 **)&BugCheckParameter2);
    v5 = v14;
    v6 = SpecialPurposeMemoryTypeByPartition;
    if ( SpecialPurposeMemoryTypeByPartition
      && !a1[2786]
      && !a1[62]
      && !SpecialPurposeMemoryTypeByPartition[11]
      && *(_QWORD *)(a1[32] + 48LL) <= 1uLL )
    {
      if ( SpecialPurposeMemoryTypeByPartition[9] )
      {
        v13 = 0LL;
        *((_QWORD *)&v12 + 1) = v14;
        *(_QWORD *)&v12 = SpecialPurposeMemoryTypeByPartition;
        KeGenericCallDpcEx((__int64)MiSpecialPurposeMemoryCacheUpdateDpc, (__int64)&v12);
      }
      v7 = (HANDLE *)*v6;
      if ( *((HANDLE **)*v6 + 1) != v6 || (v8 = (HANDLE **)v6[1], *v8 != v6) )
      {
        __fastfail(3u);
      }
      *v8 = v7;
      v3 = v6;
      v7[1] = v8;
    }
    v9 = (volatile signed __int64 *)BugCheckParameter2;
    if ( BugCheckParameter2 )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v9);
      }
      KeAbPostRelease((ULONG_PTR)v9);
      CurrentThread = KeGetCurrentThread();
      v11 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v11
        && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    if ( v5 )
    {
      PsDereferencePartition(*(_QWORD *)(v5 + 256));
    }
    if ( v3 )
    {
      ZwClose(v3[7]);
      ExFreePoolWithTag(v3, 0);
    }
  }
}
