/*
 * XREFs of ?_s_CreatePopupWindow@CItemsUnavailableDialog@@CAJPEAXPEAPEAUIPopupWindow@@@Z @ 0x1802BD4E0
 * Callers:
 *     ?s_RunDialogSynchronous@CModalDialogBase@@SAJP6AJPEAXPEAPEAUIPopupWindow@@@ZP6AJ0PEAU2@PEAPEAV1@PEAPEAVElement@DirectUI@@@Z0@Z @ 0x180580C6C (-s_RunDialogSynchronous@CModalDialogBase@@SAJP6AJPEAXPEAPEAUIPopupWindow@@@ZP6AJ0PEAU2@PEAPEAV1@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     IsDesktopBandWindow @ 0x180242FC0 (IsDesktopBandWindow.c)
 *     ?IsCurrentThreadRTL@@YA_NXZ @ 0x18033271C (-IsCurrentThreadRTL@@YA_NXZ.c)
 *     ?s_CreateDialogPopup@CModalDialogBase@@SAJPEAUHWND__@@W4POPUP_OPTIONS@@PEAPEAUIPopupWindow@@@Z @ 0x180580BB4 (-s_CreateDialogPopup@CModalDialogBase@@SAJPEAUHWND__@@W4POPUP_OPTIONS@@PEAPEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall CItemsUnavailableDialog::_s_CreatePopupWindow(_QWORD *a1, struct IPopupWindow **a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v4 = a1[3];
  if ( !v4 || (unsigned int)IsDesktopBandWindow(v4) )
    v3 = 8;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  v6 = CModalDialogBase::s_CreateDialogPopup(a1[3], v3, &v8);
  if ( v6 >= 0 )
  {
    if ( IsCurrentThreadRTL() )
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 48LL))(v8, 1LL);
    else
      v6 = 0;
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IPopupWindow **))v8)(
             v8,
             &GUID_c7a0fc17_c704_491b_ac4a_df596d71bd5a,
             a2);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  return (unsigned int)v6;
}
