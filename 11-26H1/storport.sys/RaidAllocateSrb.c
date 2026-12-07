/*
 * XREFs of RaidAllocateSrb
 * Callers:
 *     NvmePnPPassToMiniPort
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterFreeMiniportDumpInfo
 *     RaidAdapterGetMiniportDumpInfo
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidBusEnumeratorIssueReportLuns
 *     RaidUnitAbortSrb
 *     RaidUnitLogSenseCommandSrb
 *     RaidUnitResetTarget
 *     RaidUnitResetUnit
 *     RaidUnitSendSrbProtocolCommandSynchronously
 *     RaUnitAtaPassThroughIoctl
 *     RaUnitScsiFreeDumpPointersIoctl
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitSmartDataIoctl
 *     RaUnitStorageDataSetManagementIoctl
 *     RaWmiPassToMiniPort
 *     StorGetNVMeIdentifyInfo
 *     StorGetNVMePollingInformation
 *     StorpTelemetrySendAdapterSurfaceUfsHealthInfo
 *     StorSendMFNDCommand
 *     TcglibEalAllocateIfRecvCommand
 *     TcglibEalAllocateIfSendCommand
 * Callees:
 *     RaidLogAllocationFailure
 */

PVOID __fastcall RaidAllocateSrb(void *a1, int a2, char a3, char a4)
{
  PVOID Pool2; // rbx
  PVOID result; // rax
  unsigned int v8; // ebp
  int v9; // r14d
  _WORD *v10; // rax
  __int64 v11; // r8

  Pool2 = 0LL;
  if ( a3 != 1 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'rSaR');
    if ( Pool2 || !a1 )
    {
      return Pool2;
    }
    v11 = 88LL;
    goto LABEL_21;
  }
  if ( a2 == 43 )
  {
LABEL_5:
    v8 = 144;
    v9 = 0;
LABEL_6:
    v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v8, 'rSaR');
    Pool2 = v10;
    if ( v10 )
    {
      *((_BYTE *)v10 + 2) = 40;
      *v10 = 8;
      v10[18] = 2;
      *((_DWORD *)v10 + 2) = 1397899864;
      *((_DWORD *)v10 + 3) = 1;
      *((_DWORD *)v10 + 4) = v8;
      *((_DWORD *)v10 + 5) = a2;
      *((_DWORD *)v10 + 13) = 128;
      *((_DWORD *)v10 + 14) = v9;
      v10[64] = 1;
      *((_DWORD *)v10 + 33) = 4;
      if ( v9 )
      {
        *((_DWORD *)v10 + 30) = 144;
      }
      return Pool2;
    }
    if ( !a1 )
    {
      return Pool2;
    }
    v11 = v8;
LABEL_21:
    RaidLogAllocationFailure(a1, 64LL, v11, 1918067026, 0x80000000);
    return Pool2;
  }
  if ( a2 == 37 )
  {
LABEL_10:
    v8 = 168;
    v9 = 1;
    goto LABEL_6;
  }
  switch ( a2 )
  {
    case 0:
      if ( (a4 & 1) != 0 )
      {
        v8 = 184;
        v9 = 1;
        goto LABEL_6;
      }
      result = 0LL;
      break;
    case 2:
    case 9:
    case 16:
    case 19:
    case 32:
    case 38:
    case 39:
    case 42:
      goto LABEL_5;
    case 10:
      v8 = 256;
      v9 = 1;
      goto LABEL_6;
    case 23:
      goto LABEL_10;
    default:
      return Pool2;
  }
  return result;
}
