/*
 * XREFs of EQoSpCleanupUrlScratch @ 0x1C01EB22C
 * Callers:
 *     EQoSpCleanupScratchTable @ 0x1C01EB10C (EQoSpCleanupScratchTable.c)
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x1C01EB6A8 (EQoSpPolicyAddUrlPolicyToScratchTable.c)
 * Callees:
 *     EQoSPolicyFreeCookedUrl @ 0x1C014E928 (EQoSPolicyFreeCookedUrl.c)
 *     EQoSDissociateQoSProfile @ 0x1C0152DCC (EQoSDissociateQoSProfile.c)
 */

void __fastcall EQoSpCleanupUrlScratch(_QWORD *a1)
{
  void *v2; // rcx
  _QWORD *v3; // rcx

  v2 = (void *)a1[3];
  if ( v2 )
    ExFreePoolWithTag(v2, 0x73505145u);
  v3 = (_QWORD *)a1[13];
  if ( v3 )
    EQoSDissociateQoSProfile(v3);
  EQoSPolicyFreeCookedUrl(a1 + 4);
  ExFreePoolWithTag(a1, 0x73505145u);
}
