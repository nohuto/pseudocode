/*
 * XREFs of ??$_GetCallbackSite@UISaveActionBarCallback@@@CObjectWithControllerCallback@@AEAA?AV?$ComPtr@UISaveActionBarCallback@@@WRL@Microsoft@@XZ @ 0x18043011C
 * Callers:
 *     ?OnListenedPropertyChanged@CSaveActionBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180432590 (-OnListenedPropertyChanged@CSaveActionBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVVa.c)
 *     ?SetCurrentFilterIndex@CSaveActionBar@@UEAAJH@Z @ 0x1804334F0 (-SetCurrentFilterIndex@CSaveActionBar@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 *__fastcall CObjectWithControllerCallback::_GetCallbackSite<ISaveActionBarCallback>(__int64 a1, __int64 *a2)
{
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 8) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
    (***(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 8))(
      *(_QWORD *)(a1 + 8),
      &GUID_1f626140_b24b_4cba_bb85_5996aaaeddab,
      a2);
  }
  return a2;
}
