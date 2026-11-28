/*
 * XREFs of CreateSettingsPopup @ 0x18059EFC0
 * Callers:
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x1804620F4 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 *     ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z @ 0x18046452C (-Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_AC.c)
 *     ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x18059EE68 (-Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CreateSettingsPopup(__int64 a1, __int64 a2, __int64 *a3)
{
  HRESULT v6; // esi
  LPVOID v7; // rdi
  __int64 v8; // rax
  __int64 v10; // [rsp+70h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+48h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1024LL);
    if ( v6 >= 0 )
    {
      v7 = ppv;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v10);
      v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v7 + 88LL))(v7, 0LL, &v10);
      if ( v6 >= 0 )
      {
        if ( a1 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, a1);
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 144LL))(v10, a2);
        v8 = v10;
        v10 = 0LL;
        *a3 = v8;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v10);
  return (unsigned int)v6;
}
