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
  GUID *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r8
  int v14; // ebx
  volatile int *v15; // [rsp+20h] [rbp-38h] BYREF
  const ITEMIDLIST *v16; // [rsp+28h] [rbp-30h] BYREF
  struct IShellFolder *v17; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v17 = a1;
  v16 = a2;
  *a4 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<CUsersLibrariesFolderUI>::InternalRelease(&v15);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CUsersLibrariesFolderUI,CUsersLibrariesFolderUI,IShellFolder * &,_ITEMIDLIST_ABSOLUTE const * &>(
         (__int64 *)&v15,
         &v17,
         &v16);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *a4 = 0LL;
    if ( InlineIsEqualGUID((GUID *)a3, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a4 = v12;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    }
    else
    {
      if ( InlineIsEqualGUID(v11, &GUID_000214e6_0000_0000_c000_000000000046) )
      {
        *a4 = v13;
        v14 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      }
      else
      {
        v14 = -2147467262;
      }
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          75LL,
          (__int64)"shell\\shell32\\userslibrariesfolder_ui.cpp",
          (const char *)(unsigned int)v14);
LABEL_13:
        Microsoft::WRL::ComPtr<CUsersLibrariesFolderUI>::InternalRelease(&v15);
        return (unsigned int)v14;
      }
    }
    v14 = 0;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    74LL,
    (__int64)"shell\\shell32\\userslibrariesfolder_ui.cpp",
    (const char *)(unsigned int)v6);
  v9 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellFolder>::Release(
      (__int64)v9,
      v8);
  }
  return v7;
}
