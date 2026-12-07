/*
 * XREFs of EQoSpMergePolicyTableUrlSection
 * Callers:
 *     EQoSpMergePolicyTableList
 * Callees:
 *     EQoSpCleanupUrlSection
 */

void __fastcall EQoSpMergePolicyTableUrlSection(__int64 a1, __int64 a2, __int64 a3)
{
  char *v5; // rcx

  v5 = *(char **)(a1 + 56);
  if ( v5 )
  {
    EQoSpCleanupUrlSection(v5, a3);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  if ( a2 )
  {
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
    *(_QWORD *)(a2 + 56) = 0LL;
  }
}
