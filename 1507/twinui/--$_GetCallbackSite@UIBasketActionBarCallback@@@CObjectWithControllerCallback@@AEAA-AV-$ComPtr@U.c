/*
 * XREFs of ??$_GetCallbackSite@UIBasketActionBarCallback@@@CObjectWithControllerCallback@@AEAA?AV?$ComPtr@UIBasketActionBarCallback@@@WRL@Microsoft@@XZ @ 0x180430054
 * Callers:
 *     ??$_Callback@UIBasketActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IBasketActionBarCallback@@EAAJXZ@Z @ 0x18042FF24 (--$_Callback@UIBasketActionBarCallback@@@CObjectWithControllerCallback@@IEAAJP8IBasketActionBarC.c)
 *     ??$_CallbackWithParam@UIBasketActionBarCallback@@PEAUIShellItem@@@CObjectWithControllerCallback@@IEAAJP8IBasketActionBarCallback@@EAAJPEAUIShellItem@@@Z0@Z @ 0x18042FF90 (--$_CallbackWithParam@UIBasketActionBarCallback@@PEAUIShellItem@@@CObjectWithControllerCallback@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 *__fastcall CObjectWithControllerCallback::_GetCallbackSite<IBasketActionBarCallback>(__int64 a1, __int64 *a2)
{
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 8) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
    (***(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 8))(
      *(_QWORD *)(a1 + 8),
      &GUID_73c326d5_df2c_4472_8c3d_fc5cba1df2f7,
      a2);
  }
  return a2;
}
