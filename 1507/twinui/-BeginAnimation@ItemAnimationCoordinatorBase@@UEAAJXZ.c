/*
 * XREFs of ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ @ 0x1803A8C40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1802408C0 (--1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_d0900426af78d4b49d72f5518932a207_@@V_lambda_27d8694315d9c1131d88e9b56d97780c_@@@DCompThumbnailHelpers@@YAJV_lambda_d0900426af78d4b49d72f5518932a207_@@V_lambda_27d8694315d9c1131d88e9b56d97780c_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803A8708 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_d0900426af78d4b49d72f5518932a207_@@V_lambda_27d8.c)
 *     ??$FindEx@V?$CLambdaCompareHelper@V_lambda_46acacc7bca62ccc927d4b10cbfb13f1_@@@@@?$CTSimpleFixedArray@UPositionChangedInfo@ItemAnimationCoordinatorBase@@V?$CSimpleArrayStandardCompareHelper@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@@@QEBAJAEBV?$CLambdaCompareHelper@V_lambda_46acacc7bca62ccc927d4b10cbfb13f1_@@@@AEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@PEA_K_K@Z @ 0x1803A87DC (--$FindEx@V-$CLambdaCompareHelper@V_lambda_46acacc7bca62ccc927d4b10cbfb13f1_@@@@@-$CTSimpleFixed.c)
 *     ??$FindEx@V?$CLambdaCompareHelper@V_lambda_ec329804b179192a88506f3468025a06_@@@@@?$CTSimpleFixedArray@UComponentInfo@ItemAnimationCoordinatorBase@@V?$CSimpleArrayStandardCompareHelper@UComponentInfo@ItemAnimationCoordinatorBase@@@@@@QEBAJAEBV?$CLambdaCompareHelper@V_lambda_ec329804b179192a88506f3468025a06_@@@@AEBUComponentInfo@ItemAnimationCoordinatorBase@@PEA_K_K@Z @ 0x1803A8964 (--$FindEx@V-$CLambdaCompareHelper@V_lambda_ec329804b179192a88506f3468025a06_@@@@@-$CTSimpleFixed.c)
 *     ??0ClipChangedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x1803A8A8C (--0ClipChangedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z.c)
 *     ??0ComponentInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x1803A8AF0 (--0ComponentInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z.c)
 *     ??0ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x1803A8B34 (--0ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z.c)
 *     ??0PositionChangedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x1803A8B74 (--0PositionChangedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z.c)
 *     _lambda_27d8694315d9c1131d88e9b56d97780c_::operator() @ 0x1803A8BBC (_lambda_27d8694315d9c1131d88e9b56d97780c_--operator().c)
 */

