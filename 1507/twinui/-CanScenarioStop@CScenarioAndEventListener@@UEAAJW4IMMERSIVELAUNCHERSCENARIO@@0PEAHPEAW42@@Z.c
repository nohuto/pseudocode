/*
 * XREFs of ?CanScenarioStop@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0PEAHPEAW42@@Z @ 0x180579160
 * Callers:
 *     ?_NotifyListenersCanScenarioStop@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHERSCENARIO@@0PEAHPEAW42@@Z @ 0x180579A00 (-_NotifyListenersCanScenarioStop@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHERSCENARIO@@0PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012840C (-AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CScenarioAndEventListener::CanScenarioStop(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  int v6; // ebx
  void *v11; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0;
  if ( *(_BYTE *)((int)a2 + a1 + 4LL * (int)a2 + 42) )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v6 = CAgileObjectContainer::AutoQueryInterface(
           *(CAgileObjectContainer **)(a1 + 112),
           &GUID_2ef6b309_892b_4e54_80af_681d9340efa5,
           &v11);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64, __int64))(*(_QWORD *)v11 + 40LL))(
             v11,
             a2,
             a3,
             a4,
             a5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  return (unsigned int)v6;
}
