/*
 * XREFs of MiUpdateSpecialPurposeMemoryCacheEligibility
 * Callers:
 *     MmManagePartitionUpdateAttributes
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeGenericCallDpcEx
 *     KiCheckForKernelApcDelivery
 *     MiFindSpecialPurposeMemoryTypeByPartition
 *     PsDereferencePartition
 */

__int64 __fastcall MiUpdateSpecialPurposeMemoryCacheEligibility(__int64 a1, unsigned int a2)
{
  _QWORD *SpecialPurposeMemoryTypeByPartition; // rax
  __int64 v4; // rsi
  unsigned int v5; // edi
  volatile signed __int64 *v6; // rbx
  struct _KTHREAD *CurrentThread; // rdx
  bool v8; // zf
  __int128 v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-10h]
  __int64 v12; // [rsp+70h] [rbp+30h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+78h] [rbp+38h] BYREF

  v11 = 0LL;
  BugCheckParameter2 = 0LL;
  v12 = 0LL;
  v10 = 0LL;
  SpecialPurposeMemoryTypeByPartition = MiFindSpecialPurposeMemoryTypeByPartition(
                                          a1,
                                          &v12,
                                          (unsigned __int64 **)&BugCheckParameter2);
  v4 = v12;
  if ( SpecialPurposeMemoryTypeByPartition )
  {
    if ( (a2 == 0) == (SpecialPurposeMemoryTypeByPartition[9] == 0LL) )
    {
      v5 = 255;
    }
    else
    {
      *(_QWORD *)&v10 = SpecialPurposeMemoryTypeByPartition;
      v11 = a2;
      *((_QWORD *)&v10 + 1) = v12;
      KeGenericCallDpcEx((__int64)MiSpecialPurposeMemoryCacheUpdateDpc, (__int64)&v10);
      v5 = 0;
    }
  }
  else
  {
    v5 = -1073740640;
  }
  v6 = (volatile signed __int64 *)BugCheckParameter2;
  if ( BugCheckParameter2 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v6);
    }
    KeAbPostRelease((ULONG_PTR)v6);
    CurrentThread = KeGetCurrentThread();
    v8 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v8 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( v4 )
  {
    PsDereferencePartition(*(_QWORD *)(v4 + 256));
  }
  return v5;
}
