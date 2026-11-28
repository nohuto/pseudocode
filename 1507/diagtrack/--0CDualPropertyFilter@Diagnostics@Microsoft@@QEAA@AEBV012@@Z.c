/*
 * XREFs of ??0CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B2590
 * Callers:
 *     ?CloneFilter@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@XZ @ 0x1800B5080 (-CloneFilter@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIFilter@Diagnostics.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x180036770 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_180036770.c)
 *     ??0?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800B51F4 (--0-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=8
Microsoft::Diagnostics::CDualPropertyFilter *__fastcall Microsoft::Diagnostics::CDualPropertyFilter::CDualPropertyFilter(
        Microsoft::Diagnostics::CDualPropertyFilter *this,
        const struct Microsoft::Diagnostics::CDualPropertyFilter *a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilter::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>>::_Buyheadnode();
  *((_QWORD *)this + 6) = 7LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_WORD *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CDualPropertyFilter::`vftable';
  *((_BYTE *)this + 56) = *((_BYTE *)a2 + 56);
  *((_BYTE *)this + 57) = *((_BYTE *)a2 + 57);
  *((_QWORD *)this + 11) = 7LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 32) = 0;
  std::wstring::assign((void **)this + 8, (void **)a2 + 8, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::vector<PropertyKey>::vector<PropertyKey>((char *)this + 96, (char *)a2 + 96);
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
  *((_BYTE *)this + 196) = *((_BYTE *)a2 + 56);
  *((_BYTE *)this + 197) = *((_BYTE *)a2 + 197);
  *((_QWORD *)this + 28) = 7LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_WORD *)this + 100) = 0;
  std::wstring::assign((void **)this + 25, (void **)a2 + 25, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::vector<PropertyKey>::vector<PropertyKey>((char *)this + 232, (char *)a2 + 232);
  *((_QWORD *)this + 35) = 7LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_WORD *)this + 128) = 0;
  std::wstring::assign((void **)this + 32, (void **)a2 + 32, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *((_DWORD *)this + 72) = *((_DWORD *)a2 + 72);
  *((_QWORD *)this + 40) = 7LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_WORD *)this + 148) = 0;
  std::wstring::assign((void **)this + 37, (void **)a2 + 37, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return this;
}
