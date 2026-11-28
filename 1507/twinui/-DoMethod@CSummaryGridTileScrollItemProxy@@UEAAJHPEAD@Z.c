/*
 * XREFs of ?DoMethod@CSummaryGridTileScrollItemProxy@@UEAAJHPEAD@Z @ 0x1803037E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCSummaryGridTileElement@@@@YAPEAVCSummaryGridTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802C7948 (--$element_cast@VCSummaryGridTileElement@@@@YAPEAVCSummaryGridTileElement@@PEAVElement@DirectUI@.c)
 *     ?EnsureVisible@CSummaryGridTileElement@@QEAA_NXZ @ 0x1802DD4A0 (-EnsureVisible@CSummaryGridTileElement@@QEAA_NXZ.c)
 */

__int64 __fastcall CSummaryGridTileScrollItemProxy::DoMethod(CSummaryGridTileScrollItemProxy *this, int a2, char *a3)
{
  unsigned int v3; // ebx
  CSummaryGridTileElement *v4; // rax

  if ( a2 == 42 )
  {
    v3 = 0;
    v4 = (CSummaryGridTileElement *)element_cast<CSummaryGridTileElement>(*((_QWORD *)this + 1));
    CSummaryGridTileElement::EnsureVisible(v4);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v3;
}
