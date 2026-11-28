/*
 * XREFs of ?ReplaceView@CAppLayout@@UEAAJPEAUIApplicationView@@0@Z @ 0x1805743C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?s_CreateInstance_Buffer@CAppLayoutItem@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18006111C (-s_CreateInstance_Buffer@CAppLayoutItem@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@_K@Z @ 0x1800F0FC8 (--$_InsertAt@$$QEAV-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIAppLay.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$FindEx@VCAppLayoutItemFinderByView@AppLayoutHelpers@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutItemFinderByView@AppLayoutHelpers@@AEBV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1805728D4 (--$FindEx@VCAppLayoutItemFinderByView@AppLayoutHelpers@@@-$CTSimpleFixedArray@V-$ComPtr@UIAppLay.c)
 *     ?FindBufferItem@CAppLayout@@UEAAJPEAPEAUIAppLayoutItem@@PEAI@Z @ 0x180573190 (-FindBufferItem@CAppLayout@@UEAAJPEAPEAUIAppLayoutItem@@PEAI@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1805740E0 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?RemoveView@CAppLayout@@UEAAJPEAUIApplicationView@@@Z @ 0x180574320 (-RemoveView@CAppLayout@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x180575900 (-s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CAppLayout::ReplaceView(CAppLayout *this, struct IApplicationView *a2, struct IApplicationView *a3)
{
  _RTL_CRITICAL_SECTION *v3; // r14
  _RTL_CRITICAL_SECTION *v7; // rcx
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  int BufferItem; // eax
  unsigned __int64 v12; // r14
  CMultitaskingViewElementBase *v13; // r8
  __int64 v14; // rax
  int v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  unsigned int v20[2]; // [rsp+30h] [rbp-50h] BYREF
  void *v21; // [rsp+38h] [rbp-48h] BYREF
  __int64 v22; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v23; // [rsp+48h] [rbp-38h] BYREF
  LPCRITICAL_SECTION v24; // [rsp+50h] [rbp-30h] BYREF
  int v25; // [rsp+58h] [rbp-28h]
  _QWORD v26[2]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this - 8);
  if ( this == (CAppLayout *)8 )
    v7 = 0LL;
  else
    v7 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  v24 = v7;
  v25 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v7);
  if ( a2 )
  {
    v22 = 0LL;
    *(_QWORD *)v20 = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v20);
    v8 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::FindEx<AppLayoutHelpers::CAppLayoutItemFinderByView>(
           (__int64 *)this + 13,
           (CMultitaskingViewElementBase **)v20,
           v13,
           &v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
    if ( v8 < 0 )
    {
      v10 = (unsigned int)v8;
      v9 = 839LL;
      goto LABEL_16;
    }
    v12 = v23;
    goto LABEL_13;
  }
  if ( a3 )
  {
    CAppLayout::RemoveView(this, a3);
    BufferItem = CAppLayout::FindBufferItem(v3, 0LL, v20);
    v8 = BufferItem;
    if ( BufferItem < 0 )
    {
      v9 = 850LL;
LABEL_15:
      v10 = (unsigned int)BufferItem;
      goto LABEL_16;
    }
    v12 = v20[0];
LABEL_13:
    v26[0] = 0LL;
    v14 = *((_QWORD *)this + 13);
    v26[1] = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**(_QWORD **)(v14 + 8 * v12) + 48LL))(
      *(_QWORD *)(v14 + 8 * v12),
      0LL,
      v26);
    BufferItem = CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::RemoveAt(
                   (_QWORD *)this + 13,
                   v12);
    v8 = BufferItem;
    if ( BufferItem < 0 )
    {
      v9 = 859LL;
      goto LABEL_15;
    }
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    if ( a3 )
    {
      v15 = CAppLayoutItem::s_CreateInstance_View(a3, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, &v21);
      v8 = v15;
      if ( v15 < 0 )
      {
        v16 = (unsigned int)v15;
        v17 = 866LL;
        goto LABEL_24;
      }
    }
    else
    {
      v18 = CAppLayoutItem::s_CreateInstance_Buffer(&GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, &v21);
      v8 = v18;
      if ( v18 < 0 )
      {
        v16 = (unsigned int)v18;
        v17 = 871LL;
        goto LABEL_24;
      }
    }
    (*(void (__fastcall **)(void *, _QWORD, _QWORD *))(*(_QWORD *)v21 + 96LL))(v21, 0LL, v26);
    *(_QWORD *)v20 = v21;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v20);
    v8 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::_InsertAt<Microsoft::WRL::ComPtr<IAppLayoutItem> &&>(
           (_QWORD *)this + 13,
           v20,
           v12);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v20);
    if ( v8 >= 0 )
    {
      v8 = 0;
      goto LABEL_26;
    }
    v16 = (unsigned int)v8;
    v17 = 879LL;
LABEL_24:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\applayout\\lib\\applayout.cpp",
      (const char *)v16);
LABEL_26:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    goto LABEL_27;
  }
  v8 = -2147024809;
  v9 = 833LL;
  v10 = 2147942487LL;
LABEL_16:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\applayout\\lib\\applayout.cpp",
    (const char *)v10);
LABEL_27:
  CThreadUseDetector::~CThreadUseDetector(&v24);
  return (unsigned int)v8;
}
