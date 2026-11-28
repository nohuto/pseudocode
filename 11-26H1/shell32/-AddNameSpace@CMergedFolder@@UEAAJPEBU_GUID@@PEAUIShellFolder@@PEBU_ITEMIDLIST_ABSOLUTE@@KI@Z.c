/*
 * XREFs of ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x180073060
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCMergedFldrNamespace@@QEAAPEAXI@Z @ 0x1800733A0 (--_GCMergedFldrNamespace@@QEAAPEAXI@Z.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x1800733CC (-SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_IT.c)
 *     ?_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ @ 0x1800735F0 (-_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ.c)
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18007D4C4 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::AddNameSpace(
        struct IShellFolder2 *this,
        const struct _GUID *a2,
        struct IShellFolder *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 ppv; // rbx
  bool v11; // zf
  LPITEMIDLIST *v12; // rdi
  int (__fastcall ***v13)(_QWORD, GUID *, _QWORD *); // rcx
  unsigned int v14; // edx
  struct IShellFolderVtbl *lpVtbl; // rax
  struct _GUID v16; // xmm0
  struct _DPA *v17; // rax
  unsigned int v18; // edi
  int i; // ebx
  struct CMergedFldrNamespace *v21; // rax
  void **v22; // rdi
  _QWORD v23[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v24[132]; // [rsp+50h] [rbp-B0h] BYREF

  if ( a4 )
  {
    for ( i = 0; ; ++i )
    {
      v21 = CMergedFolder::_Namespace((CMergedFolder *)&this[-2], i);
      v22 = (void **)v21;
      if ( !v21 )
        break;
      if ( ILIsEqual(*((LPCITEMIDLIST *)v21 + 3), (LPCITEMIDLIST)a4) )
        return CMergedFldrNamespace::SetNamespace(v22, this - 2, a2, a3, a4, a5, a6);
    }
  }
  v23[0] = operator new(0x450uLL);
  ppv = v23[0];
  if ( !v23[0] )
    return (unsigned int)-2147024882;
  v11 = LODWORD(this[18].lpVtbl) == 0;
  *(_DWORD *)(v23[0] + 1088LL) = -1;
  *(_QWORD *)ppv = 0LL;
  *(_DWORD *)(ppv + 40) = v11;
  *(_QWORD *)(ppv + 24) = 0LL;
  CMergedFldrNamespace::_ReleaseNamespace((CMergedFldrNamespace *)ppv);
  if ( a3 )
  {
    *(_QWORD *)ppv = a3;
    ((void (__fastcall *)(struct IShellFolder *))a3->lpVtbl->AddRef)(a3);
  }
  else if ( a4 )
  {
    SHBindToObject(0LL, (LPCITEMIDLIST)a4, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)ppv);
    v12 = (LPITEMIDLIST *)(ppv + 24);
    goto LABEL_36;
  }
  v12 = (LPITEMIDLIST *)(ppv + 24);
  if ( !a4 )
  {
    v13 = *(int (__fastcall ****)(_QWORD, GUID *, _QWORD *))ppv;
    *v12 = 0LL;
    v23[0] = 0LL;
    if ( (**v13)(v13, &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf, v23) >= 0 )
    {
      memset_0(v24, 0, sizeof(v24));
      if ( (*(int (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v23[0] + 56LL))(v23[0], v24) >= 0 )
        *v12 = (LPITEMIDLIST)v24[0];
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v23[0] + 16LL))(v23[0]);
    }
    if ( !*v12 )
      SHGetIDListFromObject((IUnknown *)a3, (LPITEMIDLIST *)(ppv + 24));
    goto LABEL_12;
  }
LABEL_36:
  *v12 = ILClone((LPCITEMIDLIST)a4);
LABEL_12:
  if ( *(_QWORD *)ppv && *v12 )
  {
    lpVtbl = a3->lpVtbl;
    v23[0] = 0LL;
    if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, _QWORD *))lpVtbl->QueryInterface)(
           a3,
           &GUID_0681c275_472b_4097_97b3_f19e4875fdc9,
           v23) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, struct IShellFolder2 *))(*(_QWORD *)v23[0] + 24LL))(v23[0], this - 2);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v23[0] + 16LL))(v23[0]);
    }
    if ( !a2 )
      a2 = &GUID_NULL;
    v16 = *a2;
    *(_DWORD *)(ppv + 32) = a5;
    *(struct _GUID *)(ppv + 8) = v16;
    *(_WORD *)(ppv + 44) = 0;
    *(_DWORD *)(ppv + 1084) = 0;
    *(_DWORD *)(ppv + 1088) = -1;
    *(_DWORD *)(ppv + 1092) = 0;
    *(_DWORD *)(ppv + 1096) = -1;
    *(_DWORD *)(ppv + 1100) = -1;
    *(_DWORD *)(ppv + 36) = a6;
    v17 = (struct _DPA *)this[10].lpVtbl;
    if ( v17 || (v17 = DPA_Create(2), (this[10].lpVtbl = (struct IShellFolder2Vtbl *)v17) != 0LL) )
    {
      if ( DPA_InsertPtr(v17, 0x7FFFFFFF, (void *)ppv) != -1 )
      {
        if ( (*(_BYTE *)(ppv + 32) & 2) != 0 )
          LODWORD(this[17].lpVtbl) = 1;
        return 0;
      }
    }
    v18 = -2147024882;
  }
  else
  {
    v18 = -2147467259;
  }
  CMergedFldrNamespace::`scalar deleting destructor'((CMergedFldrNamespace *)ppv, v14);
  return v18;
}
