/*
 * XREFs of SshpSetCollectionActive
 * Callers:
 *     PdcPoSleepStudyHelperSetPhaseActive
 *     SshInitialize
 *     SshpPowerSettingCallback
 * Callees:
 *     CmpVolumeManagerLockContextListExclusive
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     SshpTracingWriteCollectionStateChange
 */

void __fastcall SshpSetCollectionActive(ULONG_PTR BugCheckParameter2, unsigned __int8 a2)
{
  int v2; // ebp
  _QWORD *i; // r14
  __int64 v5; // rdi
  KIRQL v6; // al
  int v7; // ecx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r10
  __int64 v10; // r9
  __int64 j; // rdx
  ULONGLONG v12; // rcx

  v2 = a2;
  CmpVolumeManagerLockContextListExclusive((struct _KTHREAD *)BugCheckParameter2);
  if ( (*(_DWORD *)(BugCheckParameter2 + 28) & 1) != v2 )
  {
    for ( i = *(_QWORD **)(BugCheckParameter2 + 32); i != (_QWORD *)(BugCheckParameter2 + 32); i = (_QWORD *)*i )
    {
      v5 = i[12];
      v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
      v7 = *(_DWORD *)(v5 + 8);
      if ( (_BYTE)v2 )
      {
        *(_DWORD *)(v5 + 8) = v7 | 2;
        if ( (v7 & 1) == 0 )
        {
          ++*(_DWORD *)(v5 + 128);
        }
        *(_QWORD *)(v5 + 32) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      else if ( (v7 & 2) != 0 )
      {
        v8 = *(_QWORD *)(v5 + 32);
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart >= v8 )
        {
          v9 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v8;
          v10 = v5 + ((unsigned __int64)!(v7 & 1) << 7);
          *(_QWORD *)(v10 + 40) += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v8;
          for ( j = 0LL; (unsigned int)j < 5; j = (unsigned int)(j + 1) )
          {
            if ( v9 >= PopFxAccountingBucketLimits[j] && v9 < PopFxAccountingBucketLimits[(unsigned int)(j + 1)] )
            {
              ++*(_DWORD *)(v10 + 4 * j + 148);
              *(_QWORD *)(v10 + 8 * j + 88) += v9;
              break;
            }
          }
        }
        *(_QWORD *)(v5 + 32) = 0LL;
        *(_DWORD *)(v5 + 8) &= ~2u;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)v5, v6);
    }
    v12 = *(_QWORD *)(BugCheckParameter2 + 8);
    *(_DWORD *)(BugCheckParameter2 + 28) ^= ((unsigned __int8)*(_DWORD *)(BugCheckParameter2 + 28) ^ (unsigned __int8)v2) & 1;
    SshpTracingWriteCollectionStateChange(v12, v2);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
  }
  KeAbPostRelease(BugCheckParameter2);
}
