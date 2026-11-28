/*
 * XREFs of ?OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z @ 0x1802F0680
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1802EFB60 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x180539E54 (-GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTryHarderItemFolderID::OnInvoke(CTryHarderItemFolderID *this, struct IUnknown *a2)
{
  int SearchFolderName; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  IUnknown *v7; // rcx
  __int64 (__fastcall *v8)(void *, LPITEMIDLIST, _QWORD); // rbx
  unsigned int BrowserFlags; // eax
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  struct IScope *v13; // [rsp+50h] [rbp-B0h] BYREF
  void *v14; // [rsp+58h] [rbp-A8h] BYREF
  IShellItem *psi; // [rsp+60h] [rbp-A0h] BYREF
  LPITEMIDLIST pidl; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v17; // [rsp+70h] [rbp-90h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v19[520]; // [rsp+80h] [rbp-80h] BYREF

  psi = 0LL;
  SearchFolderName = SHCreateItemInKnownFolder(
                       (const KNOWNFOLDERID *const)((char *)this + 72),
                       0,
                       0LL,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       (void **)&psi);
  if ( SearchFolderName >= 0 )
  {
    ppv = 0LL;
    SearchFolderName = CoCreateInstance(
                         &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
                         0LL,
                         1u,
                         &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                         &ppv);
    if ( SearchFolderName >= 0 )
    {
      v14 = 0LL;
      SearchFolderName = SHCreateShellItemArrayFromShellItem(psi, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v14);
      if ( SearchFolderName >= 0 )
      {
        v13 = 0LL;
        SearchFolderName = (*(__int64 (__fastcall **)(LPVOID, void *, GUID *, struct IScope **))(*(_QWORD *)ppv + 32LL))(
                             ppv,
                             v14,
                             &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                             &v13);
        if ( SearchFolderName >= 0 )
        {
          v17 = 0LL;
          SearchFolderName = ((__int64 (__fastcall *)(IShellItem *, _QWORD, LPVOID *))psi->lpVtbl->GetDisplayName)(
                               psi,
                               0LL,
                               &v17);
          if ( SearchFolderName >= 0 )
          {
            pv = 0LL;
            SearchFolderName = GetSearchFolderName(g_hinst, v5, v13, 0LL, (unsigned __int16 **)&pv);
            if ( SearchFolderName >= 0 )
            {
              SearchFolderName = StringCchPrintfW(v19, 0x208uLL, (const unsigned __int16 *)pv, v17);
              if ( SearchFolderName >= 0 )
              {
                v6 = *((_QWORD *)this + 4);
                pidl = 0LL;
                SearchFolderName = ReplaceSearchIDListScope(v6, 0LL, 1LL, v19, v13, v14, &pidl);
                if ( SearchFolderName >= 0 )
                {
                  v7 = (IUnknown *)*((_QWORD *)this + 2);
                  ppvOut = 0LL;
                  SearchFolderName = IUnknown_QueryService(
                                       v7,
                                       (const GUID *const)&SID_STopLevelBrowser,
                                       &GUID_000214e2_0000_0000_c000_000000000046,
                                       &ppvOut);
                  if ( SearchFolderName >= 0 )
                  {
                    v8 = *(__int64 (__fastcall **)(void *, LPITEMIDLIST, _QWORD))(*(_QWORD *)ppvOut + 88LL);
                    BrowserFlags = CTryHarderItem::GetBrowserFlags(*(CTryHarderItem **)ppvOut, a2);
                    SearchFolderName = v8(ppvOut, pidl, BrowserFlags);
                    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
                  }
                  ILFree(pidl);
                }
              }
              CoTaskMemFree(pv);
            }
            CoTaskMemFree(v17);
          }
          (*(void (__fastcall **)(struct IScope *))(*(_QWORD *)v13 + 16LL))(v13);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(IShellItem *))psi->lpVtbl->Release)(psi);
  }
  return (unsigned int)SearchFolderName;
}
