/*
 * XREFs of ?IsWinRTPickerUsingCFD@CAppInstanceView@@AEAA_NXZ @ 0x1803DCFB0
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1803DA270 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 *     ?GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803DB890 (-GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SelectItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x1803DED80 (-SelectItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x1803E0B64 (-_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CAppInstanceView::IsWinRTPickerUsingCFD(IUnknown **this)
{
  bool v2; // si
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(this[3], &IID_IFilePickerInternal, &GUID_c13b3d3a_10d6_43f5_98db_b7ddd987b33d, &ppvOut) >= 0 )
    v2 = (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 160LL))(ppvOut) != 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v2;
}