__int64 __fastcall ItemAnimationCoordinatorBase::BeginAnimation(ItemAnimationCoordinatorBase *this)
{
  volatile int *v2; // rdx
  _QWORD *v3; // r12
  const struct ItemAnimationCoordinatorBase::ComponentInfo *v4; // rdi
  const struct ItemAnimationCoordinatorBase::ComponentInfo *i; // rsi
  bool v6; // bl
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  int Animation; // edi
  const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *v11; // r15
  const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *v12; // rsi
  int v13; // eax
  const struct ItemAnimationCoordinatorBase::ComponentInfo *v14; // rsi
  const struct ItemAnimationCoordinatorBase::ComponentInfo *j; // rdi
  bool v16; // bl
  __int64 v17; // rax
  const struct ItemAnimationCoordinatorBase::ComponentInfo *v18; // r15
  const struct ItemAnimationCoordinatorBase::ComponentInfo *v19; // rsi
  bool v20; // bl
  __int128 v21; // xmm0
  __int64 v22; // rax
  const struct ItemAnimationCoordinatorBase::PositionChangedInfo *v23; // rsi
  const struct ItemAnimationCoordinatorBase::PositionChangedInfo *v24; // rdi
  bool v25; // bl
  _BOOL8 v26; // r15
  const struct ItemAnimationCoordinatorBase::ClipChangedInfo *v27; // rdi
  const struct ItemAnimationCoordinatorBase::ClipChangedInfo *v28; // rsi
  volatile int *v29; // rdx
  __int64 v30; // rdi
  CSwitchThumbnailFactory *v32; // [rsp+38h] [rbp-D0h] BYREF
  CMultitaskingViewElementBase **v33[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v34; // [rsp+50h] [rbp-B8h]
  __int64 v35; // [rsp+58h] [rbp-B0h] BYREF
  CSwitchThumbnailFactory *v36[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v37; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v38[28]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v39; // [rsp+94h] [rbp-74h]
  __int64 v40; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v42; // [rsp+B0h] [rbp-58h]
  __int64 v43; // [rsp+B8h] [rbp-50h]
  _BYTE v44[8]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v45; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v46; // [rsp+D0h] [rbp-38h]
  __int64 v47; // [rsp+E0h] [rbp-28h] BYREF
  int v48; // [rsp+E8h] [rbp-20h]
  __int64 v49; // [rsp+ECh] [rbp-1Ch]
  __int64 v50; // [rsp+F4h] [rbp-14h]
  __int64 v51; // [rsp+FCh] [rbp-Ch]
  __int64 v52; // [rsp+104h] [rbp-4h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v32 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 1);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v32);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((__int64 *)v36, (__int64 *)&v32, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&v32, v2);
  v3 = (_QWORD *)((char *)this + 16);
  *((_BYTE *)this + 224) = 0;
  v4 = (const struct ItemAnimationCoordinatorBase::ComponentInfo *)*((_QWORD *)this + 2);
  for ( i = (const struct ItemAnimationCoordinatorBase::ComponentInfo *)((char *)v4 + 32 * *((_QWORD *)this + 3));
        v4 != i;
        v4 = (const struct ItemAnimationCoordinatorBase::ComponentInfo *)((char *)v4 + 32) )
  {
    ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo((ItemAnimationCoordinatorBase::ComponentInfo *)v44, v4);
    v37 = 0LL;
    memset(v38, 0, sizeof(v38));
    v33[0] = (CMultitaskingViewElementBase **)v44;
    v39 = 0LL;
    v6 = (int)CTSimpleFixedArray<ItemAnimationCoordinatorBase::PositionChangedInfo,CSimpleArrayStandardCompareHelper<ItemAnimationCoordinatorBase::PositionChangedInfo>>::FindEx<CLambdaCompareHelper<_lambda_46acacc7bca62ccc927d4b10cbfb13f1_>>(
                (_QWORD *)this + 18,
                (__int64)v33,
                (const struct ItemAnimationCoordinatorBase::PositionChangedInfo *)&v37,
                &v32) >= 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    if ( v6 )
    {
      ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo(
        (ItemAnimationCoordinatorBase::ComponentInfo *)&v37,
        (const struct ItemAnimationCoordinatorBase::ComponentInfo *)v44);
      v7 = *(_QWORD *)this;
      *(_OWORD *)&v38[8] = *(_OWORD *)(*((_QWORD *)this + 18) + 48LL * (_QWORD)v32 + 28);
      (*(void (__fastcall **)(ItemAnimationCoordinatorBase *, __int64 *))(v7 + 128))(this, &v37);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v38);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
  }
  v35 = 0LL;
  v33[0] = (CMultitaskingViewElementBase **)this;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v33);
  v33[0] = (CMultitaskingViewElementBase **)this;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  v32 = this;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v32);
  v35 = 0LL;
  v32 = this;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v32);
  LOBYTE(v8) = v34;
  Animation = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_d0900426af78d4b49d72f5518932a207_,_lambda_27d8694315d9c1131d88e9b56d97780c_>(
                v8,
                (__int64 *)&v32,
                v9,
                &v35);
  (*(void (__fastcall **)(ItemAnimationCoordinatorBase *))(*(_QWORD *)this + 16LL))(this);
  if ( Animation >= 0 )
  {
    v11 = (const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *)*((_QWORD *)this + 6);
    v12 = (const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *)((char *)v11 + 16 * *((_QWORD *)this + 7));
    while ( v11 != v12 )
    {
      ItemAnimationCoordinatorBase::ItemRemovedInfo::ItemRemovedInfo(
        (ItemAnimationCoordinatorBase::ItemRemovedInfo *)v33,
        v11);
      v13 = (*(__int64 (__fastcall **)(ItemAnimationCoordinatorBase *, CMultitaskingViewElementBase ***, __int64))(*(_QWORD *)this + 136LL))(
              this,
              v33,
              v35);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x91,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
          (const char *)(unsigned int)v13);
        (*((void (__fastcall **)(CMultitaskingViewElementBase **))*v33[0] + 10))(v33[0]);
      }
      Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)v33);
      v11 = (const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *)((char *)v11 + 16);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8D,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
      (const char *)(unsigned int)Animation);
    lambda_27d8694315d9c1131d88e9b56d97780c_::operator()((__int64)v33);
  }
  v14 = (const struct ItemAnimationCoordinatorBase::ComponentInfo *)*((_QWORD *)this + 10);
  for ( j = (const struct ItemAnimationCoordinatorBase::ComponentInfo *)((char *)v14 + 32 * *((_QWORD *)this + 11));
        v14 != j;
        v14 = (const struct ItemAnimationCoordinatorBase::ComponentInfo *)((char *)v14 + 32) )
  {
    ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo((ItemAnimationCoordinatorBase::ComponentInfo *)v44, v14);
    v37 = 0LL;
    memset(v38, 0, sizeof(v38));
    v33[0] = (CMultitaskingViewElementBase **)v44;
    v39 = 0LL;
    v16 = (int)CTSimpleFixedArray<ItemAnimationCoordinatorBase::PositionChangedInfo,CSimpleArrayStandardCompareHelper<ItemAnimationCoordinatorBase::PositionChangedInfo>>::FindEx<CLambdaCompareHelper<_lambda_46acacc7bca62ccc927d4b10cbfb13f1_>>(
                 (_QWORD *)this + 18,
                 (__int64)v33,
                 (const struct ItemAnimationCoordinatorBase::PositionChangedInfo *)&v37,
                 &v32) >= 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    if ( v16 )
    {
      ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo(
        (ItemAnimationCoordinatorBase::ComponentInfo *)&v37,
        (const struct ItemAnimationCoordinatorBase::ComponentInfo *)v44);
      v17 = *(_QWORD *)this;
      *(_OWORD *)&v38[8] = *(_OWORD *)(*((_QWORD *)this + 18) + 48LL * (_QWORD)v32 + 28);
      (*(void (__fastcall **)(ItemAnimationCoordinatorBase *, __int64 *))(v17 + 144))(this, &v37);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v38);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
  }
  v18 = (const struct ItemAnimationCoordinatorBase::ComponentInfo *)*((_QWORD *)this + 14);
  v19 = (const struct ItemAnimationCoordinatorBase::ComponentInfo *)((char *)v18 + 32 * *((_QWORD *)this + 15));
  if ( v18 != v19 )
  {
    do
    {
      ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo(
        (ItemAnimationCoordinatorBase::ComponentInfo *)&v37,
        v18);
      ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo(
        (ItemAnimationCoordinatorBase::ComponentInfo *)v44,
        (const struct ItemAnimationCoordinatorBase::ComponentInfo *)&v37);
      v47 = 0LL;
      v48 = 0;
      v49 = 0LL;
      v33[0] = (CMultitaskingViewElementBase **)&v37;
      v50 = 0LL;
      v51 = 0LL;
      v52 = 0LL;
      v20 = (int)CTSimpleFixedArray<ItemAnimationCoordinatorBase::PositionChangedInfo,CSimpleArrayStandardCompareHelper<ItemAnimationCoordinatorBase::PositionChangedInfo>>::FindEx<CLambdaCompareHelper<_lambda_46acacc7bca62ccc927d4b10cbfb13f1_>>(
                   (_QWORD *)this + 18,
                   (__int64)v33,
                   (const struct ItemAnimationCoordinatorBase::PositionChangedInfo *)&v47,
                   &v32) >= 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
      if ( v20 )
        v21 = *(_OWORD *)(*((_QWORD *)this + 18) + 48LL * (_QWORD)v32 + 12);
      else
        v21 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v38 + 88LL))(*(_QWORD *)v38, &v40);
      v22 = *(_QWORD *)this;
      v46 = v21;
      (*(void (__fastcall **)(ItemAnimationCoordinatorBase *, _BYTE *))(v22 + 152))(this, v44);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v38);
      v18 = (const struct ItemAnimationCoordinatorBase::ComponentInfo *)((char *)v18 + 32);
    }
    while ( v18 != v19 );
    v3 = (_QWORD *)((char *)this + 16);
  }
  v23 = (const struct ItemAnimationCoordinatorBase::PositionChangedInfo *)*((_QWORD *)this + 18);
  v24 = (const struct ItemAnimationCoordinatorBase::PositionChangedInfo *)((char *)v23 + 48 * *((_QWORD *)this + 19));
  while ( v23 != v24 )
  {
    ItemAnimationCoordinatorBase::PositionChangedInfo::PositionChangedInfo(
      (ItemAnimationCoordinatorBase::PositionChangedInfo *)&v47,
      v23);
    v33[0] = (CMultitaskingViewElementBase **)&v47;
    v41 = 0LL;
    v40 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v25 = (int)CTSimpleFixedArray<ItemAnimationCoordinatorBase::ComponentInfo,CSimpleArrayStandardCompareHelper<ItemAnimationCoordinatorBase::ComponentInfo>>::FindEx<CLambdaCompareHelper<_lambda_ec329804b179192a88506f3468025a06_>>(
                 v3,
                 v33,
                 (const struct ItemAnimationCoordinatorBase::ComponentInfo *)&v40,
                 &v32) >= 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    v41 = 0LL;
    v40 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v26 = (int)CTSimpleFixedArray<ItemAnimationCoordinatorBase::ComponentInfo,CSimpleArrayStandardCompareHelper<ItemAnimationCoordinatorBase::ComponentInfo>>::FindEx<CLambdaCompareHelper<_lambda_ec329804b179192a88506f3468025a06_>>(
                 (_QWORD *)this + 10,
                 v33,
                 (const struct ItemAnimationCoordinatorBase::ComponentInfo *)&v40,
                 &v32) >= 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    if ( !v25 && !v26 )
      (*(void (__fastcall **)(ItemAnimationCoordinatorBase *, __int64 *))(*(_QWORD *)this + 160LL))(this, &v47);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    v23 = (const struct ItemAnimationCoordinatorBase::PositionChangedInfo *)((char *)v23 + 48);
  }
  v27 = (const struct ItemAnimationCoordinatorBase::ClipChangedInfo *)*((_QWORD *)this + 22);
  v28 = (const struct ItemAnimationCoordinatorBase::ClipChangedInfo *)((char *)v27 + 24 * *((_QWORD *)this + 23));
  while ( v27 != v28 )
  {
    ItemAnimationCoordinatorBase::ClipChangedInfo::ClipChangedInfo(
      (ItemAnimationCoordinatorBase::ClipChangedInfo *)&v40,
      v27);
    (*(void (__fastcall **)(ItemAnimationCoordinatorBase *, __int64 *))(*(_QWORD *)this + 168LL))(this, &v40);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    v27 = (const struct ItemAnimationCoordinatorBase::ClipChangedInfo *)((char *)v27 + 24);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 26) + 32LL))(*((_QWORD *)this + 26), 0LL);
  Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease((CSwitchThumbnailFactory **)this + 26, v29);
  v30 = *((_QWORD *)this + 27);
  if ( v30 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v30 + 32LL))(*((_QWORD *)this + 27));
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 27);
  }
  (*(void (__fastcall **)(ItemAnimationCoordinatorBase *))(*(_QWORD *)this + 16LL))(this);
  (*(void (__fastcall **)(ItemAnimationCoordinatorBase *))(*(_QWORD *)this + 16LL))(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v36);
  return 0LL;
}
