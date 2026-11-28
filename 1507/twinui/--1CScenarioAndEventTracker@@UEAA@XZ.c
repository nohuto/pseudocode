/*
 * XREFs of ??1CScenarioAndEventTracker@@UEAA@XZ @ 0x18012A134
 * Callers:
 *     ??_ECScenarioAndEventTracker@@UEAAPEAXI@Z @ 0x180129D10 (--_ECScenarioAndEventTracker@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UILauncherState@@@WRL@Microsoft@@IEAAKXZ @ 0x18012A374 (-InternalRelease@-$ComPtr@UILauncherState@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCScenarioAndEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18012A7D0 (-InternalRelease@-$ComPtr@VCScenarioAndEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180517570 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_Destroy @ 0x180536FC0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180537020 (DPA_DestroyCallback.c)
 */

void __fastcall CScenarioAndEventTracker::~CScenarioAndEventTracker(CScenarioAndEventTracker *this)
{
  unsigned __int64 i; // rdi
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CScenarioAndEventTracker::`vftable';
  *((_QWORD *)this + 1) = &CScenarioAndEventTracker::`vftable'{for `ILauncherStateConsumer'};
  *((_QWORD *)this + 2) = &CScenarioAndEventTracker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  if ( *((_QWORD *)this + 27) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v3 = (struct _DPA *)*((_QWORD *)this + 27);
      if ( v3 )
      {
        DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CGridTileElement::AddRef, 0LL);
        *((_QWORD *)this + 27) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 27) = 0LL;
      }
    }
  }
  if ( *((_QWORD *)this + 17) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 18); ++i )
      Microsoft::WRL::ComPtr<CScenarioAndEventListener>::InternalRelease(*((_QWORD *)this + 17) + 8 * i);
    CoTaskMemFree(*((LPVOID *)this + 17));
    *((_QWORD *)this + 17) = 0LL;
  }
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  Microsoft::WRL::ComPtr<ILauncherState>::InternalRelease((char *)this + 120);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 4);
}
