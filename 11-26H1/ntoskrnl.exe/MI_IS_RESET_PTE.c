/*
 * XREFs of MI_IS_RESET_PTE
 * Callers:
 *     MiActOnPte
 *     MiActOnTransitionPte
 *     MiActOnValidPte
 *     MiCombineCandidate
 *     MiReservePageFileSpaceForPage
 *     MiRestoreTransitionPte
 *     MiWsleFlush
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MI_IS_RESET_PTE(__int64 a1)
{
  int v1; // rax^4

  if ( (a1 & 1) != 0 || (a1 & 0x400) != 0 || (a1 & 0x800) != 0 || (a1 & 8) != 0 || (a1 & 4) != 0 )
  {
    return 0LL;
  }
  if ( !qword_140E2DB00 || (a1 & 0x10) != 0 )
  {
    v1 = HIDWORD(a1);
  }
  else
  {
    v1 = HIDWORD(a1) & HIDWORD(qword_140E2DB08);
  }
  return v1 == 1;
}
