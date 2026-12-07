/*
 * XREFs of PsUnlockThreadNameShared
 * Callers:
 *     EtwTraceThread
 * Callees:
 *     PspUnlockThreadSecurityShared
 */

void __fastcall PsUnlockThreadNameShared(__int64 a1, __int64 a2)
{
  PspUnlockThreadSecurityShared(a1, a2);
}
