/*
 * XREFs of ?AccessibleElement_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@W4AccessibleElementFlags@@JAEBU_GUID@@PEAPEAX@Z @ 0x1800A249C
 * Callers:
 *     ?v_InitAccessibleObject@CMultitaskingViewElementBase@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x180081990 (-v_InitAccessibleObject@CMultitaskingViewElementBase@@MEAAJPEAUIWeakReference@WeakReference@@AEB.c)
 *     ?v_InitAccessibleObject@CSwitchItemGrid@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800881E0 (-v_InitAccessibleObject@CSwitchItemGrid@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPE.c)
 *     ?v_InitAccessibleObject@CMultitaskingViewFrameElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x180097F70 (-v_InitAccessibleObject@CMultitaskingViewFrameElement@@MEAAJPEAUIWeakReference@WeakReference@@AE.c)
 *     ?v_InitAccessibleObject@CScrollViewer@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x18009C220 (-v_InitAccessibleObject@CScrollViewer@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX.c)
 *     ?v_InitAccessibleObject@LightDismissElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A2470 (-v_InitAccessibleObject@LightDismissElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@P.c)
 *     ?v_InitAccessibleObject@CVirtualDesktopItemElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x18039D8F0 (-v_InitAccessibleObject@CVirtualDesktopItemElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_.c)
 *     ?v_InitAccessibleObject@CVirtualDesktopNewElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x18039EAC0 (-v_InitAccessibleObject@CVirtualDesktopNewElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_G.c)
 *     ?v_InitAccessibleObject@SwitchItemThumbnailElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A2710 (-v_InitAccessibleObject@SwitchItemThumbnailElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_.c)
 *     ?v_InitAccessibleObject@CVirtualDesktopContainerElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A80A0 (-v_InitAccessibleObject@CVirtualDesktopContainerElement@@MEAAJPEAUIWeakReference@WeakReference@@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIRawElementProviderFragmentRoot@@U?$InterfaceList@UIInvokeProvider@@U?$InterfaceList@UISelectionProvider@@U?$InterfaceList@UISelectionItemProvider@@U?$InterfaceList@UIScrollProvider@@U?$InterfaceList@UIScrollItemProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A05F0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIRawElem.c)
 *     ??$MakeAndInitialize@VAccessibleElement@@V1@AEAPEAUIWeakReference@WeakReference@@AEAW4AccessibleElementFlags@@AEAJ@Details@WRL@Microsoft@@YAJPEAPEAVAccessibleElement@@AEAPEAUIWeakReference@WeakReference@@AEAW4AccessibleElementFlags@@AEAJ@Z @ 0x1800A26B0 (--$MakeAndInitialize@VAccessibleElement@@V1@AEAPEAUIWeakReference@WeakReference@@AEAW4Accessible.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall AccessibleElement_CreateInstance(__int64 a1, int a2, int a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  int v7; // eax
  _QWORD *v8; // rbx
  int CanCastTo; // ebp
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  volatile int *v12; // rdx
  __int64 v13; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF
  int v17; // [rsp+48h] [rbp+10h] BYREF
  int v18; // [rsp+50h] [rbp+18h] BYREF

  v18 = a3;
  v17 = a2;
  v16 = a1;
  v5 = a5;
  a5 = 0LL;
  *v5 = 0LL;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<AccessibleElement,AccessibleElement,WeakReference::IWeakReference * &,enum AccessibleElementFlags &,long &>(
         &a5,
         &v16,
         &v17,
         &v18);
  v8 = a5;
  CanCastTo = v7;
  if ( v7 < 0 )
  {
    v10 = (unsigned int)v7;
    v11 = 769LL;
LABEL_33:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
      (const char *)v10);
    goto LABEL_34;
  }
  *v5 = 0LL;
  if ( *(_DWORD *)a4
    || *(_DWORD *)(a4 + 4) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || *(_DWORD *)(a4 + 8) != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)(a4 + 12) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( *(_DWORD *)a4 == -690132783
      && *(_DWORD *)(a4 + 4) == *(_DWORD *)&GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c.Data2
      && *(_DWORD *)(a4 + 8) == *(_DWORD *)GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c.Data4
      && *(_DWORD *)(a4 + 12) == *(_DWORD *)&GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c.Data4[4] )
    {
      *v5 = v8;
    }
    else
    {
      if ( InlineIsEqualGUID((const GUID *)a4, &GUID_f7063da8_8359_439c_9297_bbc5299a7d87) )
      {
        *v5 = v13;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IInvokeProvider,Microsoft::WRL::Details::InterfaceList<ISelectionProvider,Microsoft::WRL::Details::InterfaceList<ISelectionItemProvider,Microsoft::WRL::Details::InterfaceList<IScrollProvider,Microsoft::WRL::Details::InterfaceList<IScrollItemProvider,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
                      v13 + 8,
                      a4,
                      v5);
      }
      if ( CanCastTo >= 0 )
        goto LABEL_30;
      if ( *(_DWORD *)a4 == -1317183097
        && *(_DWORD *)(a4 + 4) == *(_DWORD *)&GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data2
        && *(_DWORD *)(a4 + 8) == *(_DWORD *)GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data4
        && *(_DWORD *)(a4 + 12) == *(_DWORD *)&GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data4[4] )
      {
        *v5 = v8 + 8;
      }
      else
      {
        if ( *(_DWORD *)a4 != -802864655
          || *(_DWORD *)(a4 + 4) != *(_DWORD *)&GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data2
          || *(_DWORD *)(a4 + 8) != *(_DWORD *)GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data4
          || *(_DWORD *)(a4 + 12) != *(_DWORD *)&GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data4[4] )
        {
          CanCastTo = -2147467262;
LABEL_29:
          if ( CanCastTo < 0 )
          {
            v10 = (unsigned int)CanCastTo;
            v11 = 770LL;
            goto LABEL_33;
          }
LABEL_30:
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
          goto LABEL_34;
        }
        *v5 = v8 + 9;
      }
    }
    CanCastTo = 0;
    goto LABEL_29;
  }
  *v5 = v8;
  (*(void (__fastcall **)(_QWORD *))(*v8 + 8LL))(v8);
  CanCastTo = 0;
LABEL_34:
  if ( v8 )
  {
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v8 + 108), v12) )
    {
      (*(void (__fastcall **)(_QWORD *, __int64))(*v8 + 56LL))(v8, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return (unsigned int)CanCastTo;
}
