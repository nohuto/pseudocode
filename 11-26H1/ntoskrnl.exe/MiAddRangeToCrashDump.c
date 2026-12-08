/*
 * XREFs of MiAddRangeToCrashDump
 * Callers:
 *     ExAddPrivateDataToCrashDump
 *     IoAddProcessesToDump
 *     IoAddProcessThreadsToDump
 *     IoAddThreadStackToDump
 *     IopAddLiveDumpPagesToPartialKernelDump
 *     IopAddMiniDumpPagesToPartialKernelDump
 *     IopAddStackSegmentKernelShadowStackToDump
 *     IopLiveDumpAddIptTraceBuffers
 *     IopLiveDumpAddTriageDumpData
 *     IopLiveDumpMarkDeviceNode
 *     IopLiveDumpMarkLoadedModuleList
 *     IopLiveDumpMarkProcessorData
 *     IopLiveDumpMarkRequiredDumpData
 *     IopMarkPagesForDpcData
 *     IopMarkPagesForLoadedDriverInformation
 *     IopMarkPagesForProcessorData
 *     IopMarkPagesForRunTimeTriageDataBlocks
 *     MiAddPartitionDataToCrashDump
 *     MiAddPartitionToCrashDump
 *     MiAddUnicodeStringToCrashDump
 *     MmAddPrivateDataToCrashDump
 *     MmAddUnloadedDriverInformationToCrashDump
 *     MmGetDumpRange
 * Callees:
 *     memset_0
 *     MiGetAnyMultiplexedVm
 *     MiGetSystemRegionType
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiSystemInSingleProcessorMode
 *     MiSystemVaTypeToVm
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MiAddRangeToCrashDump(__int64 a1, unsigned __int64 a2, __int64 a3, int a4)
{
  _KPROCESS *Process; // rdi
  int SystemRegionType; // eax
  struct _LIST_ENTRY **v11; // rax
  char *p_Blink; // rbx
  int v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // [rsp+20h] [rbp-99h] BYREF
  int v16; // [rsp+28h] [rbp-91h]
  unsigned int v17; // [rsp+2Ch] [rbp-8Dh]
  _DWORD v18[2]; // [rsp+30h] [rbp-89h] BYREF
  char v19; // [rsp+39h] [rbp-80h]
  char *v20; // [rsp+50h] [rbp-69h]
  unsigned __int64 v21; // [rsp+58h] [rbp-61h]
  unsigned __int64 v22; // [rsp+60h] [rbp-59h]
  __int64 (__fastcall *v23)(); // [rsp+D8h] [rbp+1Fh]
  __int64 *v24; // [rsp+E8h] [rbp+2Fh]

  memset_0(v18, 0, 0xC0uLL);
  v17 = 0;
  if ( !a3 )
  {
    return 0LL;
  }
  v21 = a2;
  v15 = a1;
  v22 = a2 + a3 - 1;
  v23 = MiFilterCrashDumpPte;
  v16 = a4;
  Process = KeGetCurrentThread()->ApcState.Process;
  v24 = &v15;
  if ( MiSystemInSingleProcessorMode() )
  {
    v18[0] = 70400;
    MiWalkPageTables((__int64)v18);
  }
  else
  {
    v18[0] = 7;
    SystemRegionType = MiGetSystemRegionType(a2);
    v11 = MiSystemVaTypeToVm(SystemRegionType);
    p_Blink = (char *)&Process[2].ReadyListHead.Blink;
    if ( v13 )
    {
      p_Blink = (char *)v11;
    }
    if ( !p_Blink )
    {
      p_Blink = MiGetAnyMultiplexedVm(6);
    }
    v20 = p_Blink;
    if ( KeGetCurrentIrql() == 2 )
    {
      v19 = 17;
      MiLockWorkingSetSharedAtDpc((__int64)p_Blink);
    }
    else
    {
      v19 = MiLockWorkingSetShared((__int64)p_Blink);
    }
    MiWalkPageTables((__int64)v18);
    LOBYTE(v14) = v19;
    MiUnlockWorkingSetShared(p_Blink, v14);
  }
  return v17;
}
