/*
 * XREFs of ??$_Buynode@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAUMSAUserTicketData@Diagnostics@Microsoft@@@Z @ 0x1800D97D0
 * Callers:
 *     ??$emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAUMSAUserTicketData@Diagnostics@Microsoft@@@Z @ 0x1800D9464 (--$emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMSAUserTicketData@D.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800D9400 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$ch_ea_1800D9400.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall std::_List_buy<std::pair<std::wstring const,Microsoft::Diagnostics::MSAUserTicketData>>::_Buynode<std::wstring const &,Microsoft::Diagnostics::MSAUserTicketData>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        void **a4,
        __int64 a5)
{
  void **v6; // rax
  __int64 v7; // rcx
  void **v8; // rdi
  _QWORD *v9; // rbx
  __int64 *v10; // rdx
  void **v12; // [rsp+50h] [rbp+8h]

  v6 = (void **)std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,Microsoft::Diagnostics::MSAUserTicketData>>>::_Buynode0(
                  a1,
                  a2,
                  a3);
  v8 = v6;
  v12 = v6;
  try
  {
    v9 = v6 + 2;
    if ( v6 != (void **)-16LL )
    {
      v6[5] = (void *)7;
      v6[4] = 0LL;
      *(_WORD *)v9 = 0;
      std::wstring::assign(v6 + 2, a4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v10 = v9 + 4;
      v9[4] = 0LL;
      v9[5] = 0LL;
      if ( v9 + 4 != (_QWORD *)a5 )
      {
        v9[5] = *(_QWORD *)(a5 + 8);
        *(_QWORD *)(a5 + 8) = 0LL;
        v7 = *v10;
        *v10 = *(_QWORD *)a5;
        *(_QWORD *)a5 = v7;
      }
      *((_DWORD *)v9 + 12) = *(_DWORD *)(a5 + 16);
      v9[7] = *(_QWORD *)(a5 + 24);
      *((_BYTE *)v9 + 64) = *(_BYTE *)(a5 + 32);
    }
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v7, v12);
    throw;
  }
  return v8;
}
