/*
 * XREFs of ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCContainer_PolicySysFree@@@@@@QEAAXXZ @ 0x1805675E8
 * Callers:
 *     ?RuntimeClassInitialize@CTextWithLinguisticAlternatives@@QEAAJPEBGIIPEAUITfCandidateList@@_N@Z @ 0x18056768C (-RuntimeClassInitialize@CTextWithLinguisticAlternatives@@QEAAJPEBGIIPEAUITfCandidateList@@_N@Z.c)
 *     ?_GenerateAlternatives@CImeEventHelper@@AEAAJPEAUITfRange@@PEBGIIPEAPEAUITfCandidateList@@@Z @ 0x180568AFC (-_GenerateAlternatives@CImeEventHelper@@AEAAJPEAUITfRange@@PEBGIIPEAPEAUITfCandidateList@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CContainer_PolicySysFree>>::Release(OLECHAR **a1)
{
  OLECHAR *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    SysFreeString(v1);
}
