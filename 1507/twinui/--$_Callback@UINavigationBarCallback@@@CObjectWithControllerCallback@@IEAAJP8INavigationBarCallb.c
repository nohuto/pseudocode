/*
 * XREFs of ??$_Callback@UINavigationBarCallback@@@CObjectWithControllerCallback@@IEAAJP8INavigationBarCallback@@EAAJXZ@Z @ 0x180440A84
 * Callers:
 *     ?OnListenedEvent@CNavigationBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180441310 (-OnListenedEvent@CNavigationBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_UpdateCommandBarVisibility@CNavigationBar@@AEAAJXZ @ 0x180442608 (-_UpdateCommandBarVisibility@CNavigationBar@@AEAAJXZ.c)
 *     ?_UpdateUpButton@CNavigationBar@@AEAAXXZ @ 0x180442774 (-_UpdateUpButton@CNavigationBar@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_GetCallbackSite@UINavigationBarCallback@@@CObjectWithControllerCallback@@AEAA?AV?$ComPtr@UINavigationBarCallback@@@WRL@Microsoft@@XZ @ 0x180440AF0 (--$_GetCallbackSite@UINavigationBarCallback@@@CObjectWithControllerCallback@@AEAA-AV-$ComPtr@UIN.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObjectWithControllerCallback::_Callback<INavigationBarCallback>(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64))
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  CObjectWithControllerCallback::_GetCallbackSite<INavigationBarCallback>(a1, &v5);
  if ( v5 )
    v3 = a2(v5);
  else
    v3 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return v3;
}
