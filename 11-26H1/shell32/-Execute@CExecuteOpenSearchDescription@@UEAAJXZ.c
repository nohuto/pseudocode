/*
 * XREFs of ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x18051A0D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180176AD0 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E6920 (-IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     INamedPropertyStore_GetString @ 0x1801F4274 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1802BE514 (-_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     SHOpenOrGetWebBrowserAppForItem @ 0x180365778 (SHOpenOrGetWebBrowserAppForItem.c)
 *     ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ @ 0x180410390 (-_SelectionCount@CExecuteCommandBase@@IEAAKXZ.c)
 *     ?IUnknown_SetNavPaneSelection@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18051A3A8 (-IUnknown_SetNavPaneSelection@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18051A4C8 (-_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_GetLocationDescriptionForItem@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18051A708 (-_GetLocationDescriptionForItem@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@AEBU_GUID@@P.c)
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x18051A9A0 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 *     ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z @ 0x18051ACE4 (-_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CExecuteOpenSearchDescription::Execute(CExecuteOpenSearchDescription *this)
{
  CExecuteCommandBase *v2; // rsi
  const struct _GUID *v3; // r8
  unsigned int v4; // r15d
  int SelectedItem; // ebx
  unsigned int v6; // edi
  CExecuteOpenSearchDescription *v7; // rcx
  const struct _GUID *v8; // r8
  CExecuteOpenSearchDescription *v9; // rcx
  unsigned __int16 *v10; // r8
  __int64 v11; // rcx
  HWND hWnd; // [rsp+30h] [rbp-50h] BYREF
  struct IUnknown *v14; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *v15; // [rsp+40h] [rbp-40h] BYREF
  struct IShellItem *v16; // [rsp+48h] [rbp-38h] BYREF
  struct IUnknown *v17; // [rsp+50h] [rbp-30h] BYREF
  struct IShellItem *v18; // [rsp+58h] [rbp-28h] BYREF
  struct ILocationDescription *v19; // [rsp+60h] [rbp-20h] BYREF
  struct IShellItem *v20; // [rsp+68h] [rbp-18h] BYREF
  __int64 *v21; // [rsp+70h] [rbp-10h] BYREF

  v2 = (CExecuteOpenSearchDescription *)((char *)this - 16);
  IUnknown_GetParentWindow(*((struct IUnknown **)this - 1), (HWND *)this + 12);
  v4 = CExecuteCommandBase::_SelectionCount(v2);
  SelectedItem = -2147467259;
  v6 = 0;
  if ( !v4 )
  {
LABEL_33:
    CExecuteOpenSearchDescription::_ShowErrorDialog(v2, SelectedItem);
    return 1;
  }
  do
  {
    v20 = 0LL;
    SelectedItem = CExecuteCommandBase::_GetSelectedItem(v2, v6, v3, (void **)&v20);
    if ( SelectedItem < 0 )
      goto LABEL_29;
    v19 = 0LL;
    SelectedItem = CExecuteOpenSearchDescription::_GetLocationDescriptionForItem(v7, v20, v8, (void **)&v19);
    if ( SelectedItem >= 0 )
    {
      v21 = 0LL;
      SelectedItem = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, __int64 **))(*(_QWORD *)v19
                                                                                                  + 192LL))(
                       v19,
                       &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                       &v21);
      if ( SelectedItem < 0 )
      {
LABEL_27:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
        goto LABEL_28;
      }
      v15 = 0LL;
      if ( (int)INamedPropertyStore_GetString(v21, (__int64)L"OpenSearchShortName", &v15) < 0 || (v10 = v15, !*v15) )
      {
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v15);
        SelectedItem = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))v20->lpVtbl->GetDisplayName)(
                         v20,
                         2147684353LL,
                         &v15);
        if ( SelectedItem < 0 )
        {
LABEL_26:
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v15);
          goto LABEL_27;
        }
        v10 = v15;
      }
      LODWORD(v14) = 0;
      v16 = 0LL;
      SelectedItem = CExecuteOpenSearchDescription::_SaveLocationAsSearchConnector(v9, v19, v10, (int *)&v14, &v16);
      if ( SelectedItem >= 0 )
      {
        v18 = 0LL;
        if ( (_DWORD)v14
          || (SelectedItem = CExecuteOpenSearchDescription::_CreateFavorite(v2, v16, &v18),
              WinSqmIncrementDWORD(0LL, 5061LL, 1LL),
              SelectedItem >= 0) )
        {
          if ( !v6 )
          {
            v17 = 0LL;
            if ( (int)IUnknown_QueryShellBrowser(
                        *((struct IUnknown **)this - 1),
                        &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
                        (void **)&v17) < 0 )
              goto LABEL_17;
            if ( v18 )
              IUnknown_SetNavPaneSelection(v17, v18);
            SelectedItem = ((__int64 (__fastcall *)(struct IUnknown *, struct IShellItem *, __int64))v17->lpVtbl[1].QueryInterface)(
                             v17,
                             v16,
                             1LL);
            if ( SelectedItem < 0 )
            {
LABEL_17:
              v14 = 0LL;
              SelectedItem = SHOpenOrGetWebBrowserAppForItem(v11, (IUnknown *)v16, &v14);
              if ( SelectedItem >= 0 )
              {
                hWnd = 0LL;
                if ( ((int (__fastcall *)(struct IUnknown *, HWND *))v14->lpVtbl[12].AddRef)(v14, &hWnd) >= 0 )
                  SetForegroundWindow(hWnd);
                if ( v18 )
                  IUnknown_SetNavPaneSelection(v14, v18);
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
      goto LABEL_26;
    }
LABEL_28:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
LABEL_29:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
    ++v6;
  }
  while ( v6 < v4 );
  if ( SelectedItem < 0 && SelectedItem != -2147023673 && SelectedItem != -2144927744 )
    goto LABEL_33;
  return (unsigned int)SelectedItem;
}
