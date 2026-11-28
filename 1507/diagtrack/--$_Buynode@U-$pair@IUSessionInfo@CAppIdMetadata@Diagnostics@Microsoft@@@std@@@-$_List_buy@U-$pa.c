/*
 * XREFs of ??$_Buynode@U?$pair@IUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@IUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180098638
 * Callers:
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x180096C14 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800979A0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagno.c)
 */

_QWORD *__fastcall std::_List_buy<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>::_Buynode<std::pair<unsigned int,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rdx
  void *v12; // [rsp+40h] [rbp+8h]

  v5 = std::_List_alloc<0,std::_List_base_types<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>::_Buynode0(
         a1,
         a2,
         a3);
  v7 = v5;
  v12 = v5;
  try
  {
    v8 = v5 + 2;
    if ( v5 != (_QWORD *)-16LL )
    {
      *(_DWORD *)v8 = *(_DWORD *)a4;
      *((_DWORD *)v5 + 6) = *(_DWORD *)(a4 + 8);
      *((_DWORD *)v5 + 7) = *(_DWORD *)(a4 + 12);
      v5[4] = *(_QWORD *)(a4 + 16);
      v5[5] = 0LL;
      v5[6] = 0LL;
      v9 = *(_QWORD *)(a4 + 32);
      v10 = *(_QWORD *)(a4 + 24);
      if ( v9 )
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
      std::_Ptr_base<CHttpRequest>::_Reset0(v5 + 5, v10, v9);
      *((_BYTE *)v8 + 40) = *(_BYTE *)(a4 + 40);
    }
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v6, v12);
    throw;
  }
  return v7;
}
