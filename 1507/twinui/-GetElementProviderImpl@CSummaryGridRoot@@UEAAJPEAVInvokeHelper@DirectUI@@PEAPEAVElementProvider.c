/*
 * XREFs of ?GetElementProviderImpl@CSummaryGridRoot@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@3@@Z @ 0x1802EDDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSummaryGridRoot::GetElementProviderImpl(__int64 this, __int64 a2, CSummaryGridRootProvider **a3)
{
  return BaseElementProvider<CSummaryGridRootProvider,CSummaryGridRootProxy,DirectUI::ElementProvider>::Create(
           this,
           a2,
           a3);
}
