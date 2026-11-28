/*
 * XREFs of ?ItemRemoved@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@PEA_N@Z @ 0x1803A9760
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1802408C0 (--1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??0ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x1803A8B34 (--0ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x1804ECFE0 (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 */

__int64 __fastcall ItemAnimationCoordinatorBase::ItemRemoved(
        __int64 a1,
        unsigned int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        _BYTE *a4)
{
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rdx
  ItemAnimationCoordinatorBase::ItemRemovedInfo *v12; // rcx
  __int64 v13; // r8
  volatile int *v14; // rdx
  int v15; // eax
  __int64 v16; // [rsp+20h] [rbp-10h] BYREF
  _BYTE v17[8]; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v19; // [rsp+60h] [rbp+30h] BYREF
  CMultitaskingViewElementBase *v20; // [rsp+78h] [rbp+48h] BYREF

  *a4 = 1;
  if ( !*(_BYTE *)(a1 + 224) || !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 88LL))(a1, a2) )
    return 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v8 = (**a3)(a3, &GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861, &v19);
  v9 = v8;
  if ( v8 >= 0 )
  {
    (*(void (__fastcall **)(__int64, CMultitaskingViewElementBase **))(*(_QWORD *)v19 + 24LL))(v19, &v20);
    if ( v20 )
    {
      v16 = v19;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
      (*(void (__fastcall **)(CMultitaskingViewElementBase *, _BYTE *))(*(_QWORD *)v20 + 40LL))(v20, v17);
      v11 = *(_QWORD *)(a1 + 56);
      v9 = 0;
      if ( v11 != *(_QWORD *)(a1 + 72)
        || (v9 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
                   a1 + 48,
                   v11 + 1),
            v9 >= 0) )
      {
        ++*(_QWORD *)(a1 + 56);
        v12 = (ItemAnimationCoordinatorBase::ItemRemovedInfo *)(*(_QWORD *)(a1 + 48) - 16LL + 16LL
                                                                                            * *(_QWORD *)(a1 + 56));
        if ( v12 )
          ItemAnimationCoordinatorBase::ItemRemovedInfo::ItemRemovedInfo(
            v12,
            (const struct ItemAnimationCoordinatorBase::ItemRemovedInfo *)&v16);
      }
      Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v16);
      if ( v9 >= 0 )
      {
        LOBYTE(v13) = 1;
        v15 = (*(__int64 (__fastcall **)(CMultitaskingViewElementBase *, __int64, __int64))(*(_QWORD *)v20 + 72LL))(
                v20,
                v19,
                v13);
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x26,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
            (const char *)(unsigned int)v15);
        *a4 = 0;
        v9 = 0;
        goto LABEL_18;
      }
      v10 = 36LL;
    }
    else
    {
      v9 = -2147023728;
      v10 = 35LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
      (const char *)(unsigned int)v9);
LABEL_18:
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v20, v14);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x20,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
    (const char *)(unsigned int)v8);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return (unsigned int)v9;
}
