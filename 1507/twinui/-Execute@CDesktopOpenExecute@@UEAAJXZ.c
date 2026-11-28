/*
 * XREFs of ?Execute@CDesktopOpenExecute@@UEAAJXZ @ 0x180285B00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDesktopOpenExecute::Execute(CDesktopOpenExecute *this)
{
  HRESULT v2; // r14d
  LPVOID v3; // rdi
  LPVOID v4; // rdi
  __int64 v5; // rsi
  LPVOID v6; // rdi
  __int64 v8; // [rsp+30h] [rbp-10h] BYREF
  __int64 v9; // [rsp+38h] [rbp-8h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF
  __int64 v11; // [rsp+80h] [rbp+40h] BYREF
  __int64 v12; // [rsp+88h] [rbp+48h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         4u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  if ( v2 >= 0 )
  {
    v9 = 0LL;
    v8 = 0LL;
    v3 = ppv;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
    v2 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
           v3,
           &IID_IImmersiveApplicationManager,
           &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
           &v8);
    if ( v2 >= 0 )
    {
      if ( *((_BYTE *)this + 24) )
      {
        v11 = 0LL;
        v4 = ppv;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
        if ( (*(int (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
               v4,
               &SID_IImmersiveMonitorService,
               &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
               &v11) >= 0 )
        {
          v5 = v11;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
          (*(void (__fastcall **)(__int64, char *, GUID *, GUID *, __int64 *))(*(_QWORD *)v5 + 96LL))(
            v5,
            (char *)this + 16,
            &IID_IImmersiveMonitor,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &v9);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
      }
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 112LL))(v8, v9, 3LL);
    }
    v12 = 0LL;
    v6 = ppv;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
    if ( (*(int (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           &IID_IRealmActivationHistory,
           &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
           &v12) >= 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, 2LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
