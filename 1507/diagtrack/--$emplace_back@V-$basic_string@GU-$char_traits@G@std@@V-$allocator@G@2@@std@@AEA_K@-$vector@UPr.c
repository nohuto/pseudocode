/*
 * XREFs of ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z @ 0x1800B536C
 * Callers:
 *     ?ParsePropertySelector@CDualPropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@K@Z @ 0x1800B4338 (-ParsePropertySelector@CDualPropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCPa.c)
 *     ?ParsePropertySelector@CSinglePropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800B9F44 (-ParsePropertySelector@CSinglePropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVC.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Reserve@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z @ 0x1800B562C (-_Reserve@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall std::vector<PropertyKey>::emplace_back<std::wstring,unsigned __int64 &>(
        __int64 a1,
        void **a2,
        __int64 *a3)
{
  __int64 v6; // rsi
  void **result; // rax
  __int64 v8; // rbx

  if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(a1 + 16) )
    std::vector<PropertyKey>::_Reserve(a1);
  v6 = *(_QWORD *)(a1 + 8);
  result = 0LL;
  if ( v6 )
  {
    v8 = *a3;
    *(_QWORD *)(v6 + 24) = 7LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_WORD *)v6 = 0;
    result = std::wstring::assign((void **)v6, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    *(_QWORD *)(v6 + 32) = v8;
  }
  *(_QWORD *)(a1 + 8) += 40LL;
  return result;
}
