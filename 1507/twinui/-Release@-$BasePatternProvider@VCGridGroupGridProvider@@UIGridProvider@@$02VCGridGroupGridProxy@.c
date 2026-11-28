/*
 * XREFs of ?Release@?$BasePatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02VCGridGroupGridProxy@@@@UEAAKXZ @ 0x1803578C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall BasePatternProvider<CGridGroupGridProvider,IGridProvider,3,CGridGroupGridProxy>::Release(__int64 a1)
{
  return DirectUI::RefcountBase::Release((DirectUI::RefcountBase *)(a1 - 32));
}
