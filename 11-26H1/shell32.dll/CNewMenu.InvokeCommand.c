/*
 * XREFs of ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ShellNewContextFileCreate@FileExplorerTelemetry@@QEAA@XZ
 *     ?_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z
 *     ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ShowError@CNewMenu@@AEAAXPEAUHWND__@@PEBGJW4NEWTYPE@@@Z
 *     ?get@?$static_lazy@VShellNewItemMenuTelemetry@@@details@wil@@QEAAPEAVShellNewItemMenuTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@ShellNewItemMenuTelemetry@@SA_NE_K@Z
 *     ?ShellNewItemResult_@ShellNewItemMenuTelemetry@@QEAAXJPEBG0@Z
 *     ?StartActivity@ShellNewContextFileCreate@FileExplorerTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNewMenu::InvokeCommand(CNewMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v4; // ebx
  IUnknown **v5; // r14
  struct NEWOBJECTINFO *v6; // r15
  UINT v7; // esi
  int Item; // eax
  __int64 v9; // rcx
  const unsigned __int16 *v10; // rdi
  __int64 v11; // rcx
  ShellNewItemMenuTelemetry *v12; // rcx
  IUnknown *v13; // rcx
  unsigned __int16 **v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  char v17; // [rsp+40h] [rbp-C0h]
  int v18; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h]
  LPVOID v20; // [rsp+68h] [rbp-98h]
  LPVOID v21; // [rsp+70h] [rbp-90h]
  HKEY hKey; // [rsp+80h] [rbp-80h]
  IUnknown *punk; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v24[2]; // [rsp+90h] [rbp-70h] BYREF
  volatile signed __int32 *v25[42]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v26[3536]; // [rsp+1F0h] [rbp+F0h] BYREF
  WCHAR pszFileSpec[264]; // [rsp+FC0h] [rbp+EC0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1208h] [rbp+1108h]

  v4 = -2147467259;
  memset_0(&v18, 0, 0x40uLL);
  memset_0(v26, 0, 0xDC8uLL);
  v5 = (IUnknown **)((char *)this - 24);
  v6 = CNewMenu::_GetNewInfoOnInvoke(
         (CNewMenu *)((char *)this - 24),
         a2,
         (struct NEWOBJECTINFO *)v26,
         (struct NEWFILEINFO *)&v18);
  if ( v6 )
  {
    v24[0] = 0LL;
    v15 = v24;
    v16 = 0LL;
    v17 = 1;
    SHGetPathFromIDListAlloc(*((_QWORD *)this + 6), (__int64)&v16, 0LL);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void ***)&v15);
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v25,
      (__int64)"ShellNewContextFileCreate");
    v25[0] = (volatile signed __int32 *)&FileExplorerTelemetry::ShellNewContextFileCreate::`vftable';
    FileExplorerTelemetry::ShellNewContextFileCreate::StartActivity((FileExplorerTelemetry::ShellNewContextFileCreate *)v25);
    IUnknown_SetSite(punk, *((IUnknown **)this - 1));
    CNewMenu::_GetNewFileSpec((CNewMenu *)((char *)this - 24), v6, (const struct NEWFILEINFO *)&v18, pszFileSpec);
    v7 = SetErrorMode(1u);
    Item = CNewMenu::_CreateItem(v5, (unsigned __int16 *)a2->hwnd, pszFileSpec, (struct NEWFILEINFO *)&v18, v6);
    v4 = Item;
    if ( Item < 0 && Item != -2147023673 && Item != -2144927744 && (a2->fMask & 0x400) == 0 )
    {
      CNewMenu::_ShowError(v9, (__int64)a2->hwnd, (__int64)pszFileSpec, Item, v18);
    }
    v10 = &pszStart;
    if ( v24[0] )
    {
      v10 = v24[0];
    }
    if ( ShellNewItemMenuTelemetry::IsEnabled(v9) )
    {
      wil::details::static_lazy<ShellNewItemMenuTelemetry>::get(
        v11,
        (void (__cdecl *)())_lambda_fa40fb0a4d2e6ea96376f9af081e34b4_::_lambda_invoker_cdecl_);
      ShellNewItemMenuTelemetry::ShellNewItemResult_(v12, v4, pszFileSpec, v10);
    }
    if ( v4 < 0 && v4 != -2147023673 && v4 != -2144927744 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2082LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v4);
    }
    SetErrorMode(v7);
    IUnknown_SetSite(punk, 0LL);
    if ( hKey )
    {
      RegCloseKey(hKey);
    }
    CoTaskMemFree(pv);
    CoTaskMemFree(v20);
    CoTaskMemFree(v21);
    v13 = punk;
    punk = 0LL;
    if ( v13 )
    {
      ((void (__fastcall *)(IUnknown *))v13->lpVtbl->Release)(v13);
    }
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v25);
    FileExplorerTelemetry::ShellNewContextFileCreate::~ShellNewContextFileCreate(v25);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v24);
  }
  return (unsigned int)v4;
}
