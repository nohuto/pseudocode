/*
 * XREFs of ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x1805A7030
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x180469FB0 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x1804898EC (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ??$As@UIDevicesFlowProvider@@@?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlowProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805A1328 (--$As@UIDevicesFlowProvider@@@-$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1805A1F08 (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?WinIsProximityProviderAvailable@@YA_NXZ @ 0x1805A67F8 (-WinIsProximityProviderAvailable@@YA_NXZ.c)
 *     ?_InitTapToSend@DeviceHierarchy@@AEAAXXZ @ 0x1805A6C3C (-_InitTapToSend@DeviceHierarchy@@AEAAXXZ.c)
 */

__int64 __fastcall DeviceHierarchy::_PopulateUI(DeviceHierarchy *this, struct IUnknown *a2)
{
  __int64 v2; // rdi
  _QWORD *v3; // rsi
  int v5; // ebx
  bool v6; // al
  __int64 v8[2]; // [rsp+40h] [rbp-228h] BYREF
  wchar_t v9[256]; // [rsp+50h] [rbp-218h] BYREF

  v2 = *((_QWORD *)this + 60);
  v3 = (_QWORD *)((char *)this + 472);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 59);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v2 + 24LL))(v2, v3);
  if ( v5 >= 0 )
  {
    v8[0] = 0LL;
    v5 = Microsoft::WRL::ComPtr<IDevicesFlow>::As<IDevicesFlowProvider>(v3, v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8[0] + 72LL))(v8[0], *((_QWORD *)this + 41));
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8[0] + 80LL))(v8[0], *((_QWORD *)this + 32));
        if ( v5 >= 0 )
        {
          *((_BYTE *)this + 324) = 0;
          FlowUIBase::_SetFocusOnFirstItem(this, this);
          v6 = WinIsProximityProviderAvailable() && !IsOS(0x1Du);
          *((_BYTE *)this + 436) = v6;
          if ( v6 )
          {
            SetDescendentLayoutPos(this, L"eTapToSendView", 1, 1);
            DeviceHierarchy::_InitTapToSend(this);
          }
          if ( (int)GenerateStringWithSourceTitle(
                      *((_DWORD *)this + 80),
                      *((const WCHAR **)this + 32),
                      *((HWND *)this + 29),
                      1,
                      0,
                      v9) >= 0 )
            DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 57), v9);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  }
  return (unsigned int)v5;
}
