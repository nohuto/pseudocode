/*
 * XREFs of ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x18009AEBC
 * Callers:
 *     ??$_NotifyFrameEvent@V_lambda_f53491271e1b7c958fc1c821f98bdcbf_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_f53491271e1b7c958fc1c821f98bdcbf_@@@Z @ 0x1800977D4 (--$_NotifyFrameEvent@V_lambda_f53491271e1b7c958fc1c821f98bdcbf_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 *     ?KeyUp@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x180098190 (-KeyUp@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180098FF0 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??$CallControllerAsync@UIDismissAnimationController@@$$$V@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@P8IDismissAnimationController@@EAAXXZ@Z @ 0x180382DD0 (--$CallControllerAsync@UIDismissAnimationController@@$$$V@AsyncControllerHelpers@@YAXAEAV-$ComPt.c)
 *     ??$_NotifyFrameEvent@V_lambda_17b708dce5d2614843c936f6e3eb6769_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_17b708dce5d2614843c936f6e3eb6769_@@@Z @ 0x180396F04 (--$_NotifyFrameEvent@V_lambda_17b708dce5d2614843c936f6e3eb6769_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 *     ??$_NotifyFrameEvent@V_lambda_a2156c1d02b905db03613f0e32208f34_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_a2156c1d02b905db03613f0e32208f34_@@@Z @ 0x180396FB4 (--$_NotifyFrameEvent@V_lambda_a2156c1d02b905db03613f0e32208f34_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 *     ??$CallControllerAsync@UISwitchItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@P8ISwitchItemController@@EAAXPEAUISwitchItem@@@ZV?$ComPtr@UISwitchItem@@@23@@Z @ 0x18039752C (--$CallControllerAsync@UISwitchItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV-$C.c)
 *     ??$CallControllerAsync@UISwitchItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@P8ISwitchItemController@@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@ZV?$ComPtr@UISwitchItem@@@23@V?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x1803975BC (--$CallControllerAsync@UISwitchItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControl.c)
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@ZV?$ComPtr@UISwitchItem@@@23@V?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x18039B50C (--$CallControllerAsync@UIVirtualDesktopItemController@@UISwitchItem@@UIVirtualDesktopItem@@@Asyn.c)
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUIVirtualDesktopItem@@@ZV?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x18039B5A0 (--$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHel.c)
 *     ?v_OnDrop@CVirtualDesktopNewElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18039ED60 (-v_OnDrop@CVirtualDesktopNewElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingVi.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall AsyncControllerHelpers::GetControllerApartment(int (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  int (__fastcall **v1)(_QWORD, GUID *, __int64 *); // rax
  unsigned int v2; // esi
  __int64 v3; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v5 = 0LL;
  v2 = 2;
  if ( (*v1)(a1, &GUID_09c24c3c_95c7_4af9_8c9f_5017de9b9800, &v5) >= 0
    && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5) )
  {
    v2 = 4;
  }
  v3 = v5;
  if ( v5 )
  {
    v5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v2;
}
