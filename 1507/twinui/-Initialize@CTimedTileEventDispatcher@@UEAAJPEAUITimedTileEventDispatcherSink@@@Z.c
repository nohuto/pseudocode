/*
 * XREFs of ?Initialize@CTimedTileEventDispatcher@@UEAAJPEAUITimedTileEventDispatcherSink@@@Z @ 0x180114B10
 * Callers:
 *     CTimedTileEventDispatcher_Create @ 0x180134FE0 (CTimedTileEventDispatcher_Create.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispatcherSink@@@Z @ 0x1800C5FB0 (--4-$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispa.c)
 *     ?_RegisterRequiredPowerMonitors@CTimedTileEventDispatcher@@AEAAJXZ @ 0x1801147F8 (-_RegisterRequiredPowerMonitors@CTimedTileEventDispatcher@@AEAAJXZ.c)
 *     ?_CreateWindow@CTimedTileEventDispatcher@@AEAAJXZ @ 0x180114A14 (-_CreateWindow@CTimedTileEventDispatcher@@AEAAJXZ.c)
 *     ?Shutdown@CTimedTileEventDispatcher@@UEAAJXZ @ 0x180114C20 (-Shutdown@CTimedTileEventDispatcher@@UEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     IsWTSRegisterSessionNotificationPresent @ 0x1801483F4 (IsWTSRegisterSessionNotificationPresent.c)
 */

__int64 __fastcall CTimedTileEventDispatcher::Initialize(
        CTimedTileEventDispatcher *this,
        struct ITimedTileEventDispatcherSink *a2)
{
  LPVOID *ppv; // rsi
  HRESULT Instance; // ebx
  char *v6; // r14

  ppv = (LPVOID *)((char *)this + 56);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 7);
  Instance = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, ppv);
  if ( Instance < 0 )
    goto LABEL_12;
  v6 = this ? (char *)this + 8 : 0LL;
  Instance = (*(__int64 (__fastcall **)(LPVOID, char *, GUID *, char *))(*(_QWORD *)*ppv + 24LL))(
               *ppv,
               v6,
               &GUID_12881463_abea_4452_a1a9_a16ac4158031,
               (char *)this + 64);
  if ( Instance < 0 )
    goto LABEL_12;
  Microsoft::WRL::ComPtr<ITimedTileEventDispatcherSink>::operator=((__int64 *)this + 4, (__int64)a2);
  Instance = CTimedTileEventDispatcher::_CreateWindow(this);
  if ( Instance < 0 )
    goto LABEL_12;
  Instance = CTimedTileEventDispatcher::_RegisterRequiredPowerMonitors(this);
  if ( Instance < 0 )
    goto LABEL_12;
  if ( !(unsigned __int8)IsWTSRegisterSessionNotificationPresent() )
  {
LABEL_11:
    if ( Instance >= 0 )
      return (unsigned int)Instance;
LABEL_12:
    CTimedTileEventDispatcher::Shutdown(this);
    return (unsigned int)Instance;
  }
  if ( !WTSRegisterSessionNotification(*((HWND *)this + 9), 0) )
  {
    Instance = ResultFromKnownLastError();
    goto LABEL_11;
  }
  return 0;
}
