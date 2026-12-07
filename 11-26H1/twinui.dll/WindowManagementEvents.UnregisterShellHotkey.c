/*
 * XREFs of ?UnregisterShellHotkey@WindowManagementEvents@@UEAAJPEAUIShellHotkeyRegistration@1Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??D?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@std@@QEBAAEAU?$pair@$$CBKUEventRegistrationToken@@@1@XZ
 *     ??E?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizePair@@@std@@@std@@@std@@QEAAAEAV01@XZ
 *     ?_Unchecked_begin@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@XZ
 *     ?erase@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA_KAEBH@Z
 *     ?InternalAddRef@?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowManagementEvents::UnregisterShellHotkey(WindowManagementEvents *this, struct IUnknown *a2)
{
  _QWORD *v3; // rdi
  _QWORD *v4; // rbx
  const char *v5; // r9
  __int64 result; // rax
  __int64 v7; // rax
  __int64 v8; // rsi
  unsigned __int8 v9[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10[2]; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _QWORD *v12; // [rsp+40h] [rbp+8h] BYREF

  v3 = (_QWORD *)((char *)this + 320);
  std::_Hash<std::_Umap_traits<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>,0>>::_Unchecked_begin(
    (__int64)this + 320,
    &v12);
  v4 = (_QWORD *)v3[1];
  try
  {
    while ( 1 )
    {
      if ( v12 == v4 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          579LL,
          (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
          (const char *)0x80070490LL);
        return 2147943568LL;
      }
      v7 = std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,EventRegistrationToken>>>>::operator*(&v12);
      *(_DWORD *)v9 = *(_DWORD *)v7;
      v10[0] = *(_QWORD *)(v7 + 8);
      v8 = v10[0];
      Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalAddRef(v10);
      if ( (unsigned int)SHIsSameObject(a2, (struct IUnknown *)v8) )
      {
        break;
      }
      Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalRelease(v10);
      std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizePair>>>::operator++(&v12);
    }
    UnregisterHotKey(0LL, *(_DWORD *)(v8 + 32));
    *(_BYTE *)(v8 + 56) = 1;
    std::_Hash<std::_Umap_traits<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>,0>>::erase(
      v3,
      v9);
    Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalRelease(v10);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x245,
                           (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
                           v5);
  }
  return result;
}
