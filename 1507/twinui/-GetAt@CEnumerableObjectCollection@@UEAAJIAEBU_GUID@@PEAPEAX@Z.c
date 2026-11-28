/*
 * XREFs of ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18007BFB0
 * Callers:
 *     ?ControlLost@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z @ 0x180033290 (-ControlLost@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown.c)
 *     ??$DoWorkForEachMonitor@V_lambda_1da4ba3b7380b1b315beaa2e6067a527_@@@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1V_lambda_1da4ba3b7380b1b315beaa2e6067a527_@@@Z @ 0x180034644 (--$DoWorkForEachMonitor@V_lambda_1da4ba3b7380b1b315beaa2e6067a527_@@@ShellPositionerManager@@AEA.c)
 *     ?_FindDesktopForView@CVirtualDesktopForegroundPolicy@@AEAAJPEAUIApplicationView@@PEAPEAUIVirtualDesktop@@@Z @ 0x180042FE0 (-_FindDesktopForView@CVirtualDesktopForegroundPolicy@@AEAAJPEAUIApplicationView@@PEAPEAUIVirtual.c)
 *     ?ControlGained@FullScreenPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180066C70 (-ControlGained@FullScreenPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknow.c)
 *     ??$_ForEachGridItem@V_lambda_9c9225cc87848cb905095f2773908f7a_@@@GridLayoutFactory@@AEAAJAEBV_lambda_9c9225cc87848cb905095f2773908f7a_@@@Z @ 0x1800A2DB8 (--$_ForEachGridItem@V_lambda_9c9225cc87848cb905095f2773908f7a_@@@GridLayoutFactory@@AEAAJAEBV_la.c)
 *     ??$_ForEachGridItem@V_lambda_2596ab2dfc49029f5c04ce568e2f9bcb_@@@GridLayoutFactory@@AEAAJAEBV_lambda_2596ab2dfc49029f5c04ce568e2f9bcb_@@@Z @ 0x1800A2F6C (--$_ForEachGridItem@V_lambda_2596ab2dfc49029f5c04ce568e2f9bcb_@@@GridLayoutFactory@@AEAAJAEBV_la.c)
 *     ?RuntimeClassInitialize@VirtualDesktopItemCollection@@QEAAJPEAUIVirtualDesktopItemFactory@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x1800AE404 (-RuntimeClassInitialize@VirtualDesktopItemCollection@@QEAAJPEAUIVirtualDesktopItemFactory@@PEAUI.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktop@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180042E00 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktop@@U-$InterfaceList@VFtmBase@WRL@.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A45C0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIMultita.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEnumerableObjectCollection::GetAt(
        CEnumerableObjectCollection *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int CanCastTo; // esi
  __int64 (__fastcall ***v7)(__int64, __int64, void **); // rsi
  __int64 (__fastcall *v8)(__int64, __int64, void **); // rbp
  const GUID *v9; // rcx
  _DWORD *v10; // r8
  __int64 (__fastcall ****v11)(__int64, __int64, void **); // r9

  *a4 = 0LL;
  CanCastTo = -2147024809;
  if ( a2 < *((_DWORD *)this + 12) )
  {
    _mm_lfence();
    v7 = *(__int64 (__fastcall ****)(__int64, __int64, void **))(*((_QWORD *)this + 5) + 8LL * a2);
    v8 = **v7;
    if ( (char *)v8 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      *a4 = 0LL;
      if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *v11 = v7;
        ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, void **)))(*v7)[1])(v7);
        return 0;
      }
      else
      {
        if ( *v10 == 1138479776
          && v10[1] == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data2
          && v10[2] == *(_DWORD *)GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4
          && v10[3] == *(_DWORD *)&GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861.Data4[4]
          || InlineIsEqualGUID(v9, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d) )
        {
          *v11 = v7;
          CanCastTo = 0;
        }
        else
        {
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                        v7 + 25,
                        a3,
                        v11);
          if ( CanCastTo < 0 )
            return (unsigned int)CanCastTo;
        }
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
      }
    }
    else if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      return (unsigned int)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                             (__int64)v7,
                             (__int64)a3,
                             a4);
    }
    else
    {
      return (unsigned int)v8((__int64)v7, (__int64)a3, a4);
    }
  }
  return (unsigned int)CanCastTo;
}
