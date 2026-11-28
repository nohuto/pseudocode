/*
 * XREFs of HidpFdoSetIoStateToQueueAndFlushSentIo @ 0x1C0012528
 * Callers:
 *     HIDSM_SettingIoStateToQueueAndFlushSentIoOnStop @ 0x1C0013B50 (HIDSM_SettingIoStateToQueueAndFlushSentIoOnStop.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HidpFdoSetIoStateToQueueAndFlushSentIo(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // al
  bool v4; // zf
  unsigned int v5; // edi

  v1 = (KSPIN_LOCK *)(a1 + 312);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 312));
  v4 = *(_DWORD *)(a1 + 1708) == 0;
  *(_DWORD *)(a1 + 1624) = 2;
  if ( v4 )
  {
    v5 = 2013;
  }
  else
  {
    v5 = 2009;
    *(_BYTE *)(a1 + 1628) = 1;
  }
  KeReleaseSpinLock(v1, v3);
  return v5;
}
