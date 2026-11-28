/*
 * XREFs of ?s_CandidateSortByValue@@YAHPEBUCMCCandidate@@0_J@Z @ 0x1804608A0
 * Callers:
 *     ?Search@?$CDSA_Base@UCMCCandidate@@@@QEBAHPEBUCMCCandidate@@HP6AH00_J@Z1I@Z @ 0x18045F260 (-Search@-$CDSA_Base@UCMCCandidate@@@@QEBAHPEBUCMCCandidate@@HP6AH00_J@Z1I@Z.c)
 *     ?_RemoveDuplicates@CMCEnumJob@@AEAAJXZ @ 0x18046057C (-_RemoveDuplicates@CMCEnumJob@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall s_CandidateSortByValue(PCNZWCH *a1, PCNZWCH *a2)
{
  LCID ThreadLocale; // eax

  ThreadLocale = GetThreadLocale();
  return (unsigned int)(CompareStringW(ThreadLocale, 1u, *a1, -1, *a2, -1) - 2);
}
