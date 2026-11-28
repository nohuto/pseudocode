/*
 * XREFs of ??$FindEx@V?$CLambdaCompareHelper@V_lambda_ec329804b179192a88506f3468025a06_@@@@@?$CTSimpleFixedArray@UComponentInfo@ItemAnimationCoordinatorBase@@V?$CSimpleArrayStandardCompareHelper@UComponentInfo@ItemAnimationCoordinatorBase@@@@@@QEBAJAEBV?$CLambdaCompareHelper@V_lambda_ec329804b179192a88506f3468025a06_@@@@AEBUComponentInfo@ItemAnimationCoordinatorBase@@PEA_K_K@Z @ 0x1803A8964
 * Callers:
 *     ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ @ 0x1803A8C40 (-BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0ComponentInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x1803A8AF0 (--0ComponentInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z.c)
 */

__int64 __fastcall CTSimpleFixedArray<ItemAnimationCoordinatorBase::ComponentInfo,CSimpleArrayStandardCompareHelper<ItemAnimationCoordinatorBase::ComponentInfo>>::FindEx<CLambdaCompareHelper<_lambda_ec329804b179192a88506f3468025a06_>>(
        _QWORD *a1,
        CMultitaskingViewElementBase ***a2,
        const struct ItemAnimationCoordinatorBase::ComponentInfo *a3,
        _QWORD *a4)
{
  __int64 v4; // rbp
  const struct ItemAnimationCoordinatorBase::ComponentInfo *v5; // rax
  __int64 i; // r14
  __int64 v10; // rsi
  CMultitaskingViewElementBase **v11; // rdi
  BOOL v12; // ebx
  _BYTE v15[32]; // [rsp+28h] [rbp-90h] BYREF
  _BYTE v16[112]; // [rsp+48h] [rbp-70h] BYREF

  *a4 = 0LL;
  v4 = 0LL;
  v5 = a3;
  if ( !a1[1] )
    return 2147647531LL;
  for ( i = 0LL; ; i += 32LL )
  {
    v10 = ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo(
            (ItemAnimationCoordinatorBase::ComponentInfo *)v15,
            v5);
    v11 = (CMultitaskingViewElementBase **)(ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo(
                                              (ItemAnimationCoordinatorBase::ComponentInfo *)v16,
                                              (const struct ItemAnimationCoordinatorBase::ComponentInfo *)(i + *a1))
                                          + 8);
    v12 = SHIsSameObject(**a2, *v11) == 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v10 + 8));
    if ( !v12 )
      break;
    v5 = a3;
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
