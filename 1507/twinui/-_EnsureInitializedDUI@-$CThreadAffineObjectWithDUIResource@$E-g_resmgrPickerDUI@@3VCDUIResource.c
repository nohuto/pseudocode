/*
 * XREFs of ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$E?g_resmgrPickerDUI@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x180439D30
 * Callers:
 *     ?RuntimeClassInitialize@CQuickAccess@@QEAAJPEAUHWND__@@W4QUICK_ACCESS_TYPE@@@Z @ 0x1804392F0 (-RuntimeClassInitialize@CQuickAccess@@QEAAJPEAUHWND__@@W4QUICK_ACCESS_TYPE@@@Z.c)
 *     ?v_InitializePicker@CContactPickerController@@EEAAJXZ @ 0x18043F2C0 (-v_InitializePicker@CContactPickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

__int64 __fastcall CThreadAffineObjectWithDUIResource<CDUIResourceManager g_resmgrPickerDUI>::_EnsureInitializedDUI(
        unsigned int *a1)
{
  if ( *a1 == -2147024875 )
    *a1 = CDUIResourceManager::InitThread((__int64)g_resmgrPickerDUI, a1[1]);
  return *a1;
}
