/*
 * XREFs of ?SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z @ 0x180083D80
 * Callers:
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180083780 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?SetFocused@CSwitchItemGrid@@UEAAX_N@Z @ 0x180088AE0 (-SetFocused@CSwitchItemGrid@@UEAAX_N@Z.c)
 *     ?SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180088C10 (-SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?SetFocused@CMultitaskingViewFrameElement@@UEAAX_N@Z @ 0x180097FD0 (-SetFocused@CMultitaskingViewFrameElement@@UEAAX_N@Z.c)
 *     ?SetFocused@CScrollViewerHost@@UEAAX_N@Z @ 0x18009B380 (-SetFocused@CScrollViewerHost@@UEAAX_N@Z.c)
 *     ?SetFocused@CScrollViewer@@UEAAX_N@Z @ 0x18009C8B0 (-SetFocused@CScrollViewer@@UEAAX_N@Z.c)
 *     ?SetFocused@CVirtualDesktopContainerElement@@UEAAX_N@Z @ 0x180398940 (-SetFocused@CVirtualDesktopContainerElement@@UEAAX_N@Z.c)
 *     ?SetFocused@CVirtualDesktopItemElement@@UEAAX_N@Z @ 0x18039CC10 (-SetFocused@CVirtualDesktopItemElement@@UEAAX_N@Z.c)
 *     ?SetFocused@CVirtualDesktopNewElement@@UEAAX_N@Z @ 0x18039E550 (-SetFocused@CVirtualDesktopNewElement@@UEAAX_N@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UIMultitaskingViewElementRoot@@U?$InterfaceList@UIFrameElement@@U?$InterfaceList@UIInputEaterElementNotifications@@U?$InterfaceList@UIMultitaskingViewDragProvider@@U?$InterfaceList@UILightDismissElementHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007E2C0 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@UIMulti.c)
 *     ?GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800827F0 (-GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetRootElement@ElementHelpers@@YA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@@Z @ 0x1800A47F8 (-GetRootElement@ElementHelpers@@YA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMu.c)
 *     ?GetFocusedDescendant@ElementHelpers@@YA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@@Z @ 0x1800A674C (-GetFocusedDescendant@ElementHelpers@@YA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@P.c)
 *     ?GetAccessibleAncestor@ElementHelpers@@YA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@@Z @ 0x1800A728C (-GetAccessibleAncestor@ElementHelpers@@YA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CMultitaskingViewElementBase::SetFocused(CMultitaskingViewElementBase *this, volatile int *a2)
{
  char v2; // r15
  _QWORD *RootElement; // rax
  bool v5; // r14
  CMultitaskingViewFrameElement *v6; // rbx
  unsigned int (__fastcall *v7)(CMultitaskingViewFrameElement *, volatile int *); // rdi
  _QWORD *FocusedDescendant; // rax
  CMultitaskingViewElementBase *v9; // rbx
  __int64 (__fastcall *v10)(CMultitaskingViewElementBase *, const struct _GUID *, void **); // rdi
  HRESULT AccessibleObject; // eax
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  IRawElementProviderSimple *pProvider; // [rsp+50h] [rbp+30h] BYREF
  int v15; // [rsp+58h] [rbp+38h]
  CMultitaskingViewElementBase *v16; // [rsp+60h] [rbp+40h] BYREF

  v2 = 0;
  v15 = 0;
  if ( *((_BYTE *)this + 168) != (_BYTE)a2 )
  {
    *((_BYTE *)this + 168) = (_BYTE)a2;
    v5 = 0;
    if ( (_BYTE)a2 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)this + 168LL))(this) )
      {
        if ( UiaClientsAreListening() )
        {
          v2 = 1;
          RootElement = (_QWORD *)ElementHelpers::GetRootElement(&pProvider, this);
          if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*RootElement + 296LL))(*RootElement) )
            v5 = 1;
        }
      }
    }
    if ( (v2 & 1) != 0 )
    {
      v6 = (CMultitaskingViewFrameElement *)pProvider;
      if ( pProvider )
      {
        pProvider = 0LL;
        v7 = *(unsigned int (__fastcall **)(CMultitaskingViewFrameElement *, volatile int *))(*(_QWORD *)v6 + 16LL);
        if ( v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementRoot,Microsoft::WRL::Details::InterfaceList<IFrameElement,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementRoot,Microsoft::WRL::Details::InterfaceList<IFrameElement,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v6,
            a2);
        else
          ((void (__fastcall *)(CMultitaskingViewFrameElement *))v7)(v6);
      }
    }
    if ( v5 )
    {
      FocusedDescendant = (_QWORD *)ElementHelpers::GetFocusedDescendant(&pProvider, this);
      ElementHelpers::GetAccessibleAncestor(&v16, *FocusedDescendant);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&pProvider);
      v9 = v16;
      if ( !v16 )
      {
LABEL_23:
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v16);
        goto LABEL_13;
      }
      pProvider = 0LL;
      Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&pProvider);
      v10 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *, const struct _GUID *, void **))(*(_QWORD *)v9 + 368LL);
      if ( v10 == CMultitaskingViewElementBase::GetAccessibleObject )
        AccessibleObject = CMultitaskingViewElementBase::GetAccessibleObject(
                             v9,
                             &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                             (void **)&pProvider);
      else
        AccessibleObject = v10(v9, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, (void **)&pProvider);
      if ( AccessibleObject < 0 )
      {
        v12 = 1112LL;
      }
      else
      {
        AccessibleObject = UiaRaiseAutomationEvent(pProvider, 20005);
        if ( AccessibleObject >= 0 )
        {
LABEL_22:
          Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&pProvider);
          goto LABEL_23;
        }
        v12 = 1113LL;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
        (const char *)(unsigned int)AccessibleObject);
      goto LABEL_22;
    }
  }
LABEL_13:
  if ( !*((_BYTE *)this + 168) )
  {
    if ( *((_QWORD *)this + 20) )
      (*(void (__fastcall **)(CMultitaskingViewElementBase *, _QWORD))(*(_QWORD *)this + 280LL))(this, 0LL);
  }
}
