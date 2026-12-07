/*
 * XREFs of ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GCMergedFldrNamespace@@QEAAPEAXI@Z
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z
 *     ?_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Create
 *     DPA_InsertPtr
 *     memset_0
 */

__int64 __fastcall CMergedFolder::AddNameSpace(
        struct IShellFolder2 *this,
        const struct _GUID *a2,
        IUnknown *a3,
        const ITEMIDLIST *a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 ppv; // rbx
  bool v11; // zf
  LPITEMIDLIST *v12; // rdi
  int (__fastcall ***v13)(_QWORD, GUID *, _QWORD *); // rcx
  struct IShellFolderVtbl *lpVtbl; // rax
  struct _GUID v15; // xmm0
  struct _DPA *v16; // rax
  unsigned int v17; // edi
  int i; // ebx
  struct CMergedFldrNamespace *v20; // rax
  IUnknown **v21; // rdi
  _QWORD v22[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v23[132]; // [rsp+50h] [rbp-B0h] BYREF

  if ( a4 )
  {
    for ( i = 0; ; ++i )
    {
      v20 = CMergedFolder::_Namespace((CMergedFolder *)&this[-2], i);
      v21 = (IUnknown **)v20;
      if ( !v20 )
      {
        break;
      }
      if ( ILIsEqual(*((LPCITEMIDLIST *)v20 + 3), a4) )
      {
        return CMergedFldrNamespace::SetNamespace(v21, this - 2, a2, a3, a4, a5, a6);
      }
    }
  }
  v22[0] = operator new(0x450uLL);
  ppv = v22[0];
  if ( !v22[0] )
  {
    return (unsigned int)-2147024882;
  }
  v11 = LODWORD(this[18].lpVtbl) == 0;
  *(_DWORD *)(v22[0] + 1088LL) = -1;
  *(_QWORD *)ppv = 0LL;
  *(_DWORD *)(ppv + 40) = v11;
  *(_QWORD *)(ppv + 24) = 0LL;
  CMergedFldrNamespace::_ReleaseNamespace((CMergedFldrNamespace *)ppv);
  if ( a3 )
  {
    *(_QWORD *)ppv = a3;
    ((void (__fastcall *)(IUnknown *))a3->lpVtbl->AddRef)(a3);
  }
  else if ( a4 )
  {
    SHBindToObject(0LL, a4, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)ppv);
    v12 = (LPITEMIDLIST *)(ppv + 24);
    goto LABEL_36;
  }
  v12 = (LPITEMIDLIST *)(ppv + 24);
  if ( !a4 )
  {
    v13 = *(int (__fastcall ****)(_QWORD, GUID *, _QWORD *))ppv;
    *v12 = 0LL;
    v22[0] = 0LL;
    if ( (**v13)(v13, &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf, v22) >= 0 )
    {
      memset_0(v23, 0, sizeof(v23));
      if ( (*(int (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v22[0] + 56LL))(v22[0], v23) >= 0 )
      {
        *v12 = (LPITEMIDLIST)v23[0];
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v22[0] + 16LL))(v22[0]);
    }
    if ( !*v12 )
    {
      SHGetIDListFromObject(a3, (LPITEMIDLIST *)(ppv + 24));
    }
    goto LABEL_12;
  }
LABEL_36:
  *v12 = ILClone(a4);
LABEL_12:
  if ( *(_QWORD *)ppv && *v12 )
  {
    lpVtbl = (struct IShellFolderVtbl *)a3->lpVtbl;
    v22[0] = 0LL;
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, _QWORD *))lpVtbl->QueryInterface)(
           a3,
           &GUID_0681c275_472b_4097_97b3_f19e4875fdc9,
           v22) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, struct IShellFolder2 *))(*(_QWORD *)v22[0] + 24LL))(v22[0], this - 2);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v22[0] + 16LL))(v22[0]);
    }
    if ( !a2 )
    {
      a2 = &GUID_NULL;
    }
    v15 = *a2;
    *(_DWORD *)(ppv + 32) = a5;
    *(struct _GUID *)(ppv + 8) = v15;
    *(_WORD *)(ppv + 44) = 0;
    *(_DWORD *)(ppv + 1084) = 0;
    *(_DWORD *)(ppv + 1088) = -1;
    *(_DWORD *)(ppv + 1092) = 0;
    *(_DWORD *)(ppv + 1096) = -1;
    *(_DWORD *)(ppv + 1100) = -1;
    *(_DWORD *)(ppv + 36) = a6;
    v16 = (struct _DPA *)this[10].lpVtbl;
    if ( v16 || (v16 = DPA_Create(2), (this[10].lpVtbl = (struct IShellFolder2Vtbl *)v16) != 0LL) )
    {
      if ( DPA_InsertPtr(v16, 0x7FFFFFFF, (void *)ppv) != -1 )
      {
        if ( (*(_BYTE *)(ppv + 32) & 2) != 0 )
        {
          LODWORD(this[17].lpVtbl) = 1;
        }
        return 0;
      }
    }
    v17 = -2147024882;
  }
  else
  {
    v17 = -2147467259;
  }
  CMergedFldrNamespace::`scalar deleting destructor'((CMergedFldrNamespace *)ppv);
  return v17;
}
