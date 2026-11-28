/*
 * XREFs of ?_GetBackgroundSyncInfo@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesCache@@PEAH1@Z @ 0x1804F33D0
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x1804F3240 (-_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     ?_IsSettingEnabled@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesCache@@PEBGPEAH@Z @ 0x1804F382C (-_IsSettingEnabled@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesCache@@PEBGPEAH@Z.c)
 */

__int64 __fastcall CQueryCscPropertyInfoTask::_GetBackgroundSyncInfo(
        CQueryCscPropertyInfoTask *this,
        struct IOfflineFilesCache *a2,
        int *a3,
        int *a4)
{
  __int64 result; // rax
  CQueryCscPropertyInfoTask *v8; // rcx

  *a3 = 0;
  *a4 = 0;
  result = CQueryCscPropertyInfoTask::_IsSettingEnabled(this, a2, L"BackgroundSyncEnabled", a3);
  if ( (int)result >= 0 )
  {
    if ( *a3 )
      return CQueryCscPropertyInfoTask::_IsSettingEnabled(v8, a2, L"BackgroundSyncEnabledForForcedOffline", a4);
  }
  return result;
}
