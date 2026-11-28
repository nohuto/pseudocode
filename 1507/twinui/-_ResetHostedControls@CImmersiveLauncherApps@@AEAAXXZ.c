/*
 * XREFs of ?_ResetHostedControls@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294E48
 * Callers:
 *     ?Reset@CImmersiveLauncherApps@@UEAAJXZ @ 0x180291020 (-Reset@CImmersiveLauncherApps@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F30F8 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CImmersiveLauncherApps::_ResetHostedControls(CImmersiveLauncherApps *this, volatile int *a2)
{
  _QWORD *v2; // rsi
  unsigned int v3; // ebp
  __int64 *v4; // r14
  __int64 v5; // r9
  volatile int *v6; // rdx
  int v7; // [rsp+58h] [rbp+10h] BYREF
  CStartMenuApps *v8; // [rsp+60h] [rbp+18h] BYREF

  v2 = (_QWORD *)((char *)this + 544);
  v3 = 0;
  v4 = (__int64 *)((char *)this + 544);
  do
  {
    if ( *v2 && v3 != 3 )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v8, a2);
      v7 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, CStartMenuApps **))*v2)(
             *v2,
             &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
             &v8);
      if ( CRVPrivate::_VerifyCriticalResult(
             (CRVPrivate *)&v7,
             L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
             (const unsigned __int16 *)0x7E8,
             v5) )
      {
        (*(void (__fastcall **)(CStartMenuApps *, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, 0LL);
      }
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v8, v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
    ++v3;
    ++v4;
    ++v2;
  }
  while ( v3 < 7 );
}
