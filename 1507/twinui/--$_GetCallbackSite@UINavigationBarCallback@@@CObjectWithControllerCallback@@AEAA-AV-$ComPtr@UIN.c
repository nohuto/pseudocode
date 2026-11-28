/*
 * XREFs of ??$_GetCallbackSite@UINavigationBarCallback@@@CObjectWithControllerCallback@@AEAA?AV?$ComPtr@UINavigationBarCallback@@@WRL@Microsoft@@XZ @ 0x180440AF0
 * Callers:
 *     ??$_Callback@UINavigationBarCallback@@@CObjectWithControllerCallback@@IEAAJP8INavigationBarCallback@@EAAJXZ@Z @ 0x180440A84 (--$_Callback@UINavigationBarCallback@@@CObjectWithControllerCallback@@IEAAJP8INavigationBarCallb.c)
 *     ?OnListenedEvent@CNavigationBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180441310 (-OnListenedEvent@CNavigationBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 *__fastcall CObjectWithControllerCallback::_GetCallbackSite<INavigationBarCallback>(__int64 a1, __int64 *a2)
{
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 8) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
    (***(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 8))(
      *(_QWORD *)(a1 + 8),
      &GUID_3a1f239b_807f_4260_be74_a62182f55916,
      a2);
  }
  return a2;
}
