/*
 * XREFs of StorAllocateContiguousIoResources
 * Callers:
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterFreeMiniportDumpInfo
 *     RaidAdapterGetMiniportDumpInfo
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidPnPPassToMiniPort
 *     RaidUnitAllocateResources
 *     RaidUnitSubmitResetRequest
 *     RaInitializePower
 *     RaUnitScsiFreeDumpPointersIoctl
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitStorageDataSetManagementIoctl
 *     RaWmiPassToMiniPort
 *     StorGetNVMeIdentifyInfo
 *     StorGetNVMePollingInformation
 *     StorPortGetUncachedExtension
 *     StorpTelemetrySendAdapterSurfaceUfsHealthInfo
 *     StorSendMFNDCommand
 *     StorUnitExecuteNvmeSrb
 *     TcglibEalExecuteCommandSync
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 *     IsDmarEnabled
 */

char *__fastcall StorAllocateContiguousIoResources(SIZE_T NumberOfBytes, __int64 a2, PHYSICAL_ADDRESS *a3)
{
  PHYSICAL_ADDRESS v4; // rbp
  unsigned int v5; // esi
  PHYSICAL_ADDRESS v6; // rbx
  char *ContiguousNodeMemory; // rax
  char *v8; // rbx
  char *v9; // rcx
  __int64 v11[5]; // [rsp+50h] [rbp-28h] BYREF
  PHYSICAL_ADDRESS HighestAcceptableAddress; // [rsp+90h] [rbp+18h] BYREF
  PHYSICAL_ADDRESS LowestAcceptableAddress; // [rsp+98h] [rbp+20h] BYREF

  v4 = a3[112];
  v5 = NumberOfBytes;
  v6 = a3[546];
  LowestAcceptableAddress = a3[547];
  HighestAcceptableAddress = a3[548];
  v11[0] = 0LL;
  if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() && a3[711].QuadPart )
  {
    v5 += 24;
  }
  if ( IsDmarEnabled((__int64)a3) )
  {
    ContiguousNodeMemory = (char *)(*(__int64 (__fastcall **)(PHYSICAL_ADDRESS, PHYSICAL_ADDRESS *, PHYSICAL_ADDRESS *, _QWORD, _DWORD, _QWORD, unsigned int, __int64 *))(*(_QWORD *)(v4.QuadPart + 8) + 272LL))(
                                     v4,
                                     &LowestAcceptableAddress,
                                     &HighestAcceptableAddress,
                                     v5,
                                     0,
                                     0LL,
                                     0x80000000,
                                     v11);
  }
  else
  {
    ContiguousNodeMemory = (char *)MmAllocateContiguousNodeMemory(
                                     v5,
                                     LowestAcceptableAddress,
                                     HighestAcceptableAddress,
                                     v6,
                                     4u,
                                     0x80000000);
  }
  v8 = ContiguousNodeMemory;
  if ( ContiguousNodeMemory )
  {
    if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline() )
    {
      *((_QWORD *)v8 + 105) = 0LL;
      if ( a3[710].QuadPart )
      {
        *((_QWORD *)v8 + 105) = v8 + 856;
        *(_OWORD *)(v8 + 856) = 0LL;
        *((_QWORD *)v8 + 109) = 0LL;
      }
    }
    else if ( a3[711].QuadPart )
    {
      v9 = &v8[v5 - 24];
      *((_QWORD *)v8 + 105) = v9;
      *(_OWORD *)v9 = 0LL;
      *((_QWORD *)v9 + 2) = 0LL;
    }
    else
    {
      *((_QWORD *)v8 + 105) = 0LL;
    }
    *((_QWORD *)v8 + 3) = v11[0];
    *((_DWORD *)v8 + 4) = v5;
  }
  return v8;
}
