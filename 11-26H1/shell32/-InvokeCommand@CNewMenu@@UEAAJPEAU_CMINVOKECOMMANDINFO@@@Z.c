/*
 * XREFs of ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804ED830
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18002E89C (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x18002F450 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18009E9DC (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ?StartActivity@ShellNewContextFileCreate@FileExplorerTelemetry@@QEAAXXZ @ 0x18021C12C (-StartActivity@ShellNewContextFileCreate@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?IsEnabled@ShellNewItemMenuTelemetry@@SA_NE_K@Z @ 0x180264224 (-IsEnabled@ShellNewItemMenuTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VShellNewItemMenuTelemetry@@@details@wil@@QEAAPEAVShellNewItemMenuTelemetry@@P6AXXZ@Z @ 0x180264260 (-get@-$static_lazy@VShellNewItemMenuTelemetry@@@details@wil@@QEAAPEAVShellNewItemMenuTelemetry@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804DC2B0 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??1ShellNewContextFileCreate@FileExplorerTelemetry@@QEAA@XZ @ 0x1804ECA08 (--1ShellNewContextFileCreate@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?ShellNewItemResult_@ShellNewItemMenuTelemetry@@QEAAXJPEBG0@Z @ 0x1804EDFD8 (-ShellNewItemResult_@ShellNewItemMenuTelemetry@@QEAAXJPEBG0@Z.c)
 *     ?_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804EF178 (-_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z @ 0x1804EF674 (-_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z.c)
 *     ?_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z @ 0x1804EFD88 (-_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNewMenu::InvokeCommand(CNewMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v4; // ebx
  CNewMenu *v5; // r14
  struct NEWOBJECTINFO *v6; // r15
  UINT v7; // esi
  int Item; // eax
  __int64 v9; // rcx
  const unsigned __int16 *v10; // rdi
  __int64 v11; // rcx
  ShellNewItemMenuTelemetry *v12; // rcx
  IUnknown *v13; // rcx
  unsigned int v15; // [rsp+20h] [rbp-E0h]
  unsigned __int16 **v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  char v18; // [rsp+40h] [rbp-C0h]
  int v19; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h]
  LPVOID v21; // [rsp+68h] [rbp-98h]
  LPVOID v22; // [rsp+70h] [rbp-90h]
  HKEY hKey; // [rsp+80h] [rbp-80h]
  IUnknown *punk; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v25[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v26[42]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v27[3536]; // [rsp+1F0h] [rbp+F0h] BYREF
  WCHAR pszFileSpec[264]; // [rsp+FC0h] [rbp+EC0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1208h] [rbp+1108h]

  v4 = -2147467259;
  memset_0(&v19, 0, 0x40uLL);
  memset_0(v27, 0, 0xDC8uLL);
  v5 = (CNewMenu *)((char *)this - 24);
  v6 = CNewMenu::_GetNewInfoOnInvoke(
         (CNewMenu *)((char *)this - 24),
         a2,
         (struct NEWOBJECTINFO *)v27,
         (struct NEWFILEINFO *)&v19);
  if ( v6 )
  {
    v25[0] = 0LL;
    v16 = v25;
    v17 = 0LL;
    v18 = 1;
    SHGetPathFromIDListAlloc(*((_QWORD *)this + 6), &v17, 0LL);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)&v16);
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v26,
      (__int64)"ShellNewContextFileCreate");
    v26[0] = (__int64)&FileExplorerTelemetry::ShellNewContextFileCreate::`vftable';
    FileExplorerTelemetry::ShellNewContextFileCreate::StartActivity((FileExplorerTelemetry::ShellNewContextFileCreate *)v26);
    IUnknown_SetSite(punk, *((IUnknown **)this - 1));
    CNewMenu::_GetNewFileSpec((CNewMenu *)((char *)this - 24), v6, (const struct NEWFILEINFO *)&v19, pszFileSpec, v15);
    v7 = SetErrorMode(1u);
    Item = CNewMenu::_CreateItem(v5, a2->hwnd, pszFileSpec, (struct NEWFILEINFO *)&v19, v6);
    v4 = Item;
    if ( Item < 0 && Item != -2147023673 && Item != -2144927744 && (a2->fMask & 0x400) == 0 )
      CNewMenu::_ShowError(v9, a2->hwnd, pszFileSpec, (unsigned int)Item, v19);
    v10 = &pszStart;
    if ( v25[0] )
      v10 = v25[0];
    if ( ShellNewItemMenuTelemetry::IsEnabled(v9) )
    {
      wil::details::static_lazy<ShellNewItemMenuTelemetry>::get(
        v11,
        (void (__cdecl *)())_lambda_fa40fb0a4d2e6ea96376f9af081e34b4_::_lambda_invoker_cdecl_);
      ShellNewItemMenuTelemetry::ShellNewItemResult_(v12, v4, pszFileSpec, v10);
    }
    if ( v4 < 0 && v4 != -2147023673 && v4 != -2144927744 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x822,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v4);
    SetErrorMode(v7);
    IUnknown_SetSite(punk, 0LL);
    if ( hKey )
      RegCloseKey(hKey);
    CoTaskMemFree(pv);
    CoTaskMemFree(v21);
    CoTaskMemFree(v22);
    v13 = punk;
    punk = 0LL;
    if ( v13 )
      ((void (__fastcall *)(IUnknown *))v13->lpVtbl->Release)(v13);
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v26);
    FileExplorerTelemetry::ShellNewContextFileCreate::~ShellNewContextFileCreate((FileExplorerTelemetry::ShellNewContextFileCreate *)v26);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v25);
  }
  return (unsigned int)v4;
}
