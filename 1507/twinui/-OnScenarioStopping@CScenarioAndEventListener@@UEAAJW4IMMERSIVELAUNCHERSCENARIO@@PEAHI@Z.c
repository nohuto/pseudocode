/*
 * XREFs of ?OnScenarioStopping@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1805795E0
 * Callers:
 *     ?_NotifyListenersScenarioStopping@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x180579B6C (-_NotifyListenersScenarioStopping@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHERSCENARIO@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012840C (-AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CScenarioAndEventListener::OnScenarioStopping(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4)
{
  int v5; // ebx
  void *v10; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  if ( *(_BYTE *)((int)a2 + a1 + 4LL * (int)a2 + 43) )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v5 = CAgileObjectContainer::AutoQueryInterface(
           *(CAgileObjectContainer **)(a1 + 112),
           &GUID_2ef6b309_892b_4e54_80af_681d9340efa5,
           &v10);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, _QWORD))(*(_QWORD *)v10 + 48LL))(v10, a2, a3, a4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)v5;
}
