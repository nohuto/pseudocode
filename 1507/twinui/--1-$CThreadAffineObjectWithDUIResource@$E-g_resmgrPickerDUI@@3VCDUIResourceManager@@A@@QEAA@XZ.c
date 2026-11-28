/*
 * XREFs of ??1?$CThreadAffineObjectWithDUIResource@$E?g_resmgrPickerDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x18041184C
 * Callers:
 *     _CQuickAccess::CQuickAccess_::_1_::dtor$0 @ 0x180410D6F (_CQuickAccess--CQuickAccess_--_1_--dtor$0.c)
 *     _CFilePickerController::CFilePickerController_::_1_::dtor$0 @ 0x180422882 (_CFilePickerController--CFilePickerController_--_1_--dtor$0.c)
 *     _CFilePickerController::_CFilePickerController_::_1_::dtor$0 @ 0x1804236B2 (_CFilePickerController--_CFilePickerController_--_1_--dtor$0.c)
 *     _CQuickAccess::_CQuickAccess_::_1_::dtor$0 @ 0x180438D5C (_CQuickAccess--_CQuickAccess_--_1_--dtor$0.c)
 *     _CContactPickerController::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x18043EA1E (_CContactPickerController--_scalar_deleting_destructor__--_1_--dtor$0.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18005DD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CThreadAffineObjectWithDUIResource<CDUIResourceManager g_resmgrPickerDUI>::~CThreadAffineObjectWithDUIResource<CDUIResourceManager g_resmgrPickerDUI>(
        int *a1)
{
  if ( *a1 >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrPickerDUI);
    *a1 = -2147024875;
  }
}
