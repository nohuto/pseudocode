/*
 * XREFs of ?_CheckSmartRestart@CSwitchController@@AEAAXPEBG@Z @ 0x18004F9CC
 * Callers:
 *     ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1800503D0 (-SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 *     ?_CheckSmartRestart@CSwitchController@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x1801DEBD0 (-_CheckSmartRestart@CSwitchController@@AEAAXPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_SQMSmartRestart@CSwitchController@@CAXPEAUIImmersiveApplication@@@Z @ 0x1801DF0C4 (-s_SQMSmartRestart@CSwitchController@@CAXPEAUIImmersiveApplication@@@Z.c)
 */

void __fastcall CSwitchController::_CheckSmartRestart(CSwitchController *this, const unsigned __int16 *a2)
{
  struct IImmersiveApplication **v2; // rsi
  int v5; // [rsp+50h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp+20h] BYREF

  v2 = (struct IImmersiveApplication **)((char *)this + 112);
  if ( *((_QWORD *)this + 14) )
  {
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( (!CompareFileTime((const FILETIME *)this + 15, &CSwitchController::c_ftEmpty)
       || CompareFileTime((const FILETIME *)this + 15, &SystemTimeAsFileTime) > 0)
      && (*(int (__fastcall **)(struct IImmersiveApplication *, const unsigned __int16 *, int *))(*(_QWORD *)*v2 + 88LL))(
           *v2,
           a2,
           &v5) >= 0
      && v5 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 1),
             (const GUID *const)&SID_ProcessLifetimeManagerControl,
             &GUID_e2846633_9658_47d9_8f8a_f9731fd9ecd6,
             &ppvOut) >= 0 )
      {
        (*(void (__fastcall **)(void *, struct IImmersiveApplication *, __int64))(*(_QWORD *)ppvOut + 184LL))(
          ppvOut,
          *v2,
          2LL);
        CSwitchController::s_SQMSmartRestart(*v2);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v2);
        *((FILETIME *)this + 15) = CSwitchController::c_ftEmpty;
      }
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&ppvOut);
    }
  }
}
