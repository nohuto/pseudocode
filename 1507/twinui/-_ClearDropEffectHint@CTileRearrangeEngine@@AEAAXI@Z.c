/*
 * XREFs of ?_ClearDropEffectHint@CTileRearrangeEngine@@AEAAXI@Z @ 0x1802F87A8
 * Callers:
 *     ?_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z @ 0x1802F919C (-_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z.c)
 *     ?_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z @ 0x1802F9538 (-_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z.c)
 * Callees:
 *     ?_GetTiles@CTileRearrangeEngine@@AEAAPEAV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@XZ @ 0x18011D164 (-_GetTiles@CTileRearrangeEngine@@AEAAPEAV-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHa.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBFA0 (--$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVEleme.c)
 */

void __fastcall CTileRearrangeEngine::_ClearDropEffectHint(CTileRearrangeEngine *this, int a2)
{
  __int64 Tiles; // rax
  __int64 v3; // rdi
  int v4; // [rsp+38h] [rbp+10h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a2;
  Tiles = CTileRearrangeEngine::_GetTiles((__int64)this);
  if ( (int)CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
              Tiles,
              (__int64)&v4,
              &v5) >= 0 )
  {
    v3 = element_interface_cast<IRearrangableGridElement>(v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 120LL))(v3);
  }
}
