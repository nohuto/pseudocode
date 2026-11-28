/*
 * XREFs of ?ItemRemoved@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x1803A74E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x180087320 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ObservableProperty@_N@@QEAAAEB_N$$QEA_N@Z @ 0x1800AD32C (--4-$ObservableProperty@_N@@QEAAAEB_N$$QEA_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@VElementCompare@ElementHelpers@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1801BECB0 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?GetAncestorElementOfType@ElementHelpers@@YA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@W4AnimationCoordinatorItemType@@@Z @ 0x18039728C (-GetAncestorElementOfType@ElementHelpers@@YA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ??$As@UIVirtualDesktopItemElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopItemElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A65C0 (--$As@UIVirtualDesktopItemElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ?VirtualDesktopRemoveAnimationCoordinator_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@AEBUVirtualDesktopMetrics@@HAEBU_GUID@@PEAPEAX@Z @ 0x1803AB764 (-VirtualDesktopRemoveAnimationCoordinator_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@AEBUVi.c)
 */

void __fastcall CVirtualDesktopContainerElement::ItemRemoved(
        CVirtualDesktopContainerElement *this,
        struct IObservableObjectArray *a2,
        struct IObservableItem *a3)
{
  int v4; // r15d
  volatile int *v5; // rdx
  char *v6; // r12
  volatile int *v7; // rdx
  const struct _GUID *v8; // r9
  int v9; // eax
  unsigned int v10; // r13d
  __int64 v11; // rax
  _QWORD *v12; // rcx
  CMultitaskingViewElementBase *v13; // rdi
  CMultitaskingViewElementBase **v14; // rax
  char v15; // bl
  volatile int *v16; // rdx
  volatile int *v17; // rdx
  struct IMultitaskingViewElement *v18; // r8
  _QWORD *v19; // rbx
  volatile int *v20; // rdx
  __int64 v21; // rax
  char v22; // r15
  __int64 **v23; // rax
  __int64 *v24; // r14
  __int64 v25; // rsi
  __int64 v26; // rbx
  int v27; // eax
  __int64 v28; // r8
  char v29; // bl
  volatile int *v30; // rdx
  CMultitaskingViewElementBase *v31; // [rsp+30h] [rbp-40h] BYREF
  void *v32; // [rsp+38h] [rbp-38h] BYREF
  __int64 v33; // [rsp+40h] [rbp-30h] BYREF
  CMultitaskingViewElementBase *v34; // [rsp+48h] [rbp-28h] BYREF
  CSwitchThumbnailFactory *v35[2]; // [rsp+50h] [rbp-20h] BYREF
  CSwitchThumbnailFactory *v36[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  CSwitchThumbnailFactory *v38; // [rsp+B0h] [rbp+40h] BYREF
  CMultitaskingViewElementBase *v39; // [rsp+C0h] [rbp+50h]
  CMultitaskingViewElementBase *v40; // [rsp+C8h] [rbp+58h] BYREF

  v39 = a3;
  LODWORD(v38) = 0;
  v4 = 0;
  v38 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 4);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v38);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((__int64 *)v36, (__int64 *)&v38, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&v38, v5);
  v6 = (char *)this - 200;
  v32 = 0LL;
  ElementHelpers::GetAncestorElementOfType((__int64 *)&v31, (__int64)this - 200);
  if ( v31 )
  {
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v32);
    v9 = VirtualDesktopRemoveAnimationCoordinator_CreateInstance(
           *((struct ISwitchThumbnailFactory **)this + 4),
           (CVirtualDesktopContainerElement *)((char *)this + 88),
           *((_DWORD *)this - 35) - *((_DWORD *)this - 37),
           v8,
           &v32);
    if ( v9 >= 0 )
      (*(void (__fastcall **)(CMultitaskingViewElementBase *, void *))(*(_QWORD *)v31 + 384LL))(v31, v32);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8D,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
        (const char *)(unsigned int)v9);
  }
  v10 = 0;
  if ( *((_QWORD *)this + 74) )
  {
    v11 = 0LL;
    v12 = (_QWORD *)((char *)this + 584);
    while ( 1 )
    {
      v13 = *(CMultitaskingViewElementBase **)(*v12 + 8 * v11);
      v34 = v13;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v34);
      v33 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IVirtualDesktopItemElement>(&v34, &v33) < 0
        || (v4 |= 1u,
            v14 = (CMultitaskingViewElementBase **)(*(__int64 (__fastcall **)(__int64, CSwitchThumbnailFactory **))(*(_QWORD *)v33 + 24LL))(
                                                     v33,
                                                     &v38),
            v15 = 1,
            !(unsigned int)SHIsSameObject(*v14, v39)) )
      {
        v15 = 0;
      }
      if ( (v4 & 1) != 0 )
      {
        v4 &= ~1u;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
      }
      if ( v15 )
        break;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v34, v16);
      ++v10;
      v12 = (_QWORD *)((char *)this + 584);
      v11 = v10;
      if ( (unsigned __int64)v10 >= *((_QWORD *)this + 74) )
        goto LABEL_28;
    }
    v40 = (CMultitaskingViewElementBase *)*((_QWORD *)this + 4);
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v40);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((__int64 *)v35, (__int64 *)&v40, &GUID_NULL, 0LL);
    Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&v40, v17);
    CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewElement>>,ElementHelpers::ElementCompare,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewElement>>>::RemoveAt(
      (_QWORD *)this + 73,
      (volatile int *)v10);
    if ( *((_QWORD *)this + 74) == 1LL )
    {
      *((_BYTE *)this + 616) = 0;
      LOBYTE(v40) = 1;
      ObservableProperty<bool>::operator=((__int64)this + 624, &v40);
    }
    if ( ElementHelpers::IsSameElement(v13, *((struct IMultitaskingViewElement **)this - 5), v18) )
    {
      v19 = (_QWORD *)(*(__int64 (__fastcall **)(char *, CMultitaskingViewElementBase **, _QWORD, __int64, _DWORD))(*(_QWORD *)v6 + 264LL))(
                        (char *)this - 200,
                        &v40,
                        *((_QWORD *)this - 5),
                        5LL,
                        0);
      (*(void (__fastcall **)(char *, _QWORD))(*(_QWORD *)v6 + 280LL))((char *)this - 200, *v19);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v40, v20);
    }
    v21 = *(_QWORD *)v6;
    v22 = v4 | 2;
    LOBYTE(v38) = 1;
    v23 = (__int64 **)(*(__int64 (__fastcall **)(char *, CMultitaskingViewElementBase **))(v21 + 376))(
                        (char *)this - 200,
                        &v40);
    v24 = *v23;
    v25 = **v23;
    v26 = (*(unsigned int (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v13 + 392LL))(v13);
    v27 = (*(__int64 (__fastcall **)(__int64 *, __int64, CMultitaskingViewElementBase *, CSwitchThumbnailFactory **))(v25 + 32))(
            v24,
            v26,
            v13,
            &v38);
    if ( v27 >= 0 )
    {
      v29 = 0;
      if ( !(_BYTE)v38 )
      {
LABEL_23:
        if ( (v22 & 2) != 0 )
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v40);
        if ( v29 )
        {
          LOBYTE(v28) = 1;
          (*(void (__fastcall **)(char *, CMultitaskingViewElementBase *, __int64))(*(_QWORD *)v6 + 72LL))(v6, v13, v28);
          (*(void (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v13 + 80LL))(v13);
        }
        DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v35);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v34, v30);
        goto LABEL_28;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB2,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
        (const char *)(unsigned int)v27);
    }
    v29 = 1;
    goto LABEL_23;
  }
LABEL_28:
  if ( v31 && v32 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v32 + 72LL))(v32);
    (*(void (__fastcall **)(CMultitaskingViewElementBase *, _QWORD))(*(_QWORD *)v31 + 384LL))(v31, 0LL);
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v31, v7);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v32);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v36);
}
