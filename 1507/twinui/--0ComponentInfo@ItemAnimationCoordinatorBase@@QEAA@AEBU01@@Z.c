/*
 * XREFs of ??0ComponentInfo@ItemAnimationCoordinatorBase@@QEAA@AEBU01@@Z @ 0x1803A8AF0
 * Callers:
 *     ??$FindEx@V?$CLambdaCompareHelper@V_lambda_ec329804b179192a88506f3468025a06_@@@@@?$CTSimpleFixedArray@UComponentInfo@ItemAnimationCoordinatorBase@@V?$CSimpleArrayStandardCompareHelper@UComponentInfo@ItemAnimationCoordinatorBase@@@@@@QEBAJAEBV?$CLambdaCompareHelper@V_lambda_ec329804b179192a88506f3468025a06_@@@@AEBUComponentInfo@ItemAnimationCoordinatorBase@@PEA_K_K@Z @ 0x1803A8964 (--$FindEx@V-$CLambdaCompareHelper@V_lambda_ec329804b179192a88506f3468025a06_@@@@@-$CTSimpleFixed.c)
 *     ?BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ @ 0x1803A8C40 (-BeginAnimation@ItemAnimationCoordinatorBase@@UEAAJXZ.c)
 *     ?ItemAdded@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@PEA_N@Z @ 0x1803A94E0 (-ItemAdded@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@PEA_.c)
 *     ?ItemHidden@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@PEA_N@Z @ 0x1803A9620 (-ItemHidden@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@PEA.c)
 *     ?ItemShown@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@PEA_N@Z @ 0x1803A9940 (-ItemShown@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@PEA_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

ItemAnimationCoordinatorBase::ComponentInfo *__fastcall ItemAnimationCoordinatorBase::ComponentInfo::ComponentInfo(
        ItemAnimationCoordinatorBase::ComponentInfo *this,
        const struct ItemAnimationCoordinatorBase::ComponentInfo *a2)
{
  _QWORD *v4; // rcx
  ItemAnimationCoordinatorBase::ComponentInfo *result; // rax

  *(_DWORD *)this = *(_DWORD *)a2;
  v4 = (_QWORD *)((char *)this + 8);
  *v4 = *((_QWORD *)a2 + 1);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v4);
  result = this;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  return result;
}
