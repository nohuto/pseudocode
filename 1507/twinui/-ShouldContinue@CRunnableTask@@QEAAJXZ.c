/*
 * XREFs of ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x180514744
 * Callers:
 *     ?QueryContinue@CRunnableTask@@UEAAJXZ @ 0x1801CB280 (-QueryContinue@CRunnableTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CImmersiveLauncherSearchTaskBase@@UEAAJXZ @ 0x18027F800 (-InternalResumeRT@CImmersiveLauncherSearchTaskBase@@UEAAJXZ.c)
 *     ?_CreateCommand@CImmersiveLauncherSearchTaskBase@@IEAAJXZ @ 0x18027FA14 (-_CreateCommand@CImmersiveLauncherSearchTaskBase@@IEAAJXZ.c)
 *     ?_CreateDataSource@CImmersiveLauncherSearchTaskBase@@IEAAJXZ @ 0x18027FB50 (-_CreateDataSource@CImmersiveLauncherSearchTaskBase@@IEAAJXZ.c)
 *     ?_CreateResultShape@CImmersiveLauncherSearchTaskBase@@IEAAJPEBU_tagpropertykey@@HAEBU2@PEAUIResultShape@@AEBU_GUID@@PEAPEAX@Z @ 0x18027FCFC (-_CreateResultShape@CImmersiveLauncherSearchTaskBase@@IEAAJPEBU_tagpropertykey@@HAEBU2@PEAUIResu.c)
 *     ?_CreateSession@CImmersiveLauncherSearchTaskBase@@IEAAJXZ @ 0x18027FE50 (-_CreateSession@CImmersiveLauncherSearchTaskBase@@IEAAJXZ.c)
 *     ?_ExecuteAndGetRowsetLocate@CImmersiveLauncherSearchTaskBase@@IEAAJPEAPEAUIRowsetLocate@@0@Z @ 0x18027FF44 (-_ExecuteAndGetRowsetLocate@CImmersiveLauncherSearchTaskBase@@IEAAJPEAPEAUIRowsetLocate@@0@Z.c)
 *     ?_ParseQuery@CImmersiveLauncherPathCompleteTask@@EEAAJXZ @ 0x1802800B0 (-_ParseQuery@CImmersiveLauncherPathCompleteTask@@EEAAJXZ.c)
 *     ?_ProcessResult@CImmersiveLauncherSearchTaskBase@@IEAAJPEAUIPropertyStoreCache@@0@Z @ 0x1802802DC (-_ProcessResult@CImmersiveLauncherSearchTaskBase@@IEAAJPEAUIPropertyStoreCache@@0@Z.c)
 *     ?_ProcessRowset@CImmersiveLauncherSearchTaskBase@@IEAAJPEAUIRowsetLocate@@0_KPEAUIPropertyStoreCache@@@Z @ 0x180280354 (-_ProcessRowset@CImmersiveLauncherSearchTaskBase@@IEAAJPEAUIRowsetLocate@@0_KPEAUIPropertyStoreC.c)
 *     ?_SetResultShape@CImmersiveLauncherSearchTaskBase@@IEAAJXZ @ 0x180280548 (-_SetResultShape@CImmersiveLauncherSearchTaskBase@@IEAAJXZ.c)
 *     ?v_CreateCondition@CImmersiveLauncherPathCompleteTask@@MEAAJPEAPEAUICondition@@@Z @ 0x1802807C0 (-v_CreateCondition@CImmersiveLauncherPathCompleteTask@@MEAAJPEAPEAUICondition@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRunnableTask::ShouldContinue(CRunnableTask *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 16) )
  {
    result = 2147500037LL;
    if ( *((_DWORD *)this + 11) == 2 )
      return 2147483658LL;
  }
  return result;
}
