/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_079bb400d8108ed858b6ce91c062144e_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_079bb400d8108ed858b6ce91c062144e_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802CC15C
 * Callers:
 *     ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_cf56b4d0ce647e49af57956439ad505c_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_cf56b4d0ce647e49af57956439ad505c_@@@Z @ 0x1802CAD98 (--$Enumerate@IPEAVElement@DirectUI@@V_lambda_cf56b4d0ce647e49af57956439ad505c_@@@SimpleHashTable.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIDimmableElement@@@@YAPEAUIDimmableElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBD48 (--$element_interface_cast@UIDimmableElement@@@@YAPEAUIDimmableElement@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_079bb400d8108ed858b6ce91c062144e_>(
        __int64 **a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx

  v3 = **a1;
  v4 = element_interface_cast<IDimmableElement>(*a3);
  if ( v4 )
  {
    LOBYTE(v5) = *(_BYTE *)(*(_QWORD *)v3 + 1367LL);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 16LL))(v4, v5);
  }
  return 1LL;
}
