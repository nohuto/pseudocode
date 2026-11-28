/*
 * XREFs of ?GetItem@CSummaryGridRootGridProvider@@UEAAJHHPEAPEAUIRawElementProviderSimple@@@Z @ 0x180304AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?DoInvoke@?$PatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02@DirectUI@@IEAAJHZZ @ 0x18030352C (-DoInvoke@-$PatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02@DirectUI@@IEAAJHZZ.c)
 */

int __fastcall CSummaryGridRootGridProvider::GetItem(
        CSummaryGridRootGridProvider *this,
        unsigned int a2,
        unsigned int a3,
        struct IRawElementProviderSimple **a4)
{
  if ( !a4 )
    return -2147024809;
  *a4 = 0LL;
  return DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::DoInvoke((__int64)this - 32, 20, a2, a3, a4);
}
