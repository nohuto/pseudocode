/*
 * XREFs of ??0CSinglePropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B8B44
 * Callers:
 *     ?CloneFilter@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@XZ @ 0x1800BAAE0 (-CloneFilter@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIFilter@Diagnosti.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x180036770 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_180036770.c)
 *     ??0?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800B51F4 (--0-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::CSinglePropertyFilter *__fastcall Microsoft::Diagnostics::CSinglePropertyFilter::CSinglePropertyFilter(
        Microsoft::Diagnostics::CSinglePropertyFilter *this,
        const struct Microsoft::Diagnostics::CSinglePropertyFilter *a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilter::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>>::_Buyheadnode();
  *((_QWORD *)this + 6) = 7LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_WORD *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CSinglePropertyFilter::`vftable';
  *((_BYTE *)this + 56) = *((_BYTE *)a2 + 56);
  *((_BYTE *)this + 57) = *((_BYTE *)a2 + 57);
  *((_QWORD *)this + 11) = 7LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 32) = 0;
  std::wstring::assign((void **)this + 8, (void **)a2 + 8, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::vector<PropertyKey>::vector<PropertyKey>((_QWORD *)this + 12, (_QWORD *)a2 + 12);
  *((_QWORD *)this + 18) = 7LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_WORD *)this + 60) = 0;
  std::wstring::assign((void **)this + 15, (void **)a2 + 15, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *((_DWORD *)this + 38) = *((_DWORD *)a2 + 38);
  *((_QWORD *)this + 23) = 7LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_WORD *)this + 80) = 0;
  std::wstring::assign((void **)this + 20, (void **)a2 + 20, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *((_DWORD *)this + 48) = *((_DWORD *)a2 + 48);
  *((_QWORD *)this + 28) = 7LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_WORD *)this + 100) = 0;
  std::wstring::assign((void **)this + 25, (void **)a2 + 25, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return this;
}
