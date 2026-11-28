/*
 * XREFs of ??_ECHostExperienceManager@@UEAAPEAXI@Z @ 0x1801083E0
 * Callers:
 *     ?Release@CHostExperienceManager@@UEAAKXZ @ 0x180077710 (-Release@CHostExperienceManager@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180061CD4 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@UIPendingLaunch@Private@System@Windows@@U?$InterfaceList@UIPendingProtocolLaunch@Private@System@Windows@@U?$InterfaceList@U?$CloakedIid@UIPendingLaunchSetWindow@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180107D9C (--1-$RuntimeClass@U-$InterfaceList@UIPendingLaunch@Private@System@Windows@@U-$InterfaceList@UIPe.c)
 *     ??1CSingleViewShellExperience@@QEAA@XZ @ 0x180108084 (--1CSingleViewShellExperience@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
CHostExperienceManager *__fastcall CHostExperienceManager::`vector deleting destructor'(
        CHostExperienceManager *this,
        char a2)
{
  volatile int *v4; // rdx
  char *v5; // rcx
  _TP_WAIT *v6; // rcx
  volatile int *v7; // rdx
  _TP_TIMER *v8; // rcx

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 37);
  v5 = (char *)*((_QWORD *)this + 35);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  v6 = (_TP_WAIT *)*((_QWORD *)this + 34);
  if ( v6 )
    CloseThreadpoolWait(v6);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 33, v4);
  CSingleViewShellExperience::~CSingleViewShellExperience((CHostExperienceManager *)((char *)this + 96));
  v8 = (_TP_TIMER *)*((_QWORD *)this + 11);
  if ( v8 )
    wil::details::DestroyThreadPoolTimer<0>::Destroy(v8);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::System::Private::IPendingLaunch,Microsoft::WRL::Details::InterfaceList<Windows::System::Private::IPendingProtocolLaunch,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPendingLaunchSetWindow>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::System::Private::IPendingLaunch,Microsoft::WRL::Details::InterfaceList<Windows::System::Private::IPendingProtocolLaunch,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPendingLaunchSetWindow>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>(
    (__int64)this,
    v7);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
