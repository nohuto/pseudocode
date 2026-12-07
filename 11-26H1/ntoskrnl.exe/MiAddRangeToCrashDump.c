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
  unsigned int SystemRegionType; // eax
  __int64 v11; // rdx
  struct _LIST_ENTRY **v12; // rax
  char *p_Blink; // rbx
  int v14; // r8d
  __int64 v15; // rdx
  __int64 v16; // [rsp+20h] [rbp-99h] BYREF
  int v17; // [rsp+28h] [rbp-91h]
  unsigned int v18; // [rsp+2Ch] [rbp-8Dh]
  _DWORD v19[2]; // [rsp+30h] [rbp-89h] BYREF
  char v20; // [rsp+39h] [rbp-80h]
  char *v21; // [rsp+50h] [rbp-69h]
  unsigned __int64 v22; // [rsp+58h] [rbp-61h]
  unsigned __int64 v23; // [rsp+60h] [rbp-59h]
  __int64 (__fastcall *v24)(); // [rsp+D8h] [rbp+1Fh]
  __int64 *v25; // [rsp+E8h] [rbp+2Fh]

  memset_0(v19, 0, 0xC0uLL);
  v18 = 0;
  if ( !a3 )
  {
    return 0LL;
  }
  v22 = a2;
  v16 = a1;
  v23 = a2 + a3 - 1;
  v24 = MiFilterCrashDumpPte;
  v17 = a4;
  Process = KeGetCurrentThread()->ApcState.Process;
  v25 = &v16;
  if ( MiSystemInSingleProcessorMode() )
  {
    v19[0] = 70400;
    MiWalkPageTables((__int64)v19);
  }
  else
  {
    v19[0] = 7;
    SystemRegionType = MiGetSystemRegionType(a2);
    v12 = MiSystemVaTypeToVm(SystemRegionType, v11, SystemRegionType);
    p_Blink = (char *)&Process[2].ReadyListHead.Blink;
    if ( v14 )
    {
      p_Blink = (char *)v12;
    }
    if ( !p_Blink )
    {
      p_Blink = MiGetAnyMultiplexedVm(6);
    }
    v21 = p_Blink;
    if ( KeGetCurrentIrql() == 2 )
    {
      v20 = 17;
      MiLockWorkingSetSharedAtDpc((__int64)p_Blink);
    }
    else
    {
      v20 = MiLockWorkingSetShared((__int64)p_Blink);
    }
    MiWalkPageTables((__int64)v19);
    LOBYTE(v15) = v20;
    MiUnlockWorkingSetShared(p_Blink, v15);
  }
  return v18;
}
