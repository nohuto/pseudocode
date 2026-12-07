/*
 * XREFs of ?GetHandleObject@?$CMonitorHandleTable@VCPhysicalMonitorHandle@@PEAX@OPM@@QEAAJPEAXPEAPEAVCPhysicalMonitorHandle@@@Z
 * Callers:
 *     ?DdcciGetCapabilitiesString@CMonitorAPI@@QEAAJPEAXPEADK@Z
 *     ?DdcciGetCapabilitiesStringLength@CMonitorAPI@@QEAAJPEAXPEAK@Z
 *     ?DdcciGetTimingReport@CMonitorAPI@@QEAAJPEAXPEAU_MC_TIMING_REPORT@@@Z
 *     ?DdcciGetVCPFeature@CMonitorAPI@@QEAAJPEAXKPEAW4_MC_VCP_CODE_TYPE@@PEAK2@Z
 *     ?DdcciSaveCurrentSettings@CMonitorAPI@@QEAAJPEAX@Z
 *     ?DdcciSetVCPFeature@CMonitorAPI@@QEAAJPEAXKK@Z
 *     ?DestroyHandle@?$CMonitorHandleTable@VCPhysicalMonitorHandle@@PEAX@OPM@@QEAAJPEAXPEAVCMutex@2@@Z
 *     ?GetMonitorDescription@CMonitorAPI@@QEAAJPEAXKPEAG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall OPM::CMonitorHandleTable<CPhysicalMonitorHandle,void *>::GetHandleObject(
        __int64 a1,
        void *a2,
        _QWORD *a3)
{
  __int64 v5; // rdi

  if ( OPM::INVALID_MONITOR_HANDLE == a2 )
  {
    return *(unsigned int *)(a1 + 16);
  }
  if ( (unsigned __int64)a2 > 0xFFFFFFFF )
  {
    return *(unsigned int *)(a1 + 16);
  }
  if ( (unsigned int)a2 >= *(_DWORD *)(a1 + 12) )
  {
    return *(unsigned int *)(a1 + 16);
  }
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 8LL * (unsigned int)a2);
  if ( !v5 )
  {
    return *(unsigned int *)(a1 + 16);
  }
  if ( !(unsigned __int8)OPM::CMonitorPDO::DoesCurrentProcessOwnProtectedOutput(*(_QWORD *)(*(_QWORD *)a1
                                                                                          + 8LL * (unsigned int)a2)) )
  {
    return *(unsigned int *)(a1 + 16);
  }
  *a3 = v5;
  return 0LL;
}
