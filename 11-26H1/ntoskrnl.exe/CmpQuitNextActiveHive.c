/*
 * XREFs of CmpQuitNextActiveHive
 * Callers:
 *     CmpLockKcbStackFlusherLocksExclusive
 * Callees:
 *     ExReleaseRundownProtection_0
 */

void __fastcall CmpQuitNextActiveHive(_EX_RUNDOWN_REF *a1)
{
  ExReleaseRundownProtection_0(a1 + 205);
}
