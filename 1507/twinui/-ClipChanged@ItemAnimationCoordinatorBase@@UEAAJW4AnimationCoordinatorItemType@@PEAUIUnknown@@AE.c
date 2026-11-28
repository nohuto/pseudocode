/*
 * XREFs of ?ClipChanged@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@AEBUCRect@Geometry@@PEA_N@Z @ 0x1803A9360
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UMOVING_TILE_INFO@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMOVING_TILE_INFO@@@@V?$CSimpleArrayStandardCompareHelper@UMOVING_TILE_INFO@@@@V?$CSimpleArrayStandardMergeHelper@UMOVING_TILE_INFO@@@@@@QEAAJ_K0@Z @ 0x1802C2D30 (-_EnsureCapacity@-$CTSimpleArray@UMOVING_TILE_INFO@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UMOVING_TILE.c)
 *     ??0ClipChangedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x1803A8A8C (--0ClipChangedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z.c)
 */

__int64 __fastcall ItemAnimationCoordinatorBase::ClipChanged(
        __int64 a1,
        unsigned int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        __int128 *a4,
        _BYTE *a5)
{
  _BYTE *v5; // r14
  int v10; // eax
  void *v11; // r8
  int v12; // ebx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rdx
  ItemAnimationCoordinatorBase::ClipChangedInfo *v16; // rcx
  int v17[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v18; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = a5;
  *a5 = 1;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 120LL))(a1, a2) || !*(_BYTE *)(a1 + 224) )
    return 0LL;
  a5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  v10 = (**a3)(a3, &GUID_c9465035_5fb8_4b34_818f_fcfe7bd7b95c, (__int64 *)&a5);
  v12 = v10;
  if ( v10 >= 0 )
  {
    *(_QWORD *)v17 = a5;
    if ( a5 )
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)a5 + 8LL))(a5);
    v12 = 0;
    v15 = *(_QWORD *)(a1 + 184);
    v18 = *a4;
    if ( v15 != *(_QWORD *)(a1 + 200)
      || (v12 = CTSimpleArray<MOVING_TILE_INFO,4294967294,CTPolicyCoTaskMem<MOVING_TILE_INFO>,CSimpleArrayStandardCompareHelper<MOVING_TILE_INFO>,CSimpleArrayStandardMergeHelper<MOVING_TILE_INFO>>::_EnsureCapacity(
                  a1 + 176,
                  v15 + 1,
                  v11),
          v12 >= 0) )
    {
      ++*(_QWORD *)(a1 + 184);
      v16 = (ItemAnimationCoordinatorBase::ClipChangedInfo *)(*(_QWORD *)(a1 + 176)
                                                            + 8 * (3LL * *(_QWORD *)(a1 + 184) - 3));
      if ( v16 )
        ItemAnimationCoordinatorBase::ClipChangedInfo::ClipChangedInfo(
          v16,
          (const struct ItemAnimationCoordinatorBase::ClipChangedInfo *)v17);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
    if ( v12 >= 0 )
    {
      *v5 = 0;
      v12 = 0;
      goto LABEL_16;
    }
    v13 = (unsigned int)v12;
    v14 = 106LL;
  }
  else
  {
    v13 = (unsigned int)v10;
    v14 = 105LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v14,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
    (const char *)v13);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  return (unsigned int)v12;
}
