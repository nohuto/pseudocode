/*
 * XREFs of HidpFdoSetIoStateToFailAndFlushSentIo @ 0x180013A9C
 * Callers:
 *     HIDSM_SettingIoStateToFailAndFlushSentIoOnRemove @ 0x180013A80 (HIDSM_SettingIoStateToFailAndFlushSentIoOnRemove.c)
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180004BF0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     DequeuePowerDelayedIrp @ 0x180013C0C (DequeuePowerDelayedIrp.c)
 */

__int64 __fastcall HidpFdoSetIoStateToFailAndFlushSentIo(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // al
  bool v4; // zf
  unsigned int v5; // edi
  _IRP *v6; // rax

  v1 = (KSPIN_LOCK *)(a1 + 384);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 384));
  v4 = *(_DWORD *)(a1 + 1860) == 0;
  *(_DWORD *)(a1 + 1720) = 0;
  if ( v4 )
  {
    v5 = 2013;
  }
  else
  {
    v5 = 2009;
    *(_BYTE *)(a1 + 1724) = 1;
  }
  KeReleaseSpinLock(v1, v3);
  while ( 1 )
  {
    v6 = (_IRP *)DequeuePowerDelayedIrp(a1);
    if ( !v6 )
      break;
    v6->IoStatus.Status = -1073741810;
    IofCompleteRequest(v6, 0);
    HidpFdoReleasePoFxPowerReferenceWithTag(a1, 8);
  }
  return v5;
}
