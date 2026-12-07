/*
 * XREFs of PopFxLockDevice
 * Callers:
 *     PoFxNotifySurprisePowerOn
 *     PopAllocateIrp
 *     PopDripsWatchdogTakeAction
 *     PopFxUnregisterDeviceOrWait
 *     PopSystemIrpCompletion
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     PopFxTryReferenceDevice
 */

__int64 __fastcall PopFxLockDevice(__int64 a1, int a2, char a3)
{
  __int64 v3; // rbx
  KIRQL v7; // al
  KIRQL v8; // r14
  signed __int32 v10; // eax
  signed __int32 v11; // ett

  v3 = 0LL;
  if ( a1 )
  {
    v7 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 88));
    v3 = *(_QWORD *)(a1 + 80);
    v8 = v7;
    if ( !a3 )
    {
      goto LABEL_4;
    }
    _m_prefetchw((const void *)(a1 + 296));
    v10 = *(_DWORD *)(a1 + 296);
    do
    {
      v11 = v10;
      v10 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 296), v10, v10);
    }
    while ( v11 != v10 );
    if ( (v10 & 4) != 0 )
    {
LABEL_4:
      if ( v3 && (int)PopFxTryReferenceDevice(v3, a2) < 0 )
      {
        v3 = 0LL;
      }
    }
    else
    {
      v3 = 0LL;
    }
    ExReleaseSpinLockShared((PEX_SPIN_LOCK)(a1 + 88), v8);
  }
  return v3;
}
