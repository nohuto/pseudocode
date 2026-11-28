/*
 * XREFs of ?Run@CInitializeWPNTask@@UEAAJXZ @ 0x180340730
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_MarshalPointers@CInitializeWPNTask@@AEAAXPEAUIWpnPresentationEndpoint@@PEAUIWpnSettingsEndpoint@@@Z @ 0x180340884 (-_MarshalPointers@CInitializeWPNTask@@AEAAXPEAUIWpnPresentationEndpoint@@PEAUIWpnSettingsEndpoin.c)
 *     ?s_CreateInstance@CFallbackWPNPresentationEndpoint@@SAJJPEAPEAUIWpnPresentationEndpoint@@@Z @ 0x180340C2C (-s_CreateInstance@CFallbackWPNPresentationEndpoint@@SAJJPEAPEAUIWpnPresentationEndpoint@@@Z.c)
 */

__int64 __fastcall CInitializeWPNTask::Run(CInitializeWPNTask *this)
{
  HRESULT v2; // ebx
  LPVOID v3; // rdi
  LPVOID v4; // rdi
  struct IWpnSettingsEndpoint *v6; // [rsp+50h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp+28h] BYREF
  struct IWpnPresentationEndpoint *v8; // [rsp+60h] [rbp+30h] BYREF

  v6 = 0LL;
  ppv = 0LL;
  *((_DWORD *)this + 12) = 1;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &CLSID_CWindowsPushNotificationPlatform,
         0LL,
         0x15u,
         &GUID_9fa045cb_b9b3_47ba_842f_e2ab458f2b0c,
         &ppv);
  if ( v2 < 0 )
    goto LABEL_6;
  v3 = ppv;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v6);
  v2 = (*(__int64 (__fastcall **)(LPVOID, struct IWpnSettingsEndpoint **))(*(_QWORD *)v3 + 48LL))(v3, &v6);
  if ( v2 < 0 )
    goto LABEL_6;
  v8 = 0LL;
  v4 = ppv;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v2 = (*(__int64 (__fastcall **)(LPVOID, struct IWpnPresentationEndpoint **))(*(_QWORD *)v4 + 32LL))(v4, &v8);
  if ( v2 >= 0 )
    CInitializeWPNTask::_MarshalPointers(this, v8, v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  if ( v2 < 0 )
  {
LABEL_6:
    if ( v6 )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      v2 = CFallbackWPNPresentationEndpoint::s_CreateInstance(v2, &v8);
      if ( v2 >= 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &TileNotifications_FallbackWPNObjectsInUse);
        CInitializeWPNTask::_MarshalPointers(this, v8, v6);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v6);
  return (unsigned int)v2;
}
