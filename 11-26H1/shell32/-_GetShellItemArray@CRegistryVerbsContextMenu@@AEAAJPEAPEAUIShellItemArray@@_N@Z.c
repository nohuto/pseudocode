/*
 * XREFs of ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x1800C18A8
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800BFFF0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800C1198 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x1800C15D4 (-_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1800C19E0 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x1803EDD68 (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x1803EE11C (-_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetShellItemArray(
        CRegistryVerbsContextMenu *this,
        struct IShellItemArray **a2,
        char a3)
{
  struct IShellItemArray **v5; // rdi
  struct IShellItemArray *v6; // rcx
  __int64 result; // rax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  if ( a3 )
  {
    if ( !*((_QWORD *)this + 15) )
      return 2147943568LL;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v8 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 15), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v8 = SHCreateShellItemArrayFromShellItem(
             (IShellItem *)ppv,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             (void **)a2);
      v9 = v8;
      if ( v8 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        return 0LL;
      }
      v10 = 393LL;
    }
    else
    {
      v10 = 392LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\shell32\\assocmenu.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v9;
  }
  v5 = (struct IShellItemArray **)((char *)this + 112);
  if ( *((_QWORD *)this + 14)
    || (result = STORAGE_SHCreateShellItemArrayFromDataObject(
                   *((_QWORD *)this + 13),
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   v5),
        (int)result >= 0) )
  {
    v6 = *v5;
    *a2 = *v5;
    ((void (__fastcall *)(struct IShellItemArray *))v6->lpVtbl->AddRef)(v6);
    return 0LL;
  }
  return result;
}
