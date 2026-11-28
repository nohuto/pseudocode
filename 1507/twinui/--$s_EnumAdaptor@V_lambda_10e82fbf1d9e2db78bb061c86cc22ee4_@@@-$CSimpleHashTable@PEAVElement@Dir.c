/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_10e82fbf1d9e2db78bb061c86cc22ee4_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@_NV?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_10e82fbf1d9e2db78bb061c86cc22ee4_@@AEBQEAVElement@DirectUI@@AEA_N@Z @ 0x1802F1C00
 * Callers:
 *     ??$Enumerate@PEAVElement@DirectUI@@_NV_lambda_4ff9411e62268fb81fedc436edbf2264_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@PEAVElement@DirectUI@@_NV?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_4ff9411e62268fb81fedc436edbf2264_@@@Z @ 0x1802F1B78 (--$Enumerate@PEAVElement@DirectUI@@_NV_lambda_4ff9411e62268fb81fedc436edbf2264_@@@SimpleHashTabl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable<DirectUI::Element *,bool,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_10e82fbf1d9e2db78bb061c86cc22ee4_>(
        _QWORD **a1,
        DirectUI::Element **a2)
{
  struct DirectUI::Element *v2; // rdi
  _BYTE **v3; // rbx

  v2 = *a2;
  v3 = (_BYTE **)**a1;
  DirectUI::Element::SetAccessible(*a2, 1);
  if ( !**v3 )
    DirectUI::EventManager::FireStructureChangedEvent(v2, StructureChangeType_ChildAdded);
  return 1LL;
}
