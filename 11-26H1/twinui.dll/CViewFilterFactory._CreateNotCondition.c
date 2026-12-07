/*
 * XREFs of ?_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z
 *     ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z
 * Callees:
 *     ?_EnsureConditionFactory@CViewFilterFactory@@AEAAJXZ
 *     SHCreateNotConditionEx
 */

HRESULT __fastcall CViewFilterFactory::_CreateNotCondition(
        LPVOID *this,
        struct ICondition *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT result; // eax
  __int64 v8; // r8

  *a4 = 0LL;
  result = CViewFilterFactory::_EnsureConditionFactory(this);
  if ( result >= 0 )
  {
    return SHCreateNotConditionEx(a2, (__int64)*this, v8, a4);
  }
  return result;
}
