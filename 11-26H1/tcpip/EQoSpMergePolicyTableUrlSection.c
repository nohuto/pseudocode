/*
 * XREFs of EQoSpMergePolicyTableUrlSection @ 0x1401811F8
 * Callers:
 *     EQoSpMergePolicyTableList @ 0x1401527D8 (EQoSpMergePolicyTableList.c)
 * Callees:
 *     EQoSpCleanupUrlSection @ 0x140180DD8 (EQoSpCleanupUrlSection.c)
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
