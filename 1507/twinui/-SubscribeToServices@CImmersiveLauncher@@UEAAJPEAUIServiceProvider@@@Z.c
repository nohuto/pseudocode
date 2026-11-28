/*
 * XREFs of ?SubscribeToServices@CImmersiveLauncher@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801118A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::SubscribeToServices(CImmersiveLauncher *this, struct IServiceProvider *a2)
{
  char *v3; // r14
  __int64 v5; // r9
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // r9
  char *v11; // r12
  __int64 v12; // r9
  __int64 v13; // r9
  __int64 v14; // r9
  unsigned int v16; // [rsp+70h] [rbp+40h] BYREF
  __int64 v17; // [rsp+80h] [rbp+50h] BYREF
  __int64 v18; // [rsp+88h] [rbp+58h] BYREF

  ++*((_DWORD *)this + 10);
  v3 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v16 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 23))(
          *((_QWORD *)this + 23),
          &GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c,
          &v18);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v16,
         L"shell\\twinui\\launcher\\frame\\launcher.cpp",
         (const unsigned __int16 *)0x3D7,
         v5) )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v16 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
            a2,
            &SID_ImmersiveShellHookService,
            &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
            &v17);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v16,
           L"shell\\twinui\\launcher\\frame\\launcher.cpp",
           (const unsigned __int16 *)0x3DC,
           v7) )
    {
      v16 = (*(__int64 (__fastcall **)(__int64, void *, __int64, __int64, char *))(*(_QWORD *)v17 + 24LL))(
              v17,
              &unk_1805D1C30,
              1LL,
              v18,
              (char *)this + 124);
      CRVPrivate::_VerifyCriticalResult(
        (CRVPrivate *)&v16,
        L"shell\\twinui\\launcher\\frame\\launcher.cpp",
        (const unsigned __int16 *)0x3E2,
        v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v16,
         L"shell\\twinui\\launcher\\frame\\launcher.cpp",
         (const unsigned __int16 *)0x3E6,
         v6) )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
    v16 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
            a2,
            &SID_IImmersiveMonitorService,
            &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
            &v17);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v16,
           L"shell\\twinui\\launcher\\frame\\launcher.cpp",
           (const unsigned __int16 *)0x3EA,
           v10) )
    {
      v11 = (char *)this - 32;
      if ( this == (CImmersiveLauncher *)72 )
        v11 = 0LL;
      v16 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v17 + 24LL))(v17, v11, (char *)this + 128);
      CRVPrivate::_VerifyCriticalResult(
        (CRVPrivate *)&v16,
        L"shell\\twinui\\launcher\\frame\\launcher.cpp",
        (const unsigned __int16 *)0x3ED,
        v12);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v16,
         L"shell\\twinui\\launcher\\frame\\launcher.cpp",
         (const unsigned __int16 *)0x3F1,
         v9) )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v16 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
            a2,
            &IID_IActiveZBandNotificationForMonitorService,
            &GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704,
            &v17);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v16,
           L"shell\\twinui\\launcher\\frame\\launcher.cpp",
           (const unsigned __int16 *)0x3F5,
           v13) )
    {
      if ( this != (CImmersiveLauncher *)72 )
        v3 = (char *)this - 8;
      v16 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v17 + 24LL))(v17, v3, (char *)this + 132);
      CRVPrivate::_VerifyCriticalResult(
        (CRVPrivate *)&v16,
        L"shell\\twinui\\launcher\\frame\\launcher.cpp",
        (const unsigned __int16 *)0x3F8,
        v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  --*((_DWORD *)this + 10);
  return v16;
}
