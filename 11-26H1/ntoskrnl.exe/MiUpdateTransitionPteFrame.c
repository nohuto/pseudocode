/*
 * XREFs of MiUpdateTransitionPteFrame
 * Callers:
 *     MiDuplicateCloneLeaf
 *     MiInvalidateCollidedIos
 *     MiMigratePfn
 *     MiReplaceTransitionPageInList
 *     MiSwapHardFaultPage
 *     MiSwapNumaStandbyPage
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiUpdateTransitionPteFrame(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r9
  unsigned __int64 result; // rax

  if ( qword_140E2DB00 )
  {
    if ( (a1 & 0x10) != 0 )
    {
      v2 = a1 & 0xFFFFFFFFFFFFFFEFuLL;
    }
    else
    {
      v2 = a1 & qword_140E2DB08;
    }
  }
  else
  {
    v2 = a1;
  }
  result = (a2 << 12) ^ (v2 ^ (a2 << 12)) & 0xFFF0000000000FFFuLL;
  if ( qword_140E2DB00 )
  {
    if ( (result & qword_140E2DB00) != 0 )
    {
      result |= 0x10uLL;
    }
    else
    {
      result |= qword_140E2DB00;
    }
  }
  return result;
}
