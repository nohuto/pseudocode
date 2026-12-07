/*
 * XREFs of PopFxSetGlobalDeviceAccountingEnabled
 * Callers:
 *     PopFxPauseDeviceAccounting
 *     PopFxResumeDeviceAccounting
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopFxUpdateGlobalDeviceAccountingInfo
 */

void __fastcall PopFxSetGlobalDeviceAccountingEnabled(char a1)
{
  KIRQL v2; // r9

  v2 = KeAcquireSpinLockRaiseToDpc(&PopFxGlobalDeviceAccountingLock);
  if ( a1 )
  {
    if ( PopFxGlobalDeviceAccountingInfo )
    {
      qword_140F139E8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    else
    {
      *(_QWORD *)&xmmword_140F13A00 = xmmword_140F13A00 + 1;
    }
  }
  else if ( PopFxGlobalDeviceAccountingInfo )
  {
    PopFxUpdateGlobalDeviceAccountingInfo(*(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart, 0x47868C00uLL);
  }
  byte_140F139E1 = a1;
  KeReleaseSpinLock(&PopFxGlobalDeviceAccountingLock, v2);
}
