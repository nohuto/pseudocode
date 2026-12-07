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
  struct _KTHREAD *SpecialPurposeMemoryTypeByPartition; // rax
  __int64 v4; // rsi
  struct _KTHREAD *CurrentThread; // rdx
  unsigned int v6; // edi
  volatile signed __int64 *v7; // rbx
  __int128 v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-10h]
  __int64 v12; // [rsp+70h] [rbp+30h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+78h] [rbp+38h] BYREF

  v11 = 0LL;
  BugCheckParameter2 = 0LL;
  v12 = 0LL;
  v10 = 0LL;
  SpecialPurposeMemoryTypeByPartition = (struct _KTHREAD *)MiFindSpecialPurposeMemoryTypeByPartition(
                                                             a1,
                                                             &v12,
                                                             (unsigned __int64 **)&BugCheckParameter2);
  v4 = v12;
  CurrentThread = SpecialPurposeMemoryTypeByPartition;
  if ( SpecialPurposeMemoryTypeByPartition )
  {
    if ( (a2 == 0) == (SpecialPurposeMemoryTypeByPartition->CycleTime == 0) )
    {
      v6 = 255;
    }
    else
    {
      *(_QWORD *)&v10 = SpecialPurposeMemoryTypeByPartition;
      v11 = a2;
      *((_QWORD *)&v10 + 1) = v12;
      KeGenericCallDpcEx((__int64)MiSpecialPurposeMemoryCacheUpdateDpc, (__int64)&v10);
      v6 = 0;
    }
  }
  else
  {
    v6 = -1073740640;
  }
  v7 = (volatile signed __int64 *)BugCheckParameter2;
  if ( BugCheckParameter2 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v7);
    }
    KeAbPostRelease((ULONG_PTR)v7);
    CurrentThread = KeGetCurrentThread();
    if ( CurrentThread->SpecialApcDisable++ == -1 )
    {
      CurrentThread = (struct _KTHREAD *)((char *)CurrentThread + 152);
      if ( *(struct _KTHREAD **)&CurrentThread->Header.Lock != CurrentThread )
      {
        KiCheckForKernelApcDelivery();
      }
    }
  }
  if ( v4 )
  {
    PsDereferencePartition(*(_QWORD *)(v4 + 256), CurrentThread);
  }
  return v6;
}
