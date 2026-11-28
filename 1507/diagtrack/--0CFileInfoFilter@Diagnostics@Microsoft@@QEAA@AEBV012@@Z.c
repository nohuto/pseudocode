/*
 * XREFs of ??0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B5788
 * Callers:
 *     ?CloneFilter@CFileInfoFilter@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@XZ @ 0x1800B64E0 (-CloneFilter@CFileInfoFilter@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIFilter@Diagnostics@Mic.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x180036770 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_180036770.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::CFileInfoFilter *__fastcall Microsoft::Diagnostics::CFileInfoFilter::CFileInfoFilter(
        Microsoft::Diagnostics::CFileInfoFilter *this,
        void **a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilter::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>>::_Buyheadnode();
  *((_QWORD *)this + 6) = 7LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_WORD *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CFileInfoFilter::`vftable';
  *((_QWORD *)this + 10) = 7LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_WORD *)this + 28) = 0;
  std::wstring::assign((void **)this + 7, a2 + 7, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *((_QWORD *)this + 14) = 7LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_WORD *)this + 44) = 0;
  std::wstring::assign((void **)this + 11, a2 + 11, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *((_DWORD *)this + 30) = *((_DWORD *)a2 + 30);
  *((_DWORD *)this + 31) = *((_DWORD *)a2 + 31);
  return this;
}
