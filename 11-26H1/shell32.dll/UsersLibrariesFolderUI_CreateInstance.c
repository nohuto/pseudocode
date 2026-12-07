/*
 * XREFs of UsersLibrariesFolderUI_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YAJPEAPEAVCUsersLibrariesFolderUI@@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?InternalRelease@?$ComPtr@VCUsersLibrariesFolderUI@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellFolder@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UsersLibrariesFolderUI_CreateInstance(
        struct IShellFolder *a1,
        const ITEMIDLIST *a2,
        _DWORD *a3,
        _QWORD *a4)
{
  int v6; // eax
  unsigned int v7; // edi
  volatile int *v8; // rdx
  volatile int *v9; // rcx
  volatile int *v11; // r8
  _DWORD *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r8
  int v15; // ebx
  volatile int *v16; // [rsp+20h] [rbp-38h] BYREF
  const ITEMIDLIST *v17; // [rsp+28h] [rbp-30h] BYREF
  struct IShellFolder *v18; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v18 = a1;
  v17 = a2;
  *a4 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<CUsersLibrariesFolderUI>::InternalRelease(&v16);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CUsersLibrariesFolderUI,CUsersLibrariesFolderUI,IShellFolder * &,_ITEMIDLIST_ABSOLUTE const * &>(
         (__int64 *)&v16,
         &v18,
         &v17);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v11 = v16;
    *a4 = 0LL;
    if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046, v11) )
    {
      *a4 = v13;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    }
    else
    {
      if ( InlineIsEqualGUID(v12, &GUID_000214e6_0000_0000_c000_000000000046) )
      {
        *a4 = v14;
        v15 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      }
      else
      {
        v15 = -2147467262;
      }
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          75LL,
          (__int64)"shell\\shell32\\userslibrariesfolder_ui.cpp",
          (const char *)(unsigned int)v15);
LABEL_13:
        Microsoft::WRL::ComPtr<CUsersLibrariesFolderUI>::InternalRelease(&v16);
        return (unsigned int)v15;
      }
    }
    v15 = 0;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    74LL,
    (__int64)"shell\\shell32\\userslibrariesfolder_ui.cpp",
    (const char *)(unsigned int)v6);
  v9 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellFolder>::Release(
      (__int64)v9,
      v8);
  }
  return v7;
}
