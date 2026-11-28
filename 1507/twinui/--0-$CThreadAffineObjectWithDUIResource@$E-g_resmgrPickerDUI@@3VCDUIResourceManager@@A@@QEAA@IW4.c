/*
 * XREFs of ??0?$CThreadAffineObjectWithDUIResource@$E?g_resmgrPickerDUI@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180410388
 * Callers:
 *     ??0CQuickAccess@@QEAA@XZ @ 0x180410BF4 (--0CQuickAccess@@QEAA@XZ.c)
 *     ??0CFilePickerController@@QEAA@XZ @ 0x180422608 (--0CFilePickerController@@QEAA@XZ.c)
 *     ??0CContactPickerController@@QEAA@XZ @ 0x18043E78C (--0CContactPickerController@@QEAA@XZ.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

_DWORD *__fastcall CThreadAffineObjectWithDUIResource<CDUIResourceManager g_resmgrPickerDUI>::CThreadAffineObjectWithDUIResource<CDUIResourceManager g_resmgrPickerDUI>(
        _DWORD *a1,
        unsigned int a2,
        int a3)
{
  *a1 = -2147024875;
  a1[1] = a2;
  a1[2] = a3;
  if ( (a3 & 1) == 0 )
    *a1 = CDUIResourceManager::InitThread((__int64)&g_resmgrPickerDUI, a2);
  return a1;
}
