/*
 * XREFs of ?ItemRemoved@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x180394DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800758F8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$FindEx@VCompareToItemData@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@VElementCompare@ElementHelpers@@@@QEBAJAEBVCompareToItemData@@AEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180394764 (--$FindEx@VCompareToItemData@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewElement@@@WRL@Mi.c)
 */

void __fastcall CSwitchItemGrid::ItemRemoved(
        CSwitchItemGrid *this,
        struct IObservableObjectArray *a2,
        struct IObservableItem *a3)
{
  volatile int *v5; // rdx
  __int64 *v6; // r12
  __int64 v7; // r8
  volatile int *v8; // rdx
  volatile int *v9; // rdx
  __int64 v10; // rax
  char *v11; // r13
  __int64 v12; // r15
  __int64 **v13; // rax
  __int64 *v14; // r14
  __int64 v15; // rdi
  __int64 v16; // rsi
  __int64 v17; // rbx
  int v18; // eax
  char v19; // bl
  __int64 v20; // r8
  CSwitchThumbnailFactory *v21[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  CEdgeUiInput *v23; // [rsp+80h] [rbp+40h] BYREF
  CMultitaskingViewElementBase *v24; // [rsp+90h] [rbp+50h] BYREF
  char *v25; // [rsp+98h] [rbp+58h] BYREF

  LODWORD(v23) = 0;
  v23 = (CEdgeUiInput *)*((_QWORD *)this + 80);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v23);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((__int64 *)v21, (__int64 *)&v23, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&v23, v5);
  v24 = 0LL;
  v23 = a3;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v23);
  v6 = (__int64 *)((char *)this - 200);
  LOBYTE(a3) = (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,ElementHelpers::ElementCompare>::FindEx<CompareToItemData>(
                      (__int64 *)this - 25,
                      &v23,
                      v7,
                      &v25) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v23, v8);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v24, v9);
  if ( !(_BYTE)a3 )
    goto LABEL_7;
  v10 = *v6;
  v11 = v25;
  LOBYTE(v23) = 1;
  v25 = (char *)this - 208;
  v12 = *(_QWORD *)(v10 + 8LL * (_QWORD)v11);
  v13 = (__int64 **)(*(__int64 (__fastcall **)(char *, CMultitaskingViewElementBase **))(*((_QWORD *)this - 26) + 376LL))(
                      (char *)this - 208,
                      &v24);
  v14 = *v13;
  v15 = **v13;
  v16 = *(_QWORD *)(*v6 + 8LL * (_QWORD)v11);
  v17 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 392LL))(v12);
  v18 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, CEdgeUiInput **))(v15 + 32))(v14, v17, v16, &v23);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x245,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
      (const char *)(unsigned int)v18);
LABEL_4:
    v19 = 1;
    goto LABEL_5;
  }
  if ( (_BYTE)v23 )
    goto LABEL_4;
  v19 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v24);
  if ( v19 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*v6 + 8LL * (_QWORD)v11) + 80LL))(*(_QWORD *)(*v6 + 8LL * (_QWORD)v11));
    LOBYTE(v20) = 1;
    (*(void (__fastcall **)(char *, _QWORD, __int64))(*(_QWORD *)v25 + 72LL))(
      v25,
      *(_QWORD *)(*v6 + 8LL * (_QWORD)v11),
      v20);
  }
LABEL_7:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v21);
}
