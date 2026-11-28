/*
 * XREFs of ??$_GetCallbackSite@UIQuickAccessCallback@@@CObjectWithControllerCallback@@AEAA?AV?$ComPtr@UIQuickAccessCallback@@@WRL@Microsoft@@XZ @ 0x180438BAC
 * Callers:
 *     ?_InvokeItemAndCloseFlyout@CQuickAccess@@AEAAXPEAUIShellItem@@@Z @ 0x180439E34 (-_InvokeItemAndCloseFlyout@CQuickAccess@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 *__fastcall CObjectWithControllerCallback::_GetCallbackSite<IQuickAccessCallback>(__int64 a1, __int64 *a2)
{
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 8) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
    (***(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 8))(
      *(_QWORD *)(a1 + 8),
      &GUID_6d55aad7_03e9_4772_bf87_7ae74ac1f69d,
      a2);
  }
  return a2;
}
