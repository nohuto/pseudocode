/*
 * XREFs of ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z @ 0x18034658C
 * Callers:
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1803461F4 (-_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     FolderMustForceFullText @ 0x180534804 (FolderMustForceFullText.c)
 *     CreateTryHarderItem @ 0x180539FAC (CreateTryHarderItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_AddTryHarderForLibraryItem(
        CDefView *this,
        struct IShellItem *a2,
        struct IObjectCollection *a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int TryHarderItem; // ebx
  __int64 v8; // rcx
  __int64 v9; // rbx
  LPVOID v10; // rdi
  int MustForceFullText; // eax
  int v12; // eax
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h]
  IShellFolder *pshf; // [rsp+50h] [rbp-B0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-A8h] BYREF
  LPITEMIDLIST pidl; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  void *v20; // [rsp+70h] [rbp-90h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-88h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Buffer[264]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v24[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  lpVtbl = a2->lpVtbl;
  pv = 0LL;
  TryHarderItem = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))lpVtbl->GetDisplayName)(a2, 0LL, &pv);
  if ( TryHarderItem >= 0 )
  {
    ppv = 0LL;
    TryHarderItem = CoCreateInstance(
                      &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
                      0LL,
                      1u,
                      &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                      &ppv);
    if ( TryHarderItem >= 0 )
    {
      v20 = 0LL;
      TryHarderItem = SHCreateShellItemArrayFromShellItem(a2, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v20);
      if ( TryHarderItem >= 0 )
      {
        v19 = 0LL;
        TryHarderItem = (*(__int64 (__fastcall **)(LPVOID, void *, GUID *, __int64 *))(*(_QWORD *)ppv + 32LL))(
                          ppv,
                          v20,
                          &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                          &v19);
        if ( TryHarderItem >= 0 )
        {
          v8 = *((_QWORD *)this + 79);
          v9 = v19;
          v10 = pv;
          pidl = 0LL;
          MustForceFullText = FolderMustForceFullText(v8);
          TryHarderItem = ReplaceSearchIDListScope(
                            *((_QWORD *)this + 101),
                            MustForceFullText != 0 ? 2 : 0,
                            1LL,
                            v10,
                            v9,
                            0LL,
                            &pidl);
          if ( TryHarderItem >= 0 )
          {
            LoadStringW(g_hinst, 0x5B32u, Buffer, 260);
            StringCchPrintfW(v24, 0x104uLL, Buffer, pv);
            ppidl = 0LL;
            TryHarderItem = SHGetIDListFromObject((IUnknown *)a2, &ppidl);
            if ( TryHarderItem >= 0 )
            {
              pshf = 0LL;
              ppidlLast = 0LL;
              TryHarderItem = SHBindToParent(
                                ppidl,
                                &GUID_000214e6_0000_0000_c000_000000000046,
                                (void **)&pshf,
                                &ppidlLast);
              if ( TryHarderItem >= 0 )
              {
                v12 = SHMapPIDLToSystemImageListIndex(pshf, ppidlLast, 0LL);
                v15 = 0LL;
                TryHarderItem = CreateTryHarderItem(0, v12, (_DWORD)pv, (_DWORD)pv, (__int64)v24, (__int64)pidl);
                if ( TryHarderItem >= 0 )
                {
                  TryHarderItem = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a3->lpVtbl->AddObject)(
                                    a3,
                                    v15);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
                }
                ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
              }
              ILFree(ppidl);
            }
            ILFree(pidl);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)TryHarderItem;
}
