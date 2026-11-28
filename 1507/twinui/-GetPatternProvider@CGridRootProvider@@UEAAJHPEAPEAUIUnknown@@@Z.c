/*
 * XREFs of ?GetPatternProvider@CGridRootProvider@@UEAAJHPEAPEAUIUnknown@@@Z @ 0x180302560
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetPatternProvider@?$BaseElementProvider@VCGridRootProvider@@VCGridRootProxy@@VElementProvider@DirectUI@@@@UEAAJHPEAPEAUIUnknown@@@Z @ 0x1802DCB60 (-GetPatternProvider@-$BaseElementProvider@VCGridRootProvider@@VCGridRootProxy@@VElementProvider@.c)
 */

__int64 __fastcall CGridRootProvider::GetPatternProvider(
        CGridRootProvider *this,
        unsigned int a2,
        struct IUnknown **a3)
{
  if ( (unsigned int)DirectUI::Schema::PatternFromPatternId(a2) == 5 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, struct IUnknown **))(*(_QWORD *)(*((_QWORD *)this + 33) + 16LL)
                                                                          + 32LL))(
             *((_QWORD *)this + 33) + 16LL,
             a2,
             a3);
  else
    return BaseElementProvider<CGridRootProvider,CGridRootProxy,DirectUI::ElementProvider>::GetPatternProvider(
             (__int64)this,
             a2,
             a3);
}
