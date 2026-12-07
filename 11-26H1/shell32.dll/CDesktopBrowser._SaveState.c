/*
 * XREFs of ?_SaveState@CDesktopBrowser@@IEAAXXZ
 * Callers:
 *     ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?GetPropertyBag@CDesktopBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
