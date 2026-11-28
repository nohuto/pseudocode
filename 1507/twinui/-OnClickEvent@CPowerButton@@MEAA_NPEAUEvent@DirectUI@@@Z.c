/*
 * XREFs of ?OnClickEvent@CPowerButton@@MEAA_NPEAUEvent@DirectUI@@@Z @ 0x18029DB30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180135E98 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIShutdownFlyoutUIEntryPoint@@@?$ComPtr@UIShutdownFlyout@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShutdownFlyoutUIEntryPoint@@@WRL@Microsoft@@@Details@12@@Z @ 0x18029D960 (--$As@UIShutdownFlyoutUIEntryPoint@@@-$ComPtr@UIShutdownFlyout@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?_CloseFlyout@CPowerButton@@AEAAXXZ @ 0x18029DCE4 (-_CloseFlyout@CPowerButton@@AEAAXXZ.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180513E90 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

char __fastcall CPowerButton::OnClickEvent(CPowerButton *this, struct DirectUI::Element **a2)
{
  struct DirectUI::Element *v4; // rcx
  LPVOID v5; // rdi
  __int64 *v6; // rsi
  HWND v8; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  tagPOINT Points; // [rsp+48h] [rbp-18h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h]

  CPowerButton::_CloseFlyout(this);
  v4 = *a2;
  Points = 0LL;
  v12 = 0LL;
  if ( (int)DUI_GetElementScreenBounds(v4, &Points) >= 0 && (int)DUI_GetElementRootHWND(this, &v8) >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv) >= 0
      && (*(int (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL) >= 0 )
    {
      v10 = 0LL;
      v5 = ppv;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v10);
      if ( (*(int (__fastcall **)(LPVOID, HWND, __int64 *))(*(_QWORD *)v5 + 72LL))(v5, v8, &v10) >= 0 )
      {
        v6 = (__int64 *)((char *)this + 376);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
        if ( CoCreateInstance(
               &CLSID_AuthUIShutdownFlyout,
               0LL,
               1u,
               &GUID_36b1143f_d1db_4590_a855_b637d07e5d6b,
               (LPVOID *)v6) >= 0 )
        {
          v8 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IShutdownFlyout>::As<IShutdownFlyoutUIEntryPoint>(v6, (__int64 *)&v8) >= 0 )
            (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)v8 + 24LL))(v8, 1LL);
          (*(void (__fastcall **)(__int64, __int64, tagPOINT *))(*(_QWORD *)*v6 + 24LL))(*v6, v10, &Points);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
        }
      }
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return 1;
}
