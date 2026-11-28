/*
 * XREFs of ?Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z @ 0x180099F00
 * Callers:
 *     ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z @ 0x18009CC70 (-Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@.c)
 * Callees:
 *     ?UpdateElementState@CMultitaskingViewFrameElement@@UEAAXW4ElementStateFlags@@0@Z @ 0x1800634B0 (-UpdateElementState@CMultitaskingViewFrameElement@@UEAAXW4ElementStateFlags@@0@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Navigate@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@IW4NavigationType@@@Z @ 0x180083130 (-Navigate@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ?SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180088C10 (-SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180089C00 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180089C40 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIMultitaskingViewElementRoot@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElementRoot@@@WRL@Microsoft@@@Details@12@@Z @ 0x180089E88 (--$As@UIMultitaskingViewElementRoot@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?_SetFocusToControl@CMultitaskingViewFrame@@AEAAJW4MultitaskingViewControlFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x180099D74 (-_SetFocusToControl@CMultitaskingViewFrame@@AEAAJW4MultitaskingViewControlFlags@@AEBU_GUID@@PEAP.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMultitaskingViewFrame::Navigate(__int64 a1, int a2, unsigned int a3)
{
  __int64 (__fastcall *v6)(__int64, int, int); // rdi
  volatile int *v7; // rdx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rax
  _QWORD *(__fastcall *v11)(CSwitchItemGrid *, CMultitaskingViewElementBase **, __int64 (__fastcall ***)(_QWORD, GUID *, int *), unsigned int, unsigned int); // rdi
  __int64 *v12; // rax
  volatile int *v13; // rdx
  volatile int *v14; // rdx
  void (__fastcall *v15)(CSwitchItemGrid *, struct IMultitaskingViewElement *); // rdi
  volatile int *v16; // rdx
  __int64 v18; // rax
  __int64 *v19; // rax
  volatile int *v20; // rdx
  unsigned int v21; // esi
  __int64 *v22; // rax
  volatile int *v23; // rdx
  CMultitaskingViewElementBase *v24; // [rsp+30h] [rbp-30h] BYREF
  __int64 v25; // [rsp+38h] [rbp-28h] BYREF
  CMultitaskingViewElementBase *v26; // [rsp+40h] [rbp-20h] BYREF
  CSwitchThumbnailFactory *v27[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  struct IMultitaskingViewElement *v29; // [rsp+90h] [rbp+30h] BYREF
  CSwitchItemGrid *v30; // [rsp+A8h] [rbp+48h] BYREF

  v29 = *(struct IMultitaskingViewElement **)(a1 + 2352);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v29);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((__int64 *)v27, (__int64 *)&v29, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&v29);
  v25 = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IMultitaskingViewElementRoot>((_QWORD ***)(a1 + 2392), &v25);
  v6 = *(__int64 (__fastcall **)(__int64, int, int))(*(_QWORD *)v25 + 24LL);
  if ( v6 == CMultitaskingViewFrameElement::UpdateElementState )
    CMultitaskingViewFrameElement::UpdateElementState(v25, 1, 1);
  else
    v6(v25, 1, 1);
  v30 = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v30, v7);
  v8 = CMultitaskingViewFrame::_SetFocusToControl(a1, a2, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &v30);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1FD,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_13;
  }
  v29 = 0LL;
  v10 = *(_QWORD *)v30;
  if ( a3 - 7 > 1 )
  {
    (*(void (__fastcall **)(CSwitchItemGrid *, CMultitaskingViewElementBase **))(v10 + 272))(v30, &v24);
    v18 = *(_QWORD *)v30;
    if ( !v24 )
    {
      v22 = (__int64 *)(*(__int64 (__fastcall **)(CSwitchItemGrid *, CMultitaskingViewElementBase **, _QWORD, _QWORD, _DWORD))(v18 + 264))(
                         v30,
                         &v26,
                         0LL,
                         a3,
                         0);
      goto LABEL_27;
    }
    v19 = (__int64 *)(*(__int64 (__fastcall **)(CSwitchItemGrid *, CMultitaskingViewElementBase **, CMultitaskingViewElementBase *, _QWORD, _DWORD))(v18 + 264))(
                       v30,
                       &v26,
                       v24,
                       a3,
                       0);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=((__int64 *)&v29, v19);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v26, v20);
    if ( v29 )
      goto LABEL_8;
    if ( a2 == 1 )
    {
      if ( a3 == 5 )
      {
        v21 = 7;
        goto LABEL_24;
      }
      if ( a3 == 6 )
      {
        v21 = 8;
LABEL_24:
        v22 = (__int64 *)(*(__int64 (__fastcall **)(CSwitchItemGrid *, CMultitaskingViewElementBase **, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v30 + 264LL))(
                           v30,
                           &v26,
                           0LL,
                           v21,
                           0);
LABEL_27:
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=((__int64 *)&v29, v22);
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v26, v23);
        goto LABEL_8;
      }
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&v29, (volatile int *)&v24);
    goto LABEL_8;
  }
  v11 = *(_QWORD *(__fastcall **)(CSwitchItemGrid *, CMultitaskingViewElementBase **, __int64 (__fastcall ***)(_QWORD, GUID *, int *), unsigned int, unsigned int))(v10 + 264);
  if ( (char *)v11 == (char *)CMultitaskingViewElementBase::Navigate )
    v12 = CMultitaskingViewElementBase::Navigate(v30, &v24, 0LL, a3, 0);
  else
    v12 = v11(v30, &v24, 0LL, a3, 0);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=((__int64 *)&v29, v12);
LABEL_8:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v24, v13);
  if ( v29 )
  {
    v15 = *(void (__fastcall **)(CSwitchItemGrid *, struct IMultitaskingViewElement *))(*(_QWORD *)v30 + 280LL);
    if ( v15 == CSwitchItemGrid::SetChildFocus )
      CSwitchItemGrid::SetChildFocus(v30, v29);
    else
      v15(v30, v29);
    v9 = 0;
  }
  else
  {
    v9 = -2147023728;
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v29, v14);
LABEL_13:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v30, v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v27);
  return v9;
}
