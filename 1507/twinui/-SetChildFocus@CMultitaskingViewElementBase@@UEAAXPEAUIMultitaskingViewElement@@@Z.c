/*
 * XREFs of ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180083780
 * Callers:
 *     ?SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180088C10 (-SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?_SetFocusToControl@CMultitaskingViewFrame@@AEAAJW4MultitaskingViewControlFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x180099D74 (-_SetFocusToControl@CMultitaskingViewFrame@@AEAAJW4MultitaskingViewControlFlags@@AEBU_GUID@@PEAP.c)
 *     ?SetFocused@CScrollViewerHost@@UEAAX_N@Z @ 0x18009B380 (-SetFocused@CScrollViewerHost@@UEAAX_N@Z.c)
 *     ?SetFocused@CScrollViewer@@UEAAX_N@Z @ 0x18009C8B0 (-SetFocused@CScrollViewer@@UEAAX_N@Z.c)
 *     ?SetChildFocus@CVirtualDesktopContainerElement@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1803A7F00 (-SetChildFocus@CVirtualDesktopContainerElement@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z @ 0x180083D80 (-SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z.c)
 *     ?SetFocused@CSwitchItemGrid@@UEAAX_N@Z @ 0x180088AE0 (-SetFocused@CSwitchItemGrid@@UEAAX_N@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ @ 0x1800964A0 (-UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ.c)
 *     ?SetFocused@CScrollViewerHost@@UEAAX_N@Z @ 0x18009B380 (-SetFocused@CScrollViewerHost@@UEAAX_N@Z.c)
 *     ?SetFocused@CScrollViewer@@UEAAX_N@Z @ 0x18009C8B0 (-SetFocused@CScrollViewer@@UEAAX_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCShrinkButtonElement@@U?$InterfaceList@UIMultitaskingViewDragSource@@U?$InterfaceList@UISwitchItemThumbnailElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180393088 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCShrinkButtonElement@@U-$InterfaceList@UIMultit.c)
 */

void __fastcall CMultitaskingViewElementBase::SetChildFocus(
        CMultitaskingViewElementBase *this,
        struct IMultitaskingViewElement *a2)
{
  CMultitaskingViewElementBase *v2; // rdi
  struct IMultitaskingViewElement *v3; // r12
  __int64 (__fastcall *v5)(); // rbx
  CMultitaskingViewElementBase *v6; // rbx
  __int64 v7; // r14
  __int64 v8; // rbp
  struct IMultitaskingViewElement *v9; // r14
  int (__fastcall **v10)(struct IMultitaskingViewElement *, GUID *, __int64 *); // rax
  int v11; // r13d
  char v12; // bp
  __int64 v13; // rcx
  __int64 v14; // rsi
  int (__fastcall **v15)(CMultitaskingViewElementBase *, GUID *, __int64 *); // rax
  int v16; // ebp
  bool v17; // zf
  void (*v18)(CMultitaskingViewElementBase *__hidden, bool); // rsi
  __int64 v19; // rsi
  void (*v20)(CMultitaskingViewElementBase *__hidden, bool); // rsi
  __int64 v21; // rsi
  __int64 v22; // [rsp+20h] [rbp-48h] BYREF
  __int64 v23; // [rsp+28h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v25; // [rsp+70h] [rbp+8h] BYREF
  __int64 v26; // [rsp+78h] [rbp+10h] BYREF

