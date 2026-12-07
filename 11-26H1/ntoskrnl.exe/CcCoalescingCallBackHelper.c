/*
 * XREFs of CcCoalescingCallBackHelper
 * Callers:
 *     CcCoalescingCallBack
 * Callees:
 *     CcNotifyWriteBehindInternal
 *     CcNotifyWriteBehindVolume
 *     CcRescheduleLazyWriteScan
 *     CcRescheduleLazyWriteScanOnVolume
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

char __fastcall CcCoalescingCallBackHelper(__int64 a1, _BYTE *a2, int *a3)
{
  _BYTE *v3; // rsi
  int v5; // ecx
  int v7; // ecx
  char v8; // al
  bool v9; // zf
  int v11; // ecx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a2 + 1172;
  v5 = *a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !CcEnablePerVolumeLazyWriter )
  {
    v3 = (_BYTE *)(a1 + 1292);
  }
  v7 = v5 - 1;
  if ( v7 )
  {
    v11 = v7 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
      {
        return 1;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
      v9 = CcEnablePerVolumeLazyWriter == 0;
      goto LABEL_8;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
    *v3 = 0;
    if ( CcEnablePerVolumeLazyWriter )
    {
      CcRescheduleLazyWriteScanOnVolume(a2, 0LL);
    }
    else
    {
      CcRescheduleLazyWriteScan(a1, 0LL);
    }
  }
  else
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
    v8 = CcEnablePerVolumeLazyWriter;
    *v3 = 1;
    if ( v8 )
    {
      a2[985] = 0;
    }
    else
    {
      *(_BYTE *)(a1 + 1049) = 0;
    }
    if ( *(_QWORD *)(a1 + 1056) >= 0x2000uLL )
    {
      v9 = v8 == 0;
LABEL_8:
      if ( v9 )
      {
        CcNotifyWriteBehindInternal(a1, *(_BYTE *)(a1 + 1292) != 0 ? 16 : 4);
        if ( !*(_BYTE *)(a1 + 1292) )
        {
          *(_BYTE *)(a1 + 1049) = 1;
        }
      }
      else
      {
        CcNotifyWriteBehindVolume((__int64)a2, a2[1172] != 0 ? 16 : 4);
        if ( !a2[1172] )
        {
          a2[985] = 1;
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 1;
}
