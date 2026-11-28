/*
 * XREFs of ?NotifySplashScreenDismissed@CSplashScreenEvents@@UEAAJXZ @ 0x1804B86A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTask@V_lambda_6858f1920a4a0746c279a09cbd7dcc07_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_6858f1920a4a0746c279a09cbd7dcc07_@@@Z @ 0x1804B7B9C (--$QueueTask@V_lambda_6858f1920a4a0746c279a09cbd7dcc07_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$SmuggleObjectReference@UISplashScreen@Activation@ApplicationModel@Windows@@VCSplashScreenEvents@@@@YA?AV?$CSmuggledObject@VCSplashScreenEvents@@@@PEAVCSplashScreenEvents@@PEAUISplashScreen@Activation@ApplicationModel@Windows@@@Z @ 0x1804B7CCC (--$SmuggleObjectReference@UISplashScreen@Activation@ApplicationModel@Windows@@VCSplashScreenEven.c)
 *     ??0?$CSmuggledObject@VCCachedFileUpdaterUI@@@@QEAA@AEBV0@@Z @ 0x1804B7E84 (--0-$CSmuggledObject@VCCachedFileUpdaterUI@@@@QEAA@AEBV0@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenEvents::NotifySplashScreenDismissed(CSplashScreenEvents *this)
{
  unsigned int v1; // ebx
  volatile int *v2; // rdx
  volatile int *v3; // rdx
  LPSTREAM *v5[2]; // [rsp+28h] [rbp-30h] BYREF
  LPSTREAM *v6[4]; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( !*((_BYTE *)this + 41) )
  {
    *((_BYTE *)this + 41) = 1;
    SmuggleObjectReference<Windows::ApplicationModel::Activation::ISplashScreen,CSplashScreenEvents>(
      (__int64 *)v6,
      (__int64)this - 16,
      (__int64)this - 16);
    CSmuggledObject<CCachedFileUpdaterUI>::CSmuggledObject<CCachedFileUpdaterUI>(
      (AgileGitPtr *)v5,
      (const struct AgileGitPtr *)v6);
    v1 = Windows::Internal::ComTaskPool::QueueTask<_lambda_6858f1920a4a0746c279a09cbd7dcc07_>();
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v5, v2);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v6, v3);
  }
  return v1;
}
