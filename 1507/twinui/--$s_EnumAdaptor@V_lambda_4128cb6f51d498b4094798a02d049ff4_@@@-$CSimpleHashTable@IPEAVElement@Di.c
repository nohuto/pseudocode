/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_4128cb6f51d498b4094798a02d049ff4_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_4128cb6f51d498b4094798a02d049ff4_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802CC3EC
 * Callers:
 *     ?RetrieveRearrangeAnimationData@CTileView@@UEAAJPEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@3@@Z @ 0x1802D1730 (-RetrieveRearrangeAnimationData@CTileView@@UEAAJPEAPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@.c)
 * Callees:
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?_IsEditModeEntranceElement@CTileView@@AEBA_NPEAVElement@DirectUI@@@Z @ 0x1802D5F68 (-_IsEditModeEntranceElement@CTileView@@AEBA_NPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_4128cb6f51d498b4094798a02d049ff4_>(
        CTileView **a1,
        __int64 a2,
        struct DirectUI::Element **a3)
{
  __int64 v3; // r9
  __int64 v4; // r10

  if ( *a3 && !CTileView::_IsEditModeEntranceElement(*a1, *a3) )
    DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
      **(_QWORD **)(v4 + 8),
      ***(_DWORD ***)(v4 + 8) & 0xFFFFFFF,
      v3);
  return 1LL;
}
