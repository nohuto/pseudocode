/*
 * XREFs of ??$FindEx@V?$CLambdaCompareHelper@V_lambda_46acacc7bca62ccc927d4b10cbfb13f1_@@@@@?$CTSimpleFixedArray@UPositionChangedInfo@ItemAnimationCoordinatorBase@@V?$CSimpleArrayStandardCompareHelper@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@@@QEBAJAEBV?$CLambdaCompareHelper@V_lambda_46acacc7bca62ccc927d4b10cbfb13f1_@@@@AEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@PEA_K_K@Z @ 0x1803A87DC
 * Callers:
 *     ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ @ 0x1803A8C40 (-BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0PositionChangedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x1803A8B74 (--0PositionChangedInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z.c)
 */

__int64 __fastcall CTSimpleFixedArray<ItemAnimationCoordinatorBase::PositionChangedInfo,CSimpleArrayStandardCompareHelper<ItemAnimationCoordinatorBase::PositionChangedInfo>>::FindEx<CLambdaCompareHelper<_lambda_46acacc7bca62ccc927d4b10cbfb13f1_>>(
        _QWORD *a1,
        __int64 a2,
        const struct ItemAnimationCoordinatorBase::PositionChangedInfo *a3,
        _QWORD *a4)
{
  __int64 v4; // rbp
  const struct ItemAnimationCoordinatorBase::PositionChangedInfo *v5; // rax
  __int64 i; // r14
  __int64 *v10; // rsi
  CMultitaskingViewElementBase **v11; // rdi
  BOOL v12; // ebx
  _BYTE v15[48]; // [rsp+28h] [rbp-B0h] BYREF
  _BYTE v16[128]; // [rsp+58h] [rbp-80h] BYREF

  *a4 = 0LL;
  v4 = 0LL;
  v5 = a3;
  if ( !a1[1] )
    return 2147647531LL;
  for ( i = 0LL; ; i += 48LL )
  {
    v10 = (__int64 *)ItemAnimationCoordinatorBase::PositionChangedInfo::PositionChangedInfo(
                       (ItemAnimationCoordinatorBase::PositionChangedInfo *)v15,
                       v5);
    v11 = (CMultitaskingViewElementBase **)ItemAnimationCoordinatorBase::PositionChangedInfo::PositionChangedInfo(
                                             (ItemAnimationCoordinatorBase::PositionChangedInfo *)v16,
                                             (const struct ItemAnimationCoordinatorBase::PositionChangedInfo *)(i + *a1));
    v12 = SHIsSameObject(*(CMultitaskingViewElementBase **)(*(_QWORD *)a2 + 8LL), *v11) == 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
    if ( !v12 )
      break;
    v5 = a3;
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
