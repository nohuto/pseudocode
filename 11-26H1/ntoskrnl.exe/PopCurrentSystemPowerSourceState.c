/*
 * XREFs of PopCurrentSystemPowerSourceState
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     PfLockSharedAcquire
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopCurrentSystemPowerSourceState(__int64 a1)
{
  PfLockSharedAcquire((struct _KTHREAD *)&xmmword_140F11638);
  *(_OWORD *)a1 = xmmword_140F11648;
  *(_OWORD *)(a1 + 16) = xmmword_140F11658;
  *(_OWORD *)(a1 + 32) = xmmword_140F11668;
  *(_OWORD *)(a1 + 48) = xmmword_140F11678;
  *(_DWORD *)(a1 + 64) = dword_140F11688;
  return PopReleaseRwLock((signed __int64 *)&xmmword_140F11638);
}
