/*
 * XREFs of ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180521C88
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x180520720 (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 *     ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1805209C0 (-_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@P.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180520EFC (-_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectC.c)
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180521498 (-_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEA.c)
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z @ 0x180521914 (-_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollectio.c)
 * Callees:
 *     ?_EnsureConditionFactory@CViewFilterFactory@@AEAAJXZ @ 0x180521EE4 (-_EnsureConditionFactory@CViewFilterFactory@@AEAAJXZ.c)
 */

__int64 __fastcall CViewFilterFactory::_CreateAndOrCondition(
        CViewFilterFactory *this,
        unsigned int a2,
        struct IObjectCollection *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v8; // r9d
  void *v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  v8 = CViewFilterFactory::_EnsureConditionFactory(this);
  if ( v8 >= 0 )
    v8 = SHCreateAndOrConditionEx(a2, a3, *(_QWORD *)this, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &v10);
  *a5 = v10;
  return (unsigned int)v8;
}
