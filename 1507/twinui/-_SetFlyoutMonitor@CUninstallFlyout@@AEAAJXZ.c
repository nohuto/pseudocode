/*
 * XREFs of ?_SetFlyoutMonitor@CUninstallFlyout@@AEAAJXZ @ 0x1802C6D30
 * Callers:
 *     ?_Show@CUninstallFlyout@@AEAAJXZ @ 0x1802C6E7C (-_Show@CUninstallFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIObjectWithMonitor@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithMonitor@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802C4F5C (--$As@UIObjectWithMonitor@@@-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 */

__int64 __fastcall CUninstallFlyout::_SetFlyoutMonitor(CUninstallFlyout *this)
{
  int v2; // ebx
  LPVOID v3; // rdi
  __int64 v4; // rdi
  __int64 v6[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v7; // [rsp+68h] [rbp+28h] BYREF
  __int64 v8; // [rsp+70h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         0x404u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  if ( v2 >= 0 )
  {
    v8 = 0LL;
    v3 = ppv;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
    v2 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
           v3,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &v8);
    if ( v2 >= 0 )
    {
      v7 = 0LL;
      v4 = v8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, __int64 *))(*(_QWORD *)v4 + 88LL))(
             v4,
             *((_QWORD *)this + 4),
             &IID_IImmersiveMonitor,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &v7);
      if ( v2 >= 0 )
      {
        v6[0] = 0LL;
        v2 = Microsoft::WRL::ComPtr<IPopupWindow>::As<IObjectWithMonitor>((_QWORD *)this + 7, v6);
        if ( v2 >= 0 )
          v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6[0] + 24LL))(v6[0], v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
