/*
 * XREFs of PsUnregisterSyscallProvider
 * Callers:
 *     <none>
 * Callees:
 *     ExWaitForRundownProtectionRelease
 *     PspDereferenceSyscallProvider
 */

void __fastcall PsUnregisterSyscallProvider(_EX_RUNDOWN_REF *a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  struct _KLOCK_ENTRIES *v4; // r9

  ExWaitForRundownProtectionRelease(a1 + 7);
  _InterlockedExchange64((volatile __int64 *)&a1[7], 1LL);
  PspDereferenceSyscallProvider((__int64)a1, v2, v3, v4);
}
