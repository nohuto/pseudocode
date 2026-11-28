/*
 * XREFs of ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x1800BF348
 * Callers:
 *     ??$MakeAndInitialize@VCNotificationManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800BF95C (--$MakeAndInitialize@VCNotificationManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_InitializeNotificationServer@CNotificationManager@@AEAAJXZ @ 0x1800BF224 (-_InitializeNotificationServer@CNotificationManager@@AEAAJXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800CDD78 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CNotificationManager::RuntimeClassInitialize(IUnknown **this)
{
  int v2; // ebx
  unsigned int v3; // r9d
  unsigned int v4; // r9d
  struct CCriticalFailureHandler *v6; // [rsp+20h] [rbp-50h]
  struct CCriticalFailureHandler *v7; // [rsp+20h] [rbp-50h]
  unsigned __int64 *v8; // [rsp+28h] [rbp-48h]
  unsigned __int64 *v9; // [rsp+28h] [rbp-48h]
  unsigned __int64 *v10; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-38h] BYREF
  _OWORD v12[2]; // [rsp+40h] [rbp-30h] BYREF

  v2 = CNotificationManager::_InitializeNotificationServer((CNotificationManager *)this);
  if ( v2 >= 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    LODWORD(v10) = IUnknown_QueryService(
                     this[14],
                     &IID_IWpnPlatform,
                     &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                     &ppvOut);
    CRVPrivate::_VerifyCriticalResult(
      (CRVPrivate *)&v10,
      L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      (const unsigned __int16 *)0x5F,
      v3,
      v6,
      v8,
      v10);
    v2 = (int)v10;
    if ( (int)v10 >= 0 )
    {
      v12[1] = (unsigned __int64)ppvOut;
      v12[0] = IID_IWpnPlatform;
      LODWORD(v10) = CImmersiveShellComponent::RegisterServiceInformation(
                       (CImmersiveShellComponent *)(this + 7),
                       (const struct CImmersiveShellComponent::ISC_SERVICE *)v12,
                       1u);
      CRVPrivate::_VerifyCriticalResult(
        (CRVPrivate *)&v10,
        L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
        (const unsigned __int16 *)0x65,
        v4,
        v7,
        v9,
        v10);
      v2 = (int)v10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  return (unsigned int)v2;
}
