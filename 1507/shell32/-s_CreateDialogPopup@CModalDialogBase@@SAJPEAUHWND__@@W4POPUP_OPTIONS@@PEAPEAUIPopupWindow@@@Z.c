/*
 * XREFs of ?s_CreateDialogPopup@CModalDialogBase@@SAJPEAUHWND__@@W4POPUP_OPTIONS@@PEAPEAUIPopupWindow@@@Z @ 0x180580BB4
 * Callers:
 *     ?_s_CreatePopupWindow@CItemsUnavailableDialog@@CAJPEAXPEAPEAUIPopupWindow@@@Z @ 0x1802BD4E0 (-_s_CreatePopupWindow@CItemsUnavailableDialog@@CAJPEAXPEAPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CModalDialogBase::s_CreateDialogPopup(__int64 a1, int a2, _QWORD *a3)
{
  HRESULT Instance; // ebx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  Instance = CoCreateInstance(
               &CLSID_PopupWindowFactory,
               0LL,
               1u,
               &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
                 *(_QWORD *)SecuritySet,
                 a2 | 1u);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(**(_QWORD **)SecuritySet + 72LL))(
                   *(_QWORD *)SecuritySet,
                   a1,
                   a3);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  return (unsigned int)Instance;
}
