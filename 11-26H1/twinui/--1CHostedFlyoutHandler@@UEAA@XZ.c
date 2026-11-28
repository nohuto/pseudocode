/*
 * XREFs of ??1CHostedFlyoutHandler@@UEAA@XZ @ 0x18011D640
 * Callers:
 *     ??_GCHostedFlyoutHandler@@UEAAPEAXI@Z @ 0x18011D820 (--_GCHostedFlyoutHandler@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISplashScreen@Activation@ApplicationModel@Windows@@U?$CloakedIid@UISplashScreenPriv@@@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18011D598 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISplashScreen@Activatio.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x18011E1CC (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CHostedFlyoutHandler::~CHostedFlyoutHandler(CHostedFlyoutHandler *this)
{
  unsigned __int64 *v1; // rdi
  unsigned __int64 i; // rsi

  v1 = (unsigned __int64 *)((char *)this + 72);
  if ( *((_QWORD *)this + 8) )
  {
    for ( i = 0LL; i < *v1; ++i )
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(*((_QWORD *)this + 8) + 8 * i);
    CoTaskMemFree(*((LPVOID *)this + 8));
    *((_QWORD *)this + 8) = 0LL;
  }
  *v1 = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>((__int64)this + 16);
  CThreadRefTaker::~CThreadRefTaker(this);
}
