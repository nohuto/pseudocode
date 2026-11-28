/*
 * XREFs of ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x1803E0B64
 * Callers:
 *     ?AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z @ 0x1803D9490 (-AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z.c)
 *     ?RemoveItemByTogglingSelection@CAppInstanceView@@UEAAJPEBG@Z @ 0x1803DE410 (-RemoveItemByTogglingSelection@CAppInstanceView@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsWinRTPickerUsingCFD@CAppInstanceView@@AEAA_NXZ @ 0x1803DCFB0 (-IsWinRTPickerUsingCFD@CAppInstanceView@@AEAA_NXZ.c)
 *     ?_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z @ 0x1803DFBE4 (-_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z.c)
 *     ?_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z @ 0x1803DFCB8 (-_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z.c)
 *     ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x1803E0D20 (-_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceView::_OnItemActivated(
        __int64 a1,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        int a4)
{
  int Service; // ebx
  int v9; // esi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-20h] BYREF
  struct IShellItem *v13; // [rsp+28h] [rbp-18h] BYREF
  void *ppvOut[2]; // [rsp+30h] [rbp-10h] BYREF

  ppvOut[1] = (void *)-2LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  Service = CAppInstanceView::_CreateDelegateAppItem((IUnknown *)a1, a2, a3, &v13);
  if ( Service < 0 )
    goto LABEL_18;
  if ( !CAppInstanceView::IsWinRTPickerUsingCFD((IUnknown **)a1) )
  {
    ppvOut[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
    Service = IUnknown_QueryService(
                *(IUnknown **)(a1 + 24),
                (const GUID *const)&SID_TouchViewController,
                &GUID_1fc45c07_9e35_4276_ad7f_08603aa0f60f,
                ppvOut);
    if ( Service >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(void *, struct IShellItem *, int *))(*(_QWORD *)ppvOut[0] + 24LL))(
                  ppvOut[0],
                  v13,
                  &v12);
      if ( Service >= 0 )
        Service = v12 != a4;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
    goto LABEL_18;
  }
  v9 = a4 - 1;
  if ( v9 )
  {
    if ( v9 != 1 )
      goto LABEL_12;
    v10 = CAppInstanceView::_DeselectFileItem((CAppInstanceView *)a1, a2);
  }
  else
  {
    v10 = CAppInstanceView::_SelectFileItem((CAppInstanceView *)a1, a2, v13);
  }
  Service = v10;
LABEL_12:
  if ( Service >= 0 )
  {
    ppvOut[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 24),
           &IID_IFileDialogPrivate,
           &GUID_000214f1_0000_0000_c000_000000000046,
           ppvOut) >= 0 )
      Service = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut[0] + 32LL))(
                  ppvOut[0],
                  a1 + 32,
                  2LL);
    if ( Service < 0 )
      Service = CAppInstanceView::_DeselectFileItem((CAppInstanceView *)a1, a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  }
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)Service;
}
