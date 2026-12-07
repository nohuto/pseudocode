/*
 * XREFs of RaidXrbDeallocateResources
 * Callers:
 *     NvmePnPPassToMiniPort
 *     NvmePnPPassToStorMQMiniPort
 *     RaAdapterStartPowerIo
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterFreeMiniportDumpInfo
 *     RaidAdapterGetMiniportDumpInfo
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidUnitCompleteResetRequest
 *     RaidUnitProcessBusyRequest
 *     RaUnitScsiFreeDumpPointersIoctl
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitStartIo
 *     RaUnitStartResetIo
 *     RaUnitStorageDataSetManagementIoctl
 *     RaWmiPassToMiniPort
 *     StorGetNVMeIdentifyInfo
 *     StorGetNVMePollingInformation
 *     StorpTelemetrySendAdapterSurfaceUfsHealthInfo
 *     StorSendMFNDCommand
 *     StorUnitExecuteNvmeSrbComplete
 *     TcglibEalExecuteCommandSync
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall RaidXrbDeallocateResources(__int64 a1, int a2)
{
  KIRQL v2; // si
  __int64 v5; // rcx
  _MDL *v6; // rcx
  __int64 v7; // rax
  int v8; // ebp
  bool v9; // bp
  _MDL *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  void (__fastcall *v13)(__int64, _QWORD, bool); // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  void (__fastcall *v17)(__int64, __int64, _QWORD); // rax

  if ( a1 )
  {
    v2 = 0;
    if ( *(_QWORD *)(a1 + 112) )
    {
      v7 = *(_QWORD *)(a1 + 168);
      if ( *(_BYTE *)(v7 + 2) == 40 )
      {
        v8 = *(_DWORD *)(v7 + 24) >> 6;
      }
      else
      {
        LOBYTE(v8) = *(_BYTE *)(v7 + 12) >> 6;
      }
      v9 = (v8 & 1) == 0;
      if ( RaidVerifierEnabled )
      {
        v10 = *(_MDL **)(a1 + 120);
        if ( v10 )
        {
          MmProtectMdlSystemAddress(v10, 4u);
          MmUnlockPages(*(PMDL *)(a1 + 120));
          IoFreeMdl(*(PMDL *)(a1 + 120));
          *(_QWORD *)(a1 + 120) = 0LL;
        }
      }
      if ( !a2 )
      {
        v2 = KfRaiseIrql(2u);
      }
      if ( *(_QWORD *)(a1 + 216) != -896LL )
      {
        v11 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 896LL);
        if ( v11 )
        {
          v12 = *(_QWORD *)(v11 + 8);
          if ( v12 )
          {
            v13 = *(void (__fastcall **)(__int64, _QWORD, bool))(v12 + 96);
            if ( v13 )
            {
              v13(v11, *(_QWORD *)(a1 + 112), v9);
            }
          }
        }
      }
      v14 = *(_QWORD *)(a1 + 152);
      *(_QWORD *)(a1 + 112) = 0LL;
      *(_QWORD *)(a1 + 144) = 0LL;
      if ( v14 )
      {
        if ( *(_QWORD *)(a1 + 216) != -896LL )
        {
          v15 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 896LL);
          if ( v15 )
          {
            v16 = *(_QWORD *)(v15 + 8);
            if ( v16 )
            {
              v17 = *(void (__fastcall **)(__int64, __int64, _QWORD))(v16 + 96);
              if ( v17 )
              {
                v17(v15, v14, 0LL);
              }
            }
          }
        }
        *(_QWORD *)(a1 + 152) = 0LL;
      }
      if ( !a2 )
      {
        KeLowerIrql(v2);
      }
    }
    v5 = *(_QWORD *)(a1 + 104);
    if ( v5 && (*(_BYTE *)(a1 + 16) & 1) != 0 )
    {
      if ( (*(_BYTE *)(v5 + 10) & 2) != 0 )
      {
        MmUnlockPages((PMDL)v5);
      }
      IoFreeMdl(*(PMDL *)(a1 + 104));
      *(_BYTE *)(a1 + 16) &= ~1u;
      *(_QWORD *)(a1 + 104) = 0LL;
    }
    v6 = *(_MDL **)(a1 + 136);
    if ( v6 )
    {
      MmUnlockPages(v6);
      IoFreeMdl(*(PMDL *)(a1 + 136));
      *(_QWORD *)(a1 + 136) = 0LL;
    }
  }
}
