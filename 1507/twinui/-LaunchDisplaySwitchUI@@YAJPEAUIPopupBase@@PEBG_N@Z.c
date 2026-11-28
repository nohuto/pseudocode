/*
 * XREFs of ?LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z @ 0x180474BA4
 * Callers:
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z @ 0x180473ED0 (-_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z.c)
 *     ?_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1805A46AC (-_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall LaunchDisplaySwitchUI(struct IPopupBase *a1, const unsigned __int16 *a2, unsigned __int8 a3)
{
  HRESULT Instance; // ebx
  unsigned int v7; // r9d
  LPVOID v8; // rdi
  IUnknown *pUnk; // [rsp+30h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-8h] BYREF
  int v12; // [rsp+78h] [rbp+38h] BYREF

  v12 = 1;
  Instance = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"Experience", L"AllowDeviceDiscovery", &v12) < 0 || v12 )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\DevicesFlow",
                (const WCHAR *)L"IsActive",
                v7,
                &pUnk) >= 0
      && (_DWORD)pUnk )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Instance = CoCreateInstance(
                   &GUID_228826af_02e1_4226_a9e0_99a855e455a6,
                   0LL,
                   4u,
                   &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
                   &ppv);
      if ( Instance >= 0 )
      {
        v8 = ppv;
        pUnk = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
        Instance = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, IUnknown **))(*(_QWORD *)v8 + 96LL))(
                     v8,
                     &GUID_6cd8b582_a4a1_4fe1_91aa_76e36f532c9c,
                     &GUID_6cd8b582_a4a1_4fe1_91aa_76e36f532c9c,
                     &pUnk);
        if ( Instance >= 0 )
          Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const WCHAR *, _QWORD))pUnk->__vftable[1].QueryInterface)(
                       pUnk,
                       0LL,
                       &pszStr1,
                       0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    else
    {
      pUnk = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      Instance = CoCreateInstance(
                   &CLSID_ProjectionUI,
                   0LL,
                   4u,
                   &GUID_483c2fd8_0508_47a0_8ab5_69ff5162c0fb,
                   (LPVOID *)&pUnk);
      if ( Instance >= 0 )
      {
        Instance = CoAllowSetForegroundWindow(pUnk, 0LL);
        if ( Instance >= 0 )
          Instance = ((__int64 (__fastcall *)(IUnknown *, struct IPopupBase *, const unsigned __int16 *, _QWORD))pUnk->__vftable[1].QueryInterface)(
                       pUnk,
                       a1,
                       a2,
                       a3);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    }
  }
  return (unsigned int)Instance;
}
