/*
 * XREFs of RaidAdapterRaiseIrqlAndExecuteXrb
 * Callers:
 *     RaAdapterStartPowerIo
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterFreeMiniportDumpInfo
 *     RaidAdapterGetMiniportDumpInfo
 *     RaidAdapterProgramCryptoKeyRoutine
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidPnPPassToMiniPort
 *     RaUnitScsiFreeDumpPointersIoctl
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitStorageDataSetManagementIoctl
 *     RaWmiPassToMiniPort
 *     StorGetNVMeIdentifyInfo
 *     StorGetNVMePollingInformation
 *     StorpTelemetrySendAdapterSurfaceUfsHealthInfo
 *     StorSendMFNDCommand
 *     StorUnitExecuteNvmeSrb
 *     TcglibEalExecuteCommandSync
 * Callees:
 *     _guard_dispatch_icall
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterScatterGatherExecuteBidirectionalRequest
 */

__int64 __fastcall RaidAdapterRaiseIrqlAndExecuteXrb(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  KIRQL v5; // r12
  __int64 v6; // r14
  __int64 v7; // rdx
  char v8; // cl
  BOOLEAN v9; // di
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  void (__fastcall *v13)(__int64, _QWORD, __int64); // rax
  _MDL *v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // ebx
  int v18; // ebx
  __int64 v19; // rax
  int v20; // ecx
  bool v21; // di
  unsigned int v22; // r14d
  __int64 *v23; // r15
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 (__fastcall *v26)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, bool, __int64, int); // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 (__fastcall *v29)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int); // rax
  __int64 *v30; // rax
  __int64 v31; // r9
  __int64 v32; // rdx
  void (__fastcall *v33)(__int64, _QWORD, __int64); // rax
  int v34; // [rsp+38h] [rbp-50h]

  v5 = KfRaiseIrql(2u);
  if ( !*(_BYTE *)(a1 + 4434) )
  {
LABEL_13:
    v15 = RaidAdapterPostScatterGatherExecute(a1, a2);
    goto LABEL_14;
  }
  v6 = *(_QWORD *)(a2 + 168);
  v7 = 24LL;
  v8 = *(_BYTE *)(v6 + 2);
  if ( v8 != 40 )
  {
    v7 = 12LL;
  }
  if ( (*(_BYTE *)(a1 + 4435) & 4) != 0 )
  {
    v9 = (*(_DWORD *)(v7 + v6) & 0x40) != 0;
    if ( *(_QWORD *)(a2 + 104) )
    {
      v10 = (__int64 *)(a1 + 896);
      if ( a1 != -896 )
      {
        v11 = *v10;
        if ( *v10 )
        {
          v12 = *(_QWORD *)(v11 + 8);
          if ( v12 )
          {
            if ( *(int *)(a1 + 924) >= 3 && (v13 = *(void (__fastcall **)(__int64, _QWORD, __int64))(v12 + 240)) != 0LL )
            {
              LOBYTE(v4) = v9;
              v13(v11, *(_QWORD *)(a2 + 104), v4);
            }
            else
            {
              KeFlushIoBuffers(*(PMDL *)(a2 + 104), v9, 1u);
            }
          }
        }
      }
    }
    v14 = *(_MDL **)(a2 + 136);
    if ( v14 )
    {
      v30 = (__int64 *)(a1 + 896);
      if ( a1 != -896 )
      {
        v31 = *v30;
        if ( *v30 )
        {
          v32 = *(_QWORD *)(v31 + 8);
          if ( v32 )
          {
            if ( *(int *)(a1 + 924) >= 3 && (v33 = *(void (__fastcall **)(__int64, _QWORD, __int64))(v32 + 240)) != 0LL )
            {
              LOBYTE(v4) = v9;
              v33(v31, *(_QWORD *)(a2 + 136), v4);
            }
            else
            {
              KeFlushIoBuffers(v14, v9, 1u);
            }
          }
        }
      }
    }
    goto LABEL_13;
  }
  if ( *(_QWORD *)(a2 + 136) )
  {
    v15 = RaidAdapterScatterGatherExecuteBidirectionalRequest(a1, a2);
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(v7 + v6) & 0xC0) == 0 )
  {
    goto LABEL_13;
  }
  if ( v8 == 40 )
  {
    v18 = *(_DWORD *)(v6 + 20);
  }
  else
  {
    v18 = *(unsigned __int8 *)(v6 + 2);
  }
  v19 = 60LL;
  if ( v8 != 40 )
  {
    v19 = 16LL;
  }
  v20 = *(_DWORD *)(v7 + v6) & 0x40;
  v21 = (*(_DWORD *)(v7 + v6) & 0x80) != 0;
  v22 = *(_DWORD *)(v19 + v6);
  if ( (*(_DWORD *)(a1 + 604) & 8) == 0 && (*(_BYTE *)(a1 + 108) & 4) == 0 )
  {
    KeFlushIoBuffers(*(PMDL *)(a2 + 104), v20 != 0, 1u);
  }
  if ( v18 == 23 && *(_DWORD *)(*(_QWORD *)(a2 + 104) + 40LL) > v22 )
  {
    v22 = *(_DWORD *)(*(_QWORD *)(a2 + 104) + 40LL);
  }
  v23 = (__int64 *)(a1 + 896);
  if ( a1 == -896 )
  {
    goto LABEL_36;
  }
  v24 = *v23;
  if ( !*v23 )
  {
    goto LABEL_36;
  }
  v25 = *(_QWORD *)(v24 + 8);
  if ( !v25 )
  {
    goto LABEL_36;
  }
  v26 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, bool, __int64, int))(v25 + 112);
  if ( !v26 )
  {
    goto LABEL_36;
  }
  v16 = v26(
          v24,
          *(_QWORD *)(a1 + 8),
          *(_QWORD *)(a2 + 104),
          *(_QWORD *)(a2 + 184),
          v22,
          RaidpAdapterContinueScatterGather,
          a2,
          v21,
          a2 + 232,
          424);
  if ( v16 != -1073741789 )
  {
    goto LABEL_15;
  }
  v27 = *v23;
  if ( !*v23
    || (v28 = *(_QWORD *)(v27 + 8)) == 0
    || (v29 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, void (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int))(v28 + 88)) == 0LL )
  {
LABEL_36:
    v16 = -1073741811;
    goto LABEL_15;
  }
  LOBYTE(v34) = v21;
  v15 = v29(
          v27,
          *(_QWORD *)(a1 + 8),
          *(_QWORD *)(a2 + 104),
          *(_QWORD *)(a2 + 184),
          v22,
          RaidpAdapterContinueScatterGather,
          a2,
          v34);
LABEL_14:
  v16 = v15;
LABEL_15:
  KeLowerIrql(v5);
  return v16;
}
