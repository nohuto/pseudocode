/*
 * XREFs of ?IsPatternSupported@CGridGroupElementDragProvider@@SA_NPEAVElement@DirectUI@@@Z @ 0x180304C10
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z @ 0x1802CBB50 (--$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z.c)
 */

char __fastcall CGridGroupElementDragProvider::IsPatternSupported(struct DirectUI::Element *a1)
{
  __int64 v1; // rax
  char v2; // cl

  v1 = element_cast<CGridGroup>((__int64)a1);
  v2 = 0;
  if ( v1 )
    return *(_BYTE *)(*(_QWORD *)(v1 + 288) + 110LL) != 0;
  return v2;
}
