/*
 * XREFs of ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x1801BC734
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x1801BC5F4 (-_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z.c)
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x180230B04 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?GetPropertyBag@CDesktopBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x18019D790 (-GetPropertyBag@CDesktopBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDesktopBrowser::_SaveState(CDesktopBrowser *this)
{
  __int64 v2; // rcx
  IPropertyBag *propBag; // [rsp+20h] [rbp-28h] BYREF
  INT value[2]; // [rsp+28h] [rbp-20h] BYREF

  if ( !SHRestricted(REST_NOSAVESET) && *((_QWORD *)this + 20) )
  {
    if ( !GetSystemMetrics(67) )
    {
      v2 = *((_QWORD *)this + 20);
      *(_QWORD *)value = 0LL;
      (*(void (__fastcall **)(__int64, INT *))(*(_QWORD *)v2 + 88LL))(v2, value);
      propBag = 0LL;
      if ( (int)CDesktopBrowser::GetPropertyBag(
                  (CDesktopBrowser *)((char *)this + 64),
                  5,
                  &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                  (void **)&propBag) >= 0 )
      {
        PSPropertyBag_WriteInt(propBag, L"FFlags", value[1]);
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 20) + 104LL))(*((_QWORD *)this + 20));
  }
}
