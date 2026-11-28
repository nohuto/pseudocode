/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_c8e83981ae6259b48c5ec327352f92ec_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_c8e83981ae6259b48c5ec327352f92ec_@@AEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x1802710A0
 * Callers:
 *     ??1CImmersiveOpenWithUI@@EEAA@XZ @ 0x180271484 (--1CImmersiveOpenWithUI@@EEAA@XZ.c)
 * Callees:
 *     ??_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z @ 0x1802717D4 (--_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_c8e83981ae6259b48c5ec327352f92ec_>(
        __int64 a1,
        unsigned int a2,
        CImmersiveOpenWithUI::ElementData **a3)
{
  if ( *a3 )
    CImmersiveOpenWithUI::ElementData::`scalar deleting destructor'(*a3, a2);
  return 1LL;
}
