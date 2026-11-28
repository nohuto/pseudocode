/*
 * XREFs of ?CloneFilter@CServiceStatusFilter@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@XZ @ 0x1800B88D0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x180036770 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_180036770.c)
 *     ??$_Resetp@VCServiceStatusFilter@Diagnostics@Microsoft@@@?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEAAXPEAVCServiceStatusFilter@Diagnostics@Microsoft@@@Z @ 0x180088188 (--$_Resetp@VCServiceStatusFilter@Diagnostics@Microsoft@@@-$shared_ptr@VIFilter@Diagnostics@Micro.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CServiceStatusFilter::CloneFilter(__int64 a1, _QWORD *a2)
{
  void *v4; // rdi

  v4 = operator new(0x60uLL);
  if ( v4 )
  {
    *(_QWORD *)v4 = &Microsoft::Diagnostics::IFilter::`vftable';
    *((_QWORD *)v4 + 1) = 0LL;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 1) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>>::_Buyheadnode();
    *((_QWORD *)v4 + 6) = 7LL;
    *((_QWORD *)v4 + 5) = 0LL;
    *((_WORD *)v4 + 12) = 0;
    *(_QWORD *)v4 = &Microsoft::Diagnostics::CServiceStatusFilter::`vftable';
    *((_QWORD *)v4 + 10) = 7LL;
    *((_QWORD *)v4 + 9) = 0LL;
    *((_WORD *)v4 + 28) = 0;
    std::wstring::assign((void **)v4 + 7, (void **)(a1 + 56), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    *((_BYTE *)v4 + 88) = *(_BYTE *)(a1 + 88);
    *((_BYTE *)v4 + 89) = *(_BYTE *)(a1 + 89);
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::_Resetp<Microsoft::Diagnostics::CServiceStatusFilter>(
    a2,
    (Microsoft::Diagnostics::CServiceStatusFilter *)v4);
  return a2;
}
