/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_47f403f7d5d7e7b32eb656b1798de260_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_47f403f7d5d7e7b32eb656b1798de260_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802DC17C
 * Callers:
 *     ?HideCachedContent@CSubView@@QEAAXXZ @ 0x1802DCC2C (-HideCachedContent@CSubView@@QEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_47f403f7d5d7e7b32eb656b1798de260_>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rax

  v3 = element_interface_cast<IGridElement>(*a3);
  if ( v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 176LL))(v3, 0LL);
  return 1LL;
}
