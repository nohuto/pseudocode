/*
 * XREFs of ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x1804CA420
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     IUnknown_QueryShellBrowser @ 0x18009458C (IUnknown_QueryShellBrowser.c)
 *     IUnknown_GetParentWindow @ 0x1800C4B60 (IUnknown_GetParentWindow.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     INamedPropertyStore_GetString @ 0x1801297F0 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1801EE164 (-_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ @ 0x1802CF904 (-_SelectionCount@CExecuteCommandBase@@IEAAKXZ.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1804CA720 (-_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_GetLocationDescriptionForItem@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CA8F0 (-_GetLocationDescriptionForItem@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@AEBU_GUID@@P.c)
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x1804CABA8 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 *     ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z @ 0x1804CAF04 (-_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z.c)
 *     SHOpenOrGetWebBrowserAppForItem @ 0x1804F1630 (SHOpenOrGetWebBrowserAppForItem.c)
 *     ?IUnknown_SetNavPaneSelection@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1804F1AC8 (-IUnknown_SetNavPaneSelection@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CExecuteOpenSearchDescription::Execute(CExecuteOpenSearchDescription *this)
{
  const struct _GUID *v2; // r8
  unsigned int v3; // r12d
  int SelectedItem; // esi
  unsigned int v5; // r14d
  CExecuteOpenSearchDescription *v6; // rcx
  const struct _GUID *v7; // r8
  int String; // eax
  void *v9; // rcx
  int v10; // eax
  IUnknown *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  HWND hWnd; // [rsp+30h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  struct IUnknown *v17; // [rsp+40h] [rbp-40h] BYREF
  BOOL v18[2]; // [rsp+48h] [rbp-38h] BYREF
  struct IShellItem *v19; // [rsp+50h] [rbp-30h] BYREF
  struct IShellItem *v20; // [rsp+58h] [rbp-28h] BYREF
  struct IUnknown *v21; // [rsp+60h] [rbp-20h] BYREF
  struct ILocationDescription *v22; // [rsp+68h] [rbp-18h] BYREF
  __int64 v23; // [rsp+70h] [rbp-10h] BYREF

  IUnknown_GetParentWindow(*((IUnknown **)this - 1), (HWND *)this + 12);
  v3 = CExecuteCommandBase::_SelectionCount((CExecuteOpenSearchDescription *)((char *)this - 16));
  SelectedItem = -2147467259;
  v5 = 0;
  if ( !v3 )
    goto LABEL_34;
  do
  {
    v20 = 0LL;
    SelectedItem = CExecuteCommandBase::_GetSelectedItem(
                     (CExecuteOpenSearchDescription *)((char *)this - 16),
                     v5,
                     v2,
                     (void **)&v20);
    if ( SelectedItem >= 0 )
    {
      v22 = 0LL;
      SelectedItem = CExecuteOpenSearchDescription::_GetLocationDescriptionForItem(v6, v20, v7, (void **)&v22);
      if ( SelectedItem >= 0 )
      {
        v23 = 0LL;
        SelectedItem = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)v22 + 192LL))(
                         v22,
                         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                         &v23);
        if ( SelectedItem >= 0 )
        {
          pv = 0LL;
          String = INamedPropertyStore_GetString(v23, (__int64)L"OpenSearchShortName", (PWSTR *)&pv);
          v9 = pv;
          SelectedItem = String;
          if ( String < 0 || !*(_WORD *)pv )
          {
            pv = 0LL;
            CoTaskMemFree(v9);
            v10 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))v20->lpVtbl->GetDisplayName)(
                    v20,
                    2147684353LL,
                    &pv);
            v9 = pv;
            SelectedItem = v10;
          }
          if ( SelectedItem >= 0 )
          {
            LODWORD(v17) = 0;
            *(_QWORD *)v18 = 0LL;
            SelectedItem = CExecuteOpenSearchDescription::_SaveLocationAsSearchConnector(
                             (CExecuteOpenSearchDescription *)v9,
                             v22,
                             (const unsigned __int16 *)v9,
                             (int *)&v17,
                             (struct IShellItem **)v18);
            if ( SelectedItem >= 0 )
            {
              v19 = 0LL;
              if ( !(_DWORD)v17 )
              {
                SelectedItem = CExecuteOpenSearchDescription::_CreateFavorite(
                                 (CExecuteOpenSearchDescription *)((char *)this - 16),
                                 *(struct IShellItem **)v18,
                                 &v19);
                WinSqmIncrementDWORD(0LL, 5061LL, 1LL);
              }
              if ( SelectedItem >= 0 && !v5 )
              {
                v11 = (IUnknown *)*((_QWORD *)this - 1);
                v21 = 0LL;
                if ( (int)IUnknown_QueryShellBrowser(v11, &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f, (void **)&v21) < 0 )
                  goto LABEL_18;
                if ( v19 )
                  IUnknown_SetNavPaneSelection(v21, v19);
                SelectedItem = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, __int64))v21->lpVtbl[1].QueryInterface)(
                                 v21,
                                 *(_QWORD *)v18,
                                 1LL);
                if ( SelectedItem < 0 )
                {
LABEL_18:
                  v17 = 0LL;
                  SelectedItem = SHOpenOrGetWebBrowserAppForItem(v12, *(_QWORD *)v18, v13, &v17);
                  if ( SelectedItem >= 0 )
                  {
                    if ( ((int (__fastcall *)(struct IUnknown *, HWND *))v17->lpVtbl[12].AddRef)(v17, &hWnd) >= 0 )
                      SetForegroundWindow(hWnd);
                    if ( v19 )
                      IUnknown_SetNavPaneSelection(v17, v19);
                  }
                  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v17);
                }
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v21);
              }
              ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v19);
            }
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(v18);
            v9 = pv;
          }
          pv = 0LL;
          CoTaskMemFree(v9);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v23);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v22);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v20);
    ++v5;
  }
  while ( v5 < v3 );
  if ( SelectedItem < 0 && SelectedItem != -2147023673 && SelectedItem != -2144927744 )
  {
LABEL_34:
    CExecuteOpenSearchDescription::_ShowErrorDialog((CExecuteOpenSearchDescription *)((char *)this - 16), SelectedItem);
    return 1;
  }
  return (unsigned int)SelectedItem;
}
