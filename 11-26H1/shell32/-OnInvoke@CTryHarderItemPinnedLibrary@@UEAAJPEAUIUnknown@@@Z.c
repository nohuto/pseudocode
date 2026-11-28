/*
 * XREFs of ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z @ 0x1802F0AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E6920 (-IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802F1E64 (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x180539E54 (-GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTryHarderItemPinnedLibrary::OnInvoke(struct IUnknown **this, struct IUnknown *a2)
{
  HRESULT v4; // ebx
  int v5; // eax
  LPITEMIDLIST v6; // rsi
  __int64 (__fastcall *v7)(CTryHarderItem **, LPITEMIDLIST, _QWORD); // rbx
  unsigned int BrowserFlags; // eax
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-69h] BYREF
  CTryHarderItem **v11; // [rsp+28h] [rbp-61h] BYREF
  void *v12; // [rsp+30h] [rbp-59h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-51h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-49h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-39h] BYREF

  v12 = 0LL;
  v4 = IUnknown_QueryShellBrowser(this[2], &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f, &v12);
  if ( v4 >= 0 )
  {
    punk = 0LL;
    v4 = (*(__int64 (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)v12 + 32LL))(
           v12,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &punk);
    if ( v4 >= 0 )
    {
      ppidl = 0LL;
      v4 = SHGetIDListFromObject(punk, &ppidl);
      if ( v4 >= 0 )
      {
        pidl = 0LL;
        v4 = CTryHarderItemPinnedLibrary::_BuildAutoList(
               (CTryHarderItemPinnedLibrary *)this,
               (struct _ITEMIDLIST_ABSOLUTE *)ppidl,
               (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
        if ( v4 >= 0 )
        {
          v11 = 0LL;
          v5 = (**(__int64 (__fastcall ***)(void *, GUID *, CTryHarderItem ***))v12)(
                 v12,
                 &GUID_000214e2_0000_0000_c000_000000000046,
                 &v11);
          v6 = pidl;
          v4 = v5;
          if ( v5 >= 0 )
          {
            v7 = (__int64 (__fastcall *)(CTryHarderItem **, LPITEMIDLIST, _QWORD))*((_QWORD *)*v11 + 11);
            BrowserFlags = CTryHarderItem::GetBrowserFlags(*v11, a2);
            v4 = v7(v11, v6, BrowserFlags);
            if ( v4 < 0 )
            {
              memset_0(&pExecInfo, 0, sizeof(pExecInfo));
              pExecInfo.cbSize = 112;
              pExecInfo.nShow = 1;
              pExecInfo.fMask = 12;
              pExecInfo.lpIDList = v6;
              v4 = !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
            }
            (*((void (__fastcall **)(CTryHarderItem **))*v11 + 2))(v11);
          }
          ILFree(v6);
        }
        ILFree(ppidl);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  *((_DWORD *)this + 6) = 7;
  return (unsigned int)v4;
}
