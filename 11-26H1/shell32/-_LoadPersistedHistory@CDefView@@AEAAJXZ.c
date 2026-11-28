/*
 * XREFs of ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x1801926E8
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x180042800 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18016E8C0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_LoadPersistedHistory(IUnknown *punkSite)
{
  unsigned int v2; // edi
  struct IUnknownVtbl *lpVtbl; // rcx
  struct IUnknownVtbl *v4; // rcx
  __int64 v6; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h] BYREF

  v2 = 0;
  lpVtbl = punkSite[116].lpVtbl;
  if ( lpVtbl )
    (*((void (__fastcall **)(struct IUnknownVtbl *, __int64, _QWORD, _QWORD))lpVtbl->QueryInterface + 3))(
      lpVtbl,
      67LL,
      0LL,
      0LL);
  v4 = punkSite[80].lpVtbl;
  v11 = 0LL;
  if ( v4
    && (*(int (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))v4->QueryInterface)(
         v4,
         &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &v11) >= 0 )
  {
    punk = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v2 = -2147467259;
    (*(void (__fastcall **)(__int64, IUnknown **, __int64 *, __int64 *))(*(_QWORD *)v11 + 128LL))(v11, &punk, &v8, &v9);
    if ( punk )
    {
      IUnknown_SetSite(punk, punkSite);
      if ( v8 )
      {
        v10 = 0LL;
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
               punk,
               &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
               &v10) >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, v8, v9);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      IUnknown_SetSite(punk, 0LL);
      v6 = v9;
      v9 = 0LL;
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v2;
}
