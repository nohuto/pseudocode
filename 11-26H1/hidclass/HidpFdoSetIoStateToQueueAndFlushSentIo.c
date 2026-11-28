/*
 * XREFs of HidpFdoSetIoStateToQueueAndFlushSentIo @ 0x180015A5C
 * Callers:
 *     HIDSM_SettingIoStateToQueueAndFlushSentIoOnStop @ 0x180015A40 (HIDSM_SettingIoStateToQueueAndFlushSentIoOnStop.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HidpFdoSetIoStateToQueueAndFlushSentIo(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // al
  bool v4; // zf
  unsigned int v5; // edi

  v1 = (KSPIN_LOCK *)(a1 + 384);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 384));
  v4 = *(_DWORD *)(a1 + 1860) == 0;
  *(_DWORD *)(a1 + 1720) = 2;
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
  return v5;
}
