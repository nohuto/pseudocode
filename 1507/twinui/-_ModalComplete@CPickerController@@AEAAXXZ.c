/*
 * XREFs of ?_ModalComplete@CPickerController@@AEAAXXZ @ 0x18041CDE8
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180414460 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 *     ?v_PrepareForModal@CPickerController@@MEAAJXZ @ 0x180420950 (-v_PrepareForModal@CPickerController@@MEAAJXZ.c)
 * Callees:
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x180015584 (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ @ 0x180290FAC (-ReleaseListener@-$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAXXZ @ 0x1804184A8 (-RemoveAll@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 *     ?_SetSiteOnChildren@CPickerController@@AEAAXPEAUIUnknown@@@Z @ 0x18041E94C (-_SetSiteOnChildren@CPickerController@@AEAAXPEAUIUnknown@@@Z.c)
 */

void __fastcall CPickerController::_ModalComplete(CPickerController *this)
{
  IUnknown *v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rdi
  __int64 v5; // rcx
  DirectUI::Element *v6; // rcx
  __int64 v7; // rdi

  CCrashDetector::StopMonitoring((CPickerController *)((char *)this + 528));
  CPickerController::_SetSiteOnChildren(this, 0LL);
  v2 = (IUnknown *)*((_QWORD *)this + 98);
  if ( v2 )
    IUnknown_SetSite(v2, 0LL);
  v3 = *((_QWORD *)this + 83);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 80LL))(
      *((_QWORD *)this + 83),
      *((unsigned int *)this + 302));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 83) + 32LL))(*((_QWORD *)this + 83));
  }
  v4 = *((_QWORD *)this + 31);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 80LL))(*((_QWORD *)this + 31));
  CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::RemoveAll((__int64)this + 1288);
  v5 = *((_QWORD *)this + 86);
  if ( v5 )
  {
    if ( (int)CoreIsWindowServiceSupported(v5, &SID_SystemUIInputHostHandler) >= 0 )
      CoreUnregisterWindowService(*((_QWORD *)this + 86), &SID_SystemUIInputHostHandler);
    RemovePropW(*((HWND *)this + 86), L"ImmersiveComponentOwnedWindow");
    v6 = (DirectUI::Element *)*((_QWORD *)this + 70);
    if ( v6 )
    {
      DirectUI::Element::Destroy(v6, 0);
      CSafeElementListenerPtr<UIBasketBar>::ReleaseListener((__int64)this + 552);
    }
    DestroyWindow(*((HWND *)this + 86));
    *((_QWORD *)this + 86) = 0LL;
  }
  v7 = *((_QWORD *)this + 114);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD, GUID *, __int64, _QWORD))(*(_QWORD *)v7 + 32LL))(
      *((_QWORD *)this + 114),
      &GUID_NULL,
      -1LL,
      0LL);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)this + 46);
}
