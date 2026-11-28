/*
 * XREFs of ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800629F4
 * Callers:
 *     ??_GNavigationControllerStatics@@UEAAPEAXI@Z @ 0x180061DE0 (--_GNavigationControllerStatics@@UEAAPEAXI@Z.c)
 *     ?Attach@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x1800BB1B4 (-Attach@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEA.c)
 *     ?StartAsync@GameControllerVirtualKeyManager@@AEAAXXZ @ 0x1800BCB10 (-StartAsync@GameControllerVirtualKeyManager@@AEAAXXZ.c)
 *     ??1GameControllerVirtualKeyManager@@UEAA@XZ @ 0x1801344A8 (--1GameControllerVirtualKeyManager@@UEAA@XZ.c)
 *     ??1Event@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801BC324 (--1Event@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??_EXUSBNavigationController@@UEAAPEAXI@Z @ 0x18026D220 (--_EXUSBNavigationController@@UEAAPEAXI@Z.c)
 *     ?CreateGameController@NavigationControllerStatics@@UEAAJPEAUIInspectable@@PEAPEAUICustomGameController@Extensibility@Input@Gaming@Windows@@@Z @ 0x18026D310 (-CreateGameController@NavigationControllerStatics@@UEAAJPEAUIInspectable@@PEAPEAUICustomGameCont.c)
 * Callees:
 *     ?InternalClose@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180062A50 (-InternalClose@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microso.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close(
        __int64 a1)
{
  __int64 (*v2)(void); // rdi
  char v3; // al
  int LastError; // eax

  if ( *(_QWORD *)(a1 + 8) )
  {
    v2 = **(__int64 (***)(void))a1;
    if ( v2 == Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::InternalClose )
      v3 = Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::InternalClose();
    else
      v3 = ((__int64 (__fastcall *)(__int64))v2)(a1);
    if ( !v3 )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      JUMPOUT(0x18018B21ALL);
    }
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
