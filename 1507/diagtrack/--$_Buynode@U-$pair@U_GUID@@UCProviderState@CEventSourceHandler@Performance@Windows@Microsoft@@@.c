/*
 * XREFs of ??$_Buynode@U?$pair@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@@Z @ 0x1800BF820
 * Callers:
 *     ??A?$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@QEAAAEAUCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@AEBU_GUID@@@Z @ 0x1800BE738 (--A-$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@.c)
 * Callees:
 *     ??0?$vector@IV?$allocator@_N@std@@@std@@QEAA@AEBV01@@Z @ 0x1800BF5FC (--0-$vector@IV-$allocator@_N@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@XZ @ 0x1800BFBE4 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree_buy<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>::_Buynode<std::pair<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  _OWORD *v5; // rcx
  __int64 v6; // rbx
  void *v8; // [rsp+60h] [rbp+18h]

  v3 = std::_Tree_buy<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>::_Buynode0(a1);
  v4 = v3;
  v8 = (void *)v3;
  *(_WORD *)(v3 + 24) = 0;
  try
  {
    v5 = (_OWORD *)(v3 + 32);
    if ( v3 != -32 )
    {
      *v5 = *(_OWORD *)a2;
      v6 = v3 + 48;
      std::vector<unsigned int>::vector<unsigned int>((_QWORD *)(v3 + 48), (_QWORD *)(a2 + 16));
      *(_QWORD *)(v6 + 24) = *(_QWORD *)(a2 + 40);
      *(_QWORD *)(v6 + 32) = *(_QWORD *)(a2 + 48);
      *(_DWORD *)(v6 + 40) = *(_DWORD *)(a2 + 56);
      *(_DWORD *)(v6 + 44) = *(_DWORD *)(a2 + 60);
      *(_DWORD *)(v6 + 48) = *(_DWORD *)(a2 + 64);
      *(_DWORD *)(v6 + 52) = *(_DWORD *)(a2 + 68);
    }
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate((__int64)v5, v8);
    throw;
  }
  return v4;
}
