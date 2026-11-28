/*
 * XREFs of ?_DismissFlyouts@CTileView@@AEAAXXZ @ 0x18011CC64
 * Callers:
 *     ?SetLayout@CTileView@@UEAAXPEAUIGridLayout@@@Z @ 0x180119DE0 (-SetLayout@CTileView@@UEAAXPEAUIGridLayout@@@Z.c)
 *     ?_SetZoomDefaults@CTileView@@AEAAJW4SET_ZOOM_DEFAULT_FLAGS@@@Z @ 0x18011CBC0 (-_SetZoomDefaults@CTileView@@AEAAJW4SET_ZOOM_DEFAULT_FLAGS@@@Z.c)
 *     ?ShowResizeFlyout@CTileView@@UEAAJPEAUHWND__@@AEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@PEBUtagRECT@@@Z @ 0x1802D2240 (-ShowResizeFlyout@CTileView@@UEAAJPEAUHWND__@@AEBV-$CCoSimpleArray@V-$ComPtr@UIShellItem@@@WRL@M.c)
 *     ?ShowUninstallFlyout@CTileView@@UEAAJPEAUHWND__@@AEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@W4UNINSTALL_FLYOUT_FLAGS@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@@Z @ 0x1802D2350 (-ShowUninstallFlyout@CTileView@@UEAAJPEAUHWND__@@AEBV-$CCoSimpleArray@V-$ComPtr@UIShellItem@@@WR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileView::_DismissFlyouts(CTileView *this)
{
  __int64 *v1; // r14
  __int64 v3; // rsi
  __int64 *v4; // rsi
  __int64 v5; // rdi

  v1 = (__int64 *)((char *)this + 576);
  v3 = *((_QWORD *)this + 72);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 32LL))(*((_QWORD *)this + 72));
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v1);
  }
  v4 = (__int64 *)((char *)this + 584);
  v5 = *((_QWORD *)this + 73);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
  }
}
