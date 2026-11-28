/*
 * XREFs of ?GetElementProviderImpl@CGridGroup@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@3@@Z @ 0x1802E6870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CGridGroup::GetElementProviderImpl(__int64 this, __int64 a2, CGridGroupProvider **a3)
{
  return BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>::Create(this, a2, a3);
}
