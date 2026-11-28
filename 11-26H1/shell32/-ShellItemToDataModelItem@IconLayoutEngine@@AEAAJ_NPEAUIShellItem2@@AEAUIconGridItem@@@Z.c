/*
 * XREFs of ?ShellItemToDataModelItem@IconLayoutEngine@@AEAAJ_NPEAUIShellItem2@@AEAUIconGridItem@@@Z @ 0x1801246CC
 * Callers:
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x1801CE5BC (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800169CC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IconLayoutEngine::ShellItemToDataModelItem(
        IconLayoutEngine *this,
        char a2,
        IUnknown *a3,
        struct IconGridItem *a4)
{
  struct IShellItem2Vtbl *lpVtbl; // rax
  HRESULT v7; // edi
  void *v8; // rax
  void *v9; // rcx
  void *v10; // rcx
  HRESULT (__stdcall *Release)(IShellItem2 *, SIGDN, LPWSTR *); // rdi
  int v12; // eax
  unsigned int v13; // ebx
  void *v15; // rcx
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-28h] BYREF
  char v17; // [rsp+30h] [rbp-20h]
  LPVOID pv; // [rsp+38h] [rbp-18h]
  int v19; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  if ( !a2
    || (*((_DWORD *)a4 + 6) |= 1u,
        lpVtbl = (struct IShellItem2Vtbl *)a3->lpVtbl,
        v19 = 0,
        ((int (__fastcall *)(IUnknown *, const PROPERTYKEY *, int *))lpVtbl->GetInt32)(a3, &PKEY_FileAttributes, &v19) < 0) )
  {
LABEL_13:
    v10 = (void *)*((_QWORD *)a4 + 2);
    Release = (HRESULT (__stdcall *)(IShellItem2 *, SIGDN, LPWSTR *))a3->lpVtbl[1].Release;
    if ( v10 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v10);
    *((_QWORD *)a4 + 2) = 0LL;
    v12 = ((__int64 (__fastcall *)(IUnknown *, __int64, char *))Release)(a3, 2147581953LL, (char *)a4 + 16);
    v13 = v12;
    if ( v12 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x145,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v12);
    return v13;
  }
  if ( (v19 & 0x10) != 0 )
    *((_DWORD *)a4 + 6) |= 2u;
  pv = 0LL;
  ppidl = 0LL;
  v17 = 1;
  v7 = SHGetIDListFromObject(a3, &ppidl);
  if ( v17 )
  {
    v8 = pv;
    pv = ppidl;
    if ( v8 )
      CoTaskMemFree(v8);
  }
  if ( v7 >= 0 )
  {
    if ( (unsigned int)CFSFolder_IsCommonItem(pv) )
      *((_DWORD *)a4 + 6) |= 4u;
    v9 = pv;
    pv = 0LL;
    if ( v9 )
      CoTaskMemFree(v9);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x13C,
    (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)v7);
  v15 = pv;
  pv = 0LL;
  if ( v15 )
    CoTaskMemFree(v15);
  return (unsigned int)v7;
}
