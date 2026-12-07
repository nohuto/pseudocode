/*
 * XREFs of CmpQuitNextHive
 * Callers:
 *     CmpDoFlushAll
 * Callees:
 *     CmpDereferenceHive
 */

void __fastcall CmpQuitNextHive(char *a1)
{
  CmpDereferenceHive(a1);
}
