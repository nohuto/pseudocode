/*
 * XREFs of ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x180135DF8
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x180136738 (-_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z.c)
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x180151388 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x180082040 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     ?GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z @ 0x180082090 (-GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetPropertyBag@CDesktopBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180133190 (-GetPropertyBag@CDesktopBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CDesktopBrowser::_SaveState(CDesktopBrowser *this)
{
  __int64 (__fastcall *v2)(struct IViewSettings **, struct FOLDERSETTINGS *); // rdi
  __int64 (__fastcall *v3)(CDefView *); // rdi
  IPropertyBag *propBag; // [rsp+20h] [rbp-28h] BYREF
  struct FOLDERSETTINGS v5; // [rsp+28h] [rbp-20h] BYREF

  if ( !SHRestricted(REST_NOSAVESET) && *((_QWORD *)this + 20) )
  {
    if ( !GetSystemMetrics(67) )
    {
      v2 = *(__int64 (__fastcall **)(struct IViewSettings **, struct FOLDERSETTINGS *))(**((_QWORD **)this + 20) + 88LL);
      if ( v2 == CDefView::GetCurrentInfo )
        CDefView::GetCurrentInfo(*((struct IViewSettings ***)this + 20), &v5);
      else
        v2(*((struct IViewSettings ***)this + 20), &v5);
      if ( (int)CDesktopBrowser::GetPropertyBag(
                  (CDesktopBrowser *)((char *)this + 64),
                  5,
                  &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                  (void **)&propBag) >= 0 )
      {
        PSPropertyBag_WriteInt(propBag, L"FFlags", v5.fFlags);
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
    }
    v3 = *(__int64 (__fastcall **)(CDefView *))(**((_QWORD **)this + 20) + 104LL);
    if ( v3 == CDefView::SaveViewState )
      CDefView::SaveViewState(*((CDefView **)this + 20));
    else
      v3(*((CDefView **)this + 20));
  }
}
