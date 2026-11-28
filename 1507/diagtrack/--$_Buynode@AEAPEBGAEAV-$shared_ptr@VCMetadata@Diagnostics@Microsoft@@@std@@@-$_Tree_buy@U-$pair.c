/*
 * XREFs of ??$_Buynode@AEAPEBGAEAV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEAPEBGAEAV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x18003CC7C
 * Callers:
 *     _lambda_ca6870458970a37a557b9c100425a051_::operator() @ 0x18003ACC0 (_lambda_ca6870458970a37a557b9c100425a051_--operator().c)
 *     _lambda_4d3bfcd5f5e71908d74c055b7372b55a_::operator() @ 0x18003B0AC (_lambda_4d3bfcd5f5e71908d74c055b7372b55a_--operator().c)
 *     ??$ResultFromException@V_lambda_98f8e96c1facaa6a51c8ee63dbdd419c_@@@wil@@YAJ$$QEAV_lambda_98f8e96c1facaa6a51c8ee63dbdd419c_@@@Z @ 0x18003C780 (--$ResultFromException@V_lambda_98f8e96c1facaa6a51c8ee63dbdd419c_@@@wil@@YAJ$$QEAV_lambda_98f8e9.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@2@XZ @ 0x18001AA74 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall std::_Tree_buy<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>>::_Buynode<unsigned short const * &,std::shared_ptr<Microsoft::Diagnostics::CMetadata> &>(
        _QWORD *a1,
        char **a2,
        __int64 *a3)
{
  void **v5; // rax
  __int64 v6; // rcx
  void **v7; // rdi
  _QWORD *v8; // rbx
  char *v9; // rdx
  unsigned __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // rdx
  void **v14; // [rsp+78h] [rbp+20h]

  v5 = (void **)std::_Tree_buy<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>::_Buynode0(a1);
  v7 = v5;
  v14 = v5;
  *((_WORD *)v5 + 12) = 0;
  try
  {
    v8 = v5 + 4;
    if ( v5 != (void **)-32LL )
    {
      v9 = *a2;
      v5[7] = (void *)7;
      v5[6] = 0LL;
      *(_WORD *)v8 = 0;
      if ( *(_WORD *)v9 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( *(_WORD *)&v9[2 * v10] );
      }
      else
      {
        v10 = 0LL;
      }
      std::wstring::assign(v5 + 4, v9, v10);
      v8[4] = 0LL;
      v8[5] = 0LL;
      v11 = a3[1];
      v12 = *a3;
      if ( v11 )
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
      std::_Ptr_base<CHttpRequest>::_Reset0(v8 + 4, v12, v11);
    }
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v6, v14);
    throw;
  }
  return v7;
}
