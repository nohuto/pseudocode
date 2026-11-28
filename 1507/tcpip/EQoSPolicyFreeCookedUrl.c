/*
 * XREFs of EQoSPolicyFreeCookedUrl @ 0x1C014E928
 * Callers:
 *     EQoSpCleanupUrlSection @ 0x1C014F240 (EQoSpCleanupUrlSection.c)
 *     EQoSpCleanupUrlScratch @ 0x1C01EB22C (EQoSpCleanupUrlScratch.c)
 *     EQoSpProcessOnePolicy @ 0x1C01ED238 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSPolicyFreeCookedUrl(_QWORD *a1)
{
  void *v2; // rcx
  __int64 result; // rax

  v2 = (void *)a1[2];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0x72555145u);
    result = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
  return result;
}
