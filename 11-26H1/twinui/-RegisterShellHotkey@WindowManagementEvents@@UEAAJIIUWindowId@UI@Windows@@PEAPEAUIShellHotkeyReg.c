/*
 * XREFs of ?RegisterShellHotkey@WindowManagementEvents@@UEAAJIIUWindowId@UI@Windows@@PEAPEAUIShellHotkeyRegistration@1Shell@Internal@4@@Z @ 0x1800F06C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VShellHotkeyRegistrationImpl@@V1@AEAHAEAIAEAIAEAUWindowId@UI@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVShellHotkeyRegistrationImpl@@AEAHAEAI2AEAUWindowId@UI@Windows@@@Z @ 0x1800C6874 (--$MakeAndInitialize@VShellHotkeyRegistrationImpl@@V1@AEAHAEAIAEAIAEAUWindowId@UI@Windows@@@Deta.c)
 *     ??$emplace@U?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@1@@Z @ 0x1800D4B10 (--$emplace@U-$pair@HV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@-$_Hash@V-$_U.c)
 *     ?InternalRelease@?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F07C4 (-InternalRelease@-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0AEAHAEAV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@$0A@@?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@QEAA@AEAHAEAV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@Z @ 0x1800F07EC (--$-0AEAHAEAV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@$0A@@-$pair@HV-$ComPtr@VShel.c)
 */

// Hidden C++ exception states: #wind=2
__int64 WindowManagementEvents::RegisterShellHotkey(__int64 a1, unsigned int a2, unsigned int a3, ...)
{
  _QWORD *v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 result; // rax
  const char *v8; // r9
  ShellHotkeyRegistrationImpl *v9; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int8 v10[8]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v12[48]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int v14; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v15; // [rsp+90h] [rbp+18h] BYREF
  __int64 v16; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  _QWORD *v18; // [rsp+A0h] [rbp+28h] BYREF
  va_list va1; // [rsp+A0h] [rbp+28h]
  va_list va2; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v16 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v18 = va_arg(va2, _QWORD *);
  v15 = a3;
  v14 = a2;
  v4 = v18;
  *v18 = 0LL;
  LODWORD(v18) = dword_1804DA350++;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalRelease(&v9);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<ShellHotkeyRegistrationImpl,ShellHotkeyRegistrationImpl,int &,unsigned int &,unsigned int &,Windows::UI::WindowId &>(
         &v9,
         (unsigned int *)va1,
         &v14,
         &v15,
         (__int64 *)va);
  v6 = v5;
  if ( v5 >= 0 )
  {
    std::pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>::pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>(
      v10,
      (_QWORD **)va1,
      &v9);
    try
    {
      std::_Hash<std::_Umap_traits<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>,0>>::emplace<std::pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>(
        a1 + 320,
        (__int64)v12,
        v10);
      Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalRelease(v11);
      *v4 = v9;
      result = 0LL;
    }
    catch ( ... )
    {
      LODWORD(v18) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x234,
                       (unsigned int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
                       v8);
      return (unsigned int)v18;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22D,
      (int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)(unsigned int)v5);
    Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalRelease(&v9);
    return v6;
  }
  return result;
}
