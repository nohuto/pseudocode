/*
 * XREFs of ??1CTimedTileEventDispatcher@@EEAA@XZ @ 0x180114FD8
 * Callers:
 *     ??_ECTimedTileEventDispatcher@@EEAAPEAXI@Z @ 0x1801147C0 (--_ECTimedTileEventDispatcher@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x18005CA44 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTimedTileEventDispatcher::~CTimedTileEventDispatcher(CTimedTileEventDispatcher *this)
{
  volatile int *v2; // rdx
  __int64 v3; // rsi
  __int64 v4; // rsi

  *(_QWORD *)this = &CTimedTileEventDispatcher::`vftable';
  *((_QWORD *)this + 1) = &CTimedTileEventDispatcher::`vftable'{for `ITimedTileEventDispatcherProcessing'};
  *((_QWORD *)this + 2) = &CTimedTileEventDispatcher::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherTest,Microsoft::WRL::Details::Nil>,1,0>'};
  `vector destructor iterator'((char *)this + 88, 24LL, 3, CTTEDPowerMonitor::~CTTEDPowerMonitor);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 7);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 6, v2);
  v3 = *((_QWORD *)this + 5);
  if ( v3 )
  {
    *((_QWORD *)this + 5) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)this + 4);
  if ( v4 )
  {
    *((_QWORD *)this + 4) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_DWORD *)this + 7) = -1073741823;
}