  v2 = (CMultitaskingViewElementBase *)*((_QWORD *)this + 20);
  v3 = a2;
  if ( v2 )
  {
    v5 = *(__int64 (__fastcall **)())(*(_QWORD *)v2 + 8LL);
    if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v2);
    else
      ((void (__fastcall *)(CMultitaskingViewElementBase *))v5)(v2);
  }
  v6 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(struct IMultitaskingViewElement *))(*(_QWORD *)v3 + 8LL))(v3);
    v7 = 0LL;
    v8 = 0LL;
    if ( *((_QWORD *)this + 2) )
    {
      while ( 1 )
      {
        v9 = *(struct IMultitaskingViewElement **)(*((_QWORD *)this + 1) + 8 * v8);
        if ( v9 )
        {
          if ( v9 == v3 )
            break;
          v10 = *(int (__fastcall ***)(struct IMultitaskingViewElement *, GUID *, __int64 *))v9;
          v26 = 0LL;
          v25 = 0LL;
          if ( (*v10)(v9, &GUID_00000000_0000_0000_c000_000000000046, &v26) >= 0 )
          {
            v11 = (**(__int64 (__fastcall ***)(struct IMultitaskingViewElement *, GUID *, __int64 *))v3)(
                    v3,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    &v25);
            if ( v11 >= 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
            if ( v11 >= 0 && v26 == v25 )
              break;
          }
        }
        if ( (unsigned __int64)++v8 >= *((_QWORD *)this + 2) )
        {
          v7 = 0LL;
          goto LABEL_16;
        }
      }
      v7 = v8;
      v12 = 1;
    }
    else
    {
LABEL_16:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x20F,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
        (const char *)0x8002802BLL);
      v12 = 0;
    }
    (*(void (__fastcall **)(struct IMultitaskingViewElement *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( v12 )
    {
      v13 = *(_QWORD *)(*((_QWORD *)this + 1) + 8 * v7);
      if ( v13 )
      {
        v6 = *(CMultitaskingViewElementBase **)(*((_QWORD *)this + 1) + 8 * v7);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      }
    }
  }
  if ( *((CMultitaskingViewElementBase **)this + 20) != v6 )
  {
    if ( v6 )
      (*(void (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v6 + 8LL))(v6);
    v14 = *((_QWORD *)this + 20);
    *((_QWORD *)this + 20) = v6;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( !v2 || !v6 )
  {
    v17 = v2 == v6;
LABEL_35:
    if ( !v17 )
      goto LABEL_36;
LABEL_72:
    if ( v6 )
      (*(void (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v6 + 16LL))(v6);
    goto LABEL_74;
  }
  if ( v2 == v6 )
    goto LABEL_72;
  v15 = *(int (__fastcall ***)(CMultitaskingViewElementBase *, GUID *, __int64 *))v2;
  v26 = 0LL;
  v25 = 0LL;
  if ( (*v15)(v2, &GUID_00000000_0000_0000_c000_000000000046, &v26) >= 0 )
  {
    v16 = (**(__int64 (__fastcall ***)(CMultitaskingViewElementBase *, GUID *, __int64 *))v6)(
            v6,
            &GUID_00000000_0000_0000_c000_000000000046,
            &v25);
    if ( v16 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    if ( v16 >= 0 )
    {
      v17 = v26 == v25;
      goto LABEL_35;
    }
  }
LABEL_36:
  if ( v2 )
  {
    v18 = *(void (**)(CMultitaskingViewElementBase *__hidden, bool))(*(_QWORD *)v2 + 288LL);
    if ( (char *)v18 == (char *)SwitchItemThumbnailElement::SetFocused )
    {
      CMultitaskingViewElementBase::SetFocused(v2, 0);
      v19 = *((_QWORD *)v2 + 27);
      if ( v19 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19 + 8LL))(*((_QWORD *)v2 + 27));
      v22 = v19;
      if ( v19 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
      v23 = 0LL;
      if ( v19 )
      {
        (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v19 + 24LL))(v19, &GUID_NULL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      SwitchItemThumbnailElement::UpdateThumbnailBorder(v2);
      DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v22);
    }
    else if ( v18 == CMultitaskingViewElementBase::SetFocused )
    {
      CMultitaskingViewElementBase::SetFocused(v2, 0);
    }
    else if ( (char *)v18 == (char *)CScrollViewerHost::SetFocused )
    {
      CScrollViewerHost::SetFocused(v2, 0);
    }
    else if ( (char *)v18 == (char *)CScrollViewer::SetFocused )
    {
      CScrollViewer::SetFocused(v2, 0);
    }
    else if ( (char *)v18 == (char *)CSwitchItemGrid::SetFocused )
    {
      CSwitchItemGrid::SetFocused(v2, 0);
    }
    else
    {
      ((void (__fastcall *)(CMultitaskingViewElementBase *, _QWORD))v18)(v2, 0LL);
    }
  }
  if ( v6 )
  {
    v20 = *(void (**)(CMultitaskingViewElementBase *__hidden, bool))(*(_QWORD *)v6 + 288LL);
    if ( (char *)v20 == (char *)SwitchItemThumbnailElement::SetFocused )
    {
      CMultitaskingViewElementBase::SetFocused(v6, 1);
      v21 = *((_QWORD *)v6 + 27);
      if ( v21 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v21 + 8LL))(*((_QWORD *)v6 + 27));
      v22 = v21;
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
      v23 = 0LL;
      if ( v21 )
      {
        (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v21 + 24LL))(v21, &GUID_NULL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      SwitchItemThumbnailElement::UpdateThumbnailBorder(v6);
      DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v22);
    }
    else if ( v20 == CMultitaskingViewElementBase::SetFocused )
    {
      CMultitaskingViewElementBase::SetFocused(v6, 1);
    }
    else if ( (char *)v20 == (char *)CScrollViewerHost::SetFocused )
    {
      CScrollViewerHost::SetFocused(v6, 1);
    }
    else if ( (char *)v20 == (char *)CScrollViewer::SetFocused )
    {
      CScrollViewer::SetFocused(v6, 1);
    }
    else if ( (char *)v20 == (char *)CSwitchItemGrid::SetFocused )
    {
      CSwitchItemGrid::SetFocused(v6, 1);
    }
    else
    {
      LOBYTE(a2) = 1;
      ((void (__fastcall *)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *))v20)(v6, a2);
    }
    goto LABEL_72;
  }
LABEL_74:
  if ( v2 )
    (*(void (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v2 + 16LL))(v2);
}
