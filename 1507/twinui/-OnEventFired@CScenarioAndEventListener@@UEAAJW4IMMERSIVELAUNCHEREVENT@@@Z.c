/*
 * XREFs of ?OnEventFired@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHEREVENT@@@Z @ 0x1805792E0
 * Callers:
 *     ?_NotifyListenersEventFired@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHEREVENT@@@Z @ 0x180579AA4 (-_NotifyListenersEventFired@CScenarioAndEventTracker@@AEAAJW4IMMERSIVELAUNCHEREVENT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012840C (-AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CScenarioAndEventListener::OnEventFired(__int64 a1, unsigned int a2)
{
  int v3; // ebx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( *(_BYTE *)(a1 + 2LL * (int)a2 + 111) )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
    v3 = CAgileObjectContainer::AutoQueryInterface(
           *(CAgileObjectContainer **)(a1 + 112),
           &GUID_2ef6b309_892b_4e54_80af_681d9340efa5,
           &v6);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v6 + 72LL))(v6, a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  }
  return (unsigned int)v3;
}
