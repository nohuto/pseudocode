/*
 * XREFs of LdrpPinModule
 * Callers:
 *     LdrAddRefDll
 *     LdrGetDllHandleEx
 *     LdrInitShimEngineDynamic
 *     LdrpInitShimEngine
 *     LdrpLoadDllInternal
 *     LdrpLoadShimEngine
 * Callees:
 *     LdrpPinNodeRecurse
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall LdrpPinModule(PLDR_DATA_TABLE_ENTRY a1)
{
  unsigned int v2; // edi
  _LDR_DDAG_NODE *DdagNode; // rdx

  v2 = 0;
  RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
  DdagNode = a1->DdagNode;
  if ( DdagNode->LoadCount != -1 && ((__int64)DdagNode->Modules.Flink[-4].Blink & 0x20) == 0 )
  {
    if ( DdagNode->LoadCount )
    {
      LdrpPinNodeRecurse((__int64)a1->DdagNode);
    }
    else
    {
      v2 = -1073741823;
    }
  }
  RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
  return v2;
}
