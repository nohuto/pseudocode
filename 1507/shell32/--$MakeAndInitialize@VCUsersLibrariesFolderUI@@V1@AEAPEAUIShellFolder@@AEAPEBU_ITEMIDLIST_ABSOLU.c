/*
 * XREFs of ??$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YAJPEAPEAVCUsersLibrariesFolderUI@@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802A0C14
 * Callers:
 *     UsersLibrariesFolderUI_CreateInstance @ 0x1802A1FF0 (UsersLibrariesFolderUI_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CUsersLibrariesFolderUI@@QEAA@XZ @ 0x1802A0CB8 (--0CUsersLibrariesFolderUI@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCUsersLibrariesFolderUI@@@WRL@Microsoft@@IEAAKXZ @ 0x1802A149C (-InternalRelease@-$ComPtr@VCUsersLibrariesFolderUI@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CUsersLibrariesFolderUI@@QEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802A155C (-RuntimeClassInitialize@CUsersLibrariesFolderUI@@QEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIHomeGroupMachineWakeFlow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1805A0B80 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIHomeGroupMachineWakeFlow@@VNil@Details@WRL@Mic.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CUsersLibrariesFolderUI,CUsersLibrariesFolderUI,IShellFolder * &,_ITEMIDLIST_ABSOLUTE const * &>(
        CUsersLibrariesFolderUI **a1,
        struct IShellFolder **a2,
        const struct _ITEMIDLIST_ABSOLUTE **a3)
{
  CUsersLibrariesFolderUI *v6; // rax
  int v7; // edi
  CUsersLibrariesFolderUI *v8; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v9; // r8
  struct IShellFolder *v10; // rdx
  CUsersLibrariesFolderUI *v11; // rbx
  CUsersLibrariesFolderUI *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = (CUsersLibrariesFolderUI *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = CUsersLibrariesFolderUI::CUsersLibrariesFolderUI(v6);
    v9 = *a3;
    v10 = *a2;
    v11 = v8;
    v13 = v8;
    v7 = CUsersLibrariesFolderUI::RuntimeClassInitialize(v8, v10, v9);
    if ( v7 >= 0 )
    {
      if ( v11 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IHomeGroupMachineWakeFlow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v11);
      *a1 = v11;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CUsersLibrariesFolderUI>::InternalRelease(&v13);
  return (unsigned int)v7;
}
