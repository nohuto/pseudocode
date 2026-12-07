/*
 * XREFs of SmKmStoreRefInitialize
 * Callers:
 *     SmKmStoreAdd
 * Callees:
 *     ExWaitForRundownProtectionRelease
 */

void __fastcall SmKmStoreRefInitialize(_EX_RUNDOWN_REF *a1)
{
  _EX_RUNDOWN_REF *v2; // rcx

  a1->Count = 0LL;
  a1[2].Count = 0LL;
  a1[3].Count = 0LL;
  a1[4].Count = 0LL;
  v2 = a1 + 1;
  v2->Count = 0LL;
  ExWaitForRundownProtectionRelease(v2);
  a1[2].Count = 0LL;
}
