/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_23e95cf582ea7ecde52fa890668b8ea5_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_23e95cf582ea7ecde52fa890668b8ea5_@@AEBIAEA_N@Z @ 0x1802DF634
 * Callers:
 *     ??$Enumerate@I_NV_lambda_963ecdc4108431280e33712fdbbe50b4_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_963ecdc4108431280e33712fdbbe50b4_@@@Z @ 0x1802DF46C (--$Enumerate@I_NV_lambda_963ecdc4108431280e33712fdbbe50b4_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 * Callees:
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_23e95cf582ea7ecde52fa890668b8ea5_>(
        __int64 a1,
        int *a2,
        __int64 a3)
{
  int v3; // eax
  __int64 v4; // rax
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  v3 = *a2;
  v7 = 0LL;
  LODWORD(v8) = v3;
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(***(_QWORD ***)a1 + 88LL) + 40LL))(*(_QWORD *)(***(_QWORD ***)a1 + 88LL));
  CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
    v4 + 216,
    (__int64)&v8,
    &v7);
  if ( v7 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v7);
    InvalidateGadget(DisplayNode);
  }
  return 1LL;
}
