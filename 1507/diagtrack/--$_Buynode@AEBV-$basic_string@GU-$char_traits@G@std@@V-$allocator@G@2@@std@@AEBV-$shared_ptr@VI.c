/*
 * XREFs of ??$_Buynode@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x18003CECC
 * Callers:
 *     _lambda_4d3bfcd5f5e71908d74c055b7372b55a_::operator() @ 0x18003B0AC (_lambda_4d3bfcd5f5e71908d74c055b7372b55a_--operator().c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@2@XZ @ 0x18001AA74 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall std::_Tree_buy<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>::_Buynode<std::wstring const &,std::shared_ptr<Microsoft::Diagnostics::IForwarder> const &>(
        _QWORD *a1,
        void **a2,
        __int64 *a3)
{
  void **v5; // rax
  __int64 v6; // rcx
  void **v7; // rdi
  _QWORD *v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rdx
  void **v12; // [rsp+78h] [rbp+20h]

  v5 = (void **)std::_Tree_buy<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>::_Buynode0(a1);
  v7 = v5;
  v12 = v5;
  *((_WORD *)v5 + 12) = 0;
  try
  {
    v8 = v5 + 4;
    if ( v5 != (void **)-32LL )
    {
      v5[7] = (void *)7;
      v5[6] = 0LL;
      *(_WORD *)v8 = 0;
      std::wstring::assign(v5 + 4, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v8[4] = 0LL;
      v8[5] = 0LL;
      v9 = a3[1];
      v10 = *a3;
      if ( v9 )
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
      std::_Ptr_base<CHttpRequest>::_Reset0(v8 + 4, v10, v9);
    }
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v6, v12);
    throw;
  }
  return v7;
}
