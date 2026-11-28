/*
 * XREFs of ?ItemHidden@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@PEA_N@Z @ 0x1803A9620
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0ComponentInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x1803A8AF0 (--0ComponentInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UZOOM_LOGO_SCALE_REQUEST@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UZOOM_LOGO_SCALE_REQUEST@@@@V?$CSimpleArrayStandardCompareHelper@UZOOM_LOGO_SCALE_REQUEST@@@@V?$CSimpleArrayStandardMergeHelper@UZOOM_LOGO_SCALE_REQUEST@@@@@@QEAAJ_K0@Z @ 0x1803A9E20 (-_EnsureCapacity@-$CTSimpleArray@UZOOM_LOGO_SCALE_REQUEST@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UZOOM.c)
 */

__int64 __fastcall ItemAnimationCoordinatorBase::ItemHidden(
        __int64 a1,
        unsigned int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        _BYTE *a4)
{
  int v8; // eax
  int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rdx
  ItemAnimationCoordinatorBase::ComponentInfo *v13; // rcx
  unsigned int v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v17; // [rsp+60h] [rbp+20h] BYREF

  *a4 = 1;
  if ( !*(_BYTE *)(a1 + 224) || !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 104LL))(a1, a2) )
    return 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v8 = (**a3)(a3, &GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861, &v17);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v15[0] = v17;
    v14 = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v15);
    v12 = *(_QWORD *)(a1 + 120);
    v9 = 0;
    v15[1] = 0LL;
    v15[2] = 0LL;
    if ( v12 != *(_QWORD *)(a1 + 136)
      || (v9 = CTSimpleArray<ZOOM_LOGO_SCALE_REQUEST,4294967294,CTPolicyCoTaskMem<ZOOM_LOGO_SCALE_REQUEST>,CSimpleArrayStandardCompareHelper<ZOOM_LOGO_SCALE_REQUEST>,CSimpleArrayStandardMergeHelper<ZOOM_LOGO_SCALE_REQUEST>>::_EnsureCapacity(
                 a1 + 112,
                 v12 + 1),
          v9 >= 0) )
    {
      ++*(_QWORD *)(a1 + 120);
      v13 = (ItemAnimationCoordinatorBase::ComponentInfo *)(*(_QWORD *)(a1 + 112) - 32LL + 32LL * *(_QWORD *)(a1 + 120));
      if ( v13 )
        ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo(
          v13,
          (const struct ItemAnimationCoordinatorBase::ComponentInfo *)&v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
    if ( v9 >= 0 )
    {
      v9 = 0;
      goto LABEL_14;
    }
    v10 = (unsigned int)v9;
    v11 = 65LL;
  }
  else
  {
    v10 = (unsigned int)v8;
    v11 = 63LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
    (const char *)v10);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)v9;
}
