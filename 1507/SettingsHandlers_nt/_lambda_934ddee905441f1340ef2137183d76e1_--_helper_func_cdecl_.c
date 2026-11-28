/*
 * XREFs of _lambda_934ddee905441f1340ef2137183d76e1_::_helper_func_cdecl_ @ 0x18022C240
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x180230AE8 (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 */

__int64 __fastcall lambda_934ddee905441f1340ef2137183d76e1_::_helper_func_cdecl_(volatile __int32 *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8

  if ( (int)RoInitialize(1LL) >= 0 )
  {
    do
    {
      Sleep(0x3E8u);
      _InterlockedExchange(a1 + 71, 1);
      SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems(
        a1,
        *((unsigned int *)a1 + 52),
        *((unsigned int *)a1 + 53));
    }
    while ( _InterlockedCompareExchange(a1 + 71, 0, 1) != 1 );
    RoUninitialize(v3, v2, v4);
  }
  return 0LL;
}
