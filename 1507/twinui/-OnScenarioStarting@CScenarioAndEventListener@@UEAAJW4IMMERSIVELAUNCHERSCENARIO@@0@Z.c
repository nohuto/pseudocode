/*
 * XREFs of ?OnScenarioStarting@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0@Z @ 0x1805794A0
 * Callers:
 *     ?_NotifyListenersScenarioStarting@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHERSCENARIO@@0@Z @ 0x180579B00 (-_NotifyListenersScenarioStarting@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHERSCENARIO@@0@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012840C (-AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CScenarioAndEventListener::OnScenarioStarting(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v4; // ebx
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  if ( *(_BYTE *)((int)a2 + 8LL + a1 + 4 * ((int)a2 + 8LL)) )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    v4 = CAgileObjectContainer::AutoQueryInterface(
           *(CAgileObjectContainer **)(a1 + 112),
           &GUID_2ef6b309_892b_4e54_80af_681d9340efa5,
           &v8);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  return (unsigned int)v4;
}
