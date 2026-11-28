/*
 * XREFs of ?PositionChanged@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@AEBUCRect@Geometry@@PEA_N@Z @ 0x1803A9BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UPositionChangedInfo@ItemAnimationCoordinatorBase@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@V?$CSimpleArrayStandardCompareHelper@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@V?$CSimpleArrayStandardMergeHelper@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@@@QEAAJ_K0@Z @ 0x18033F1D0 (-_EnsureCapacity@-$CTSimpleArray@UPositionChangedInfo@ItemAnimationCoordinatorBase@@$0PPPPPPPO@V.c)
 *     ??$FindEx@V?$CLambdaCompareHelper@V_lambda_58c77bed6941268672b45b2e05610f2f_@@@@@?$CTSimpleFixedArray@UPositionChangedInfo@ItemAnimationCoordinatorBase@@V?$CSimpleArrayStandardCompareHelper@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@@@QEBAJAEBV?$CLambdaCompareHelper@V_lambda_58c77bed6941268672b45b2e05610f2f_@@@@AEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@PEA_K_K@Z @ 0x1803A8898 (--$FindEx@V-$CLambdaCompareHelper@V_lambda_58c77bed6941268672b45b2e05610f2f_@@@@@-$CTSimpleFixed.c)
 *     ??0PositionChangedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x1803A8B74 (--0PositionChangedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z.c)
 */

__int64 __fastcall ItemAnimationCoordinatorBase::PositionChanged(
        __int64 *a1,
        unsigned int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        _OWORD *a4,
        _BYTE *a5)
{
  __int64 v9; // rax
  int v10; // eax
  int v11; // ebx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  _QWORD *v14; // rsi
  bool v15; // bl
  void *v16; // r8
  __int64 v17; // rdx
  __int128 v18; // xmm1
  ItemAnimationCoordinatorBase::PositionChangedInfo *v19; // rcx
  _BYTE v20[8]; // [rsp+30h] [rbp-61h] BYREF
  __int64 v21; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-51h] BYREF
  __int128 v23; // [rsp+50h] [rbp-41h] BYREF
  __int64 v24; // [rsp+60h] [rbp-31h] BYREF
  unsigned int v25; // [rsp+68h] [rbp-29h]
  __int128 v26; // [rsp+6Ch] [rbp-25h]
  __int128 v27; // [rsp+7Ch] [rbp-15h]
  __int128 v28; // [rsp+90h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v22 = a2;
  *a5 = 1;
  if ( !*((_BYTE *)a1 + 224) )
    return 0LL;
  v9 = *a1;
  v20[0] = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64 *, _QWORD, _BYTE *))(v9 + 112))(a1, a2, v20) )
    return 0LL;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v10 = (**a3)(a3, &GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861, &v21);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = (unsigned int)v10;
    v13 = 77LL;
LABEL_16:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
      (const char *)v12);
    goto LABEL_9;
  }
  v24 = 0LL;
  v26 = 0uLL;
  v14 = a1 + 18;
  v27 = 0uLL;
  v25 = 0;
  *(_QWORD *)&v23 = &v22;
  *((_QWORD *)&v23 + 1) = &v21;
  v28 = v23;
  v15 = (int)CTSimpleFixedArray<ItemAnimationCoordinatorBase::PositionChangedInfo,CSimpleArrayStandardCompareHelper<ItemAnimationCoordinatorBase::PositionChangedInfo>>::FindEx<CLambdaCompareHelper<_lambda_58c77bed6941268672b45b2e05610f2f_>>(
               v14,
               (__int64)&v28,
               (const struct ItemAnimationCoordinatorBase::PositionChangedInfo *)&v24,
               &v23) >= 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  if ( v15 )
  {
    *(_OWORD *)(*v14 + 48 * v23 + 28) = *a4;
  }
  else
  {
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v21 + 88LL))(v21, &v28);
    v24 = v21;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v24);
    v17 = v14[1];
    v11 = 0;
    v18 = *a4;
    v26 = v28;
    v25 = v22;
    v27 = v18;
    if ( v17 != v14[3]
      || (v11 = CTSimpleArray<ItemAnimationCoordinatorBase::PositionChangedInfo,4294967294,CTPolicyCoTaskMem<ItemAnimationCoordinatorBase::PositionChangedInfo>,CSimpleArrayStandardCompareHelper<ItemAnimationCoordinatorBase::PositionChangedInfo>,CSimpleArrayStandardMergeHelper<ItemAnimationCoordinatorBase::PositionChangedInfo>>::_EnsureCapacity(
                  (__int64)v14,
                  v17 + 1,
                  v16),
          v11 >= 0) )
    {
      ++v14[1];
      v19 = (ItemAnimationCoordinatorBase::PositionChangedInfo *)(*v14 - 48LL + 48LL * v14[1]);
      if ( v19 )
        ItemAnimationCoordinatorBase::PositionChangedInfo::PositionChangedInfo(
          v19,
          (const struct ItemAnimationCoordinatorBase::PositionChangedInfo *)&v24);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    if ( v11 < 0 )
    {
      v12 = (unsigned int)v11;
      v13 = 91LL;
      goto LABEL_16;
    }
  }
  v11 = 0;
  *a5 = v20[0];
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return (unsigned int)v11;
}
