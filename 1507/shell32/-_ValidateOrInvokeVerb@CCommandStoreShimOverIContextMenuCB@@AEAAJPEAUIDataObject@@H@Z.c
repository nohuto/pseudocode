/*
 * XREFs of ?_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUIDataObject@@H@Z @ 0x1802DD044
 * Callers:
 *     ?Execute@CCommandStoreShimOverIContextMenuCB@@UEAAJXZ @ 0x1802DBAA0 (-Execute@CCommandStoreShimOverIContextMenuCB@@UEAAJXZ.c)
 *     ?GetState@CCommandStoreShimOverIContextMenuCB@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802DBC50 (-GetState@CCommandStoreShimOverIContextMenuCB@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     GetWindowFromSite @ 0x1800EC5D0 (GetWindowFromSite.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetMenuCommandId@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUHMENU__@@PEAUHWND__@@PEAUIContextMenuCB@@PEAUIDataObject@@IPEAI@Z @ 0x1802DCACC (-_GetMenuCommandId@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUHMENU__@@PEAUHWND__@@PEAUIConte.c)
 */

__int64 __fastcall CCommandStoreShimOverIContextMenuCB::_ValidateOrInvokeVerb(
        CCommandStoreShimOverIContextMenuCB *this,
        struct IDataObject *a2,
        int a3)
{
  int Instance; // esi
  HWND v7; // r13
  unsigned int v9; // [rsp+40h] [rbp-40h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-38h] BYREF
  HMENU hMenu; // [rsp+50h] [rbp-30h]
  int v12; // [rsp+58h] [rbp-28h]
  int v13; // [rsp+5Ch] [rbp-24h]
  int v14; // [rsp+60h] [rbp-20h]
  __int64 v15; // [rsp+68h] [rbp-18h]
  IUnknown *punk; // [rsp+70h] [rbp-10h] BYREF

  if ( *((_DWORD *)this + 28) )
  {
    punk = 0LL;
    Instance = SHCoCreateInstance(
                 0LL,
                 (const CLSID *)((char *)this + 88),
                 0LL,
                 &GUID_3409e930_5a39_11d1_83fa_00a0c90dc849,
                 (void **)&punk);
    if ( Instance >= 0 )
    {
      v12 = 0;
      v15 = 0LL;
      v13 = 1;
      v14 = 0x7FFF;
      hMenu = CreatePopupMenu();
      if ( hMenu || (Instance = ResultFromKnownLastError(), Instance >= 0) )
      {
        GetWindowFromSite(*((IUnknown **)this + 1), &phwnd);
        v7 = phwnd;
        IUnknown_SetSite(punk, *((IUnknown **)this + 1));
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, HWND, struct IDataObject *, int))punk->lpVtbl[1].QueryInterface)(
                     punk,
                     0LL,
                     v7,
                     a2,
                     1);
        if ( Instance >= 0 )
        {
          Instance = CCommandStoreShimOverIContextMenuCB::_GetMenuCommandId(
                       (LPCWSTR *)this,
                       hMenu,
                       v7,
                       (struct IContextMenuCB *)punk,
                       a2,
                       0x100u,
                       &v9);
          if ( Instance >= 0 )
          {
            if ( a3 )
              Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, HWND, struct IDataObject *, int, _QWORD, _QWORD))punk->lpVtbl[1].QueryInterface)(
                           punk,
                           0LL,
                           v7,
                           a2,
                           2,
                           v9 - 1,
                           0LL);
          }
        }
        DestroyMenu(hMenu);
        IUnknown_SetSite(punk, 0LL);
      }
    }
    if ( punk )
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)Instance;
}
