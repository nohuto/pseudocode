/*
 * XREFs of ?_GetListenerIndex@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z @ 0x180129D48
 * Callers:
 *     ?_EnsureListenerAdded@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z @ 0x180129F38 (-_EnsureListenerAdded@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z.c)
 *     ?UnregisterFromAllNotifications@CScenarioAndEventTracker@@UEAAJPEAUIScenarioAndEventListener@@@Z @ 0x1805798E0 (-UnregisterFromAllNotifications@CScenarioAndEventTracker@@UEAAJPEAUIScenarioAndEventListener@@@Z.c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012840C (-AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CScenarioAndEventTracker::_GetListenerIndex(
        CScenarioAndEventTracker *this,
        struct IScenarioAndEventListener *a2,
        unsigned __int64 *a3)
{
  unsigned __int64 v3; // r15
  int v4; // ebx
  char v5; // bp
  char v6; // si
  unsigned __int64 v7; // rdi
  __int64 v12; // rax
  __int64 v13; // rbx
  void *v14; // [rsp+50h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 18);
  v4 = 0;
  v5 = (char)v14;
  v6 = 0;
  v7 = 0LL;
  do
  {
    if ( v6 || v7 >= v3 )
      break;
    v12 = *((_QWORD *)this + 17);
    v14 = 0LL;
    v13 = *(_QWORD *)(v12 + 8 * v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v4 = CAgileObjectContainer::AutoQueryInterface(
           *(CAgileObjectContainer **)(v13 + 112),
           &GUID_2ef6b309_892b_4e54_80af_681d9340efa5,
           &v14);
    if ( v4 >= 0 )
      v5 = (unsigned int)SHIsSameObject((CMultitaskingViewElementBase *)v14, a2) != 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    if ( v4 >= 0 && v5 )
    {
      *a3 = v7;
      v6 = 1;
    }
    ++v7;
  }
  while ( v4 >= 0 );
  if ( v4 >= 0 && !v6 )
    return (unsigned int)-2147023728;
  return (unsigned int)v4;
}
