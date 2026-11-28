/*
 * XREFs of ??$make_shared@VCProperty@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@0@XZ @ 0x18004D998
 * Callers:
 *     ?AddKeyValuePair@CPropertySet@Diagnostics@Microsoft@@QEAAHW4PropertySetSection@23@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1W4_TDH_IN_TYPE@@@Z @ 0x18004D49C (-AddKeyValuePair@CPropertySet@Diagnostics@Microsoft@@QEAAHW4PropertySetSection@23@V-$basic_strin.c)
 *     ?ParseSingleStructure@CProperty@Diagnostics@Microsoft@@IEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004FFF0 (-ParseSingleStructure@CProperty@Diagnostics@Microsoft@@IEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ?OnBeforeStructureField@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@KK@Z @ 0x18008DB98 (-OnBeforeStructureField@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@-$CTdhEve.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CProperty>(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = operator new(0x48uLL);
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::CProperty>::`vftable';
    if ( v2 != (_DWORD *)-16LL )
    {
      v2[4] = 0;
      v2[5] = 0;
      *((_QWORD *)v2 + 3) = 0LL;
      *((_QWORD *)v2 + 4) = 0LL;
      *((_QWORD *)v2 + 5) = 0LL;
      *((_QWORD *)v2 + 6) = 0LL;
      *((_QWORD *)v2 + 7) = 0LL;
      *((_QWORD *)v2 + 8) = 0LL;
    }
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CHttpRequest>::_Reset0(a1, (__int64)(v2 + 4), (__int64)v2);
  return a1;
}
