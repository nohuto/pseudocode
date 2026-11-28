/*
 * XREFs of ?IsPatternSupported@CGridGroupInvokeProvider@@SA_NPEAVElement@DirectUI@@@Z @ 0x180304C60
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z @ 0x1802CBB50 (--$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z.c)
 */

char __fastcall CGridGroupInvokeProvider::IsPatternSupported(struct DirectUI::Element *a1)
{
  char v1; // bl
  __int64 v2; // rax

  v1 = 0;
  v2 = element_cast<CGridGroup>((__int64)a1);
  if ( v2 )
    return *(_BYTE *)(v2 + 581);
  return v1;
}
