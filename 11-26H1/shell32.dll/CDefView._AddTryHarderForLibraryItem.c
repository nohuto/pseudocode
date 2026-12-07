/*
 * XREFs of ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z
 * Callers:
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateTryHarderItem
 *     FolderMustForceFullText
 */

__int64 __fastcall CDefView::_AddTryHarderForLibraryItem(
        CDefView *this,
        struct IShellItem *a2,
        struct IObjectCollection *a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v7; // ebx
  struct IUnknown *v8; // rcx
  __int64 v9; // rbx
  LPVOID v10; // rdi
  int MustForceFullText; // eax
  int v12; // eax
  int v14; // [rsp+30h] [rbp-D0h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  IShellFolder *pshf; // [rsp+50h] [rbp-B0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-A8h] BYREF
  LPITEMIDLIST pidl; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-98h] BYREF
  void *v21; // [rsp+70h] [rbp-90h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-88h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Buffer[264]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v25[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  lpVtbl = a2->lpVtbl;
  pv = 0LL;
  v7 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))lpVtbl->GetDisplayName)(a2, 0LL, &pv);
  if ( v7 >= 0 )
  {
    ppv = 0LL;
    v7 = CoCreateInstance(
           &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
           0LL,
           1u,
           &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
           &ppv);
    if ( v7 >= 0 )
    {
      v21 = 0LL;
      v7 = SHCreateShellItemArrayFromShellItem(a2, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v21);
      if ( v7 >= 0 )
      {
        v20 = 0LL;
        v7 = (*(__int64 (__fastcall **)(LPVOID, void *, GUID *, __int64 *))(*(_QWORD *)ppv + 32LL))(
               ppv,
               v21,
               &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
               &v20);
        if ( v7 >= 0 )
        {
          v8 = (struct IUnknown *)*((_QWORD *)this + 79);
          v9 = v20;
          v10 = pv;
          pidl = 0LL;
          MustForceFullText = FolderMustForceFullText(v8);
          v7 = ReplaceSearchIDListScope(
                 *((_QWORD *)this + 101),
                 MustForceFullText != 0 ? 2 : 0,
                 1LL,
                 (__int64)v10,
                 v9,
                 0LL,
                 (__int64)&pidl);
          if ( v7 >= 0 )
          {
            LoadStringW(g_hinst, 0x5B32u, Buffer, 260);
            StringCchPrintfW(v25, 0x104uLL, Buffer, pv);
            ppidl = 0LL;
            v7 = SHGetIDListFromObject((IUnknown *)a2, &ppidl);
            if ( v7 >= 0 )
            {
              pshf = 0LL;
              ppidlLast = 0LL;
              v7 = SHBindToParent(ppidl, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pshf, &ppidlLast);
              if ( v7 >= 0 )
              {
                v12 = SHMapPIDLToSystemImageListIndex(pshf, ppidlLast, 0LL);
                v16 = 0LL;
                v7 = CreateTryHarderItem(
                       0,
                       v12,
                       (const WCHAR *)pv,
                       (const WCHAR *)pv,
                       v25,
                       (struct _ITEMIDLIST_RELATIVE *)pidl,
                       v14,
                       &v16);
                if ( v7 >= 0 )
                {
                  v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a3->lpVtbl->AddObject)(a3, v16);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
                }
                ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
              }
              ILFree(ppidl);
            }
            ILFree(pidl);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v7;
}
