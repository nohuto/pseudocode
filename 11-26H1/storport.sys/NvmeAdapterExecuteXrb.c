/*
 * XREFs of NvmeAdapterExecuteXrb
 * Callers:
 *     NvmeAdapterCreateFabricControllerQueue
 *     NvmeAdapterDeleteFabricControllerQueue
 *     NvmeAdapterDrainFabricControllerQueue
 *     NvmeAdapterMiniportPassthroughRequestIoctl
 *     NvmeAdapterProcessControllerQueueRequestAsync
 *     NvmeAdapterProcessControllerQueueRequestSync
 *     NvmeAdapterRaiseIrqlAndExecuteXrb
 *     NvmeAdapterTransportDisconnectFabricControllerQueue
 *     NvmeAdapterTransportReconnectFabricControllerQueue
 *     NvmePnPPassToMiniPort
 *     NvmePnPPassToStorMQMiniPort
 * Callees:
 *     _guard_dispatch_icall
 *     NvmeAdapterPostScatterGatherExecute
 */

__int64 __fastcall NvmeAdapterExecuteXrb(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  _MDL *v6; // r9
  BOOLEAN v7; // bl
  __int64 *v8; // rax
  __int64 v9; // rcx
  void (__fastcall *v10)(__int64, _QWORD, __int64); // rax
  _MDL *v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // r9
  __int64 v14; // rdx
  void (__fastcall *v15)(__int64, _QWORD, __int64); // rax

  if ( (*(_DWORD *)(a1 + 144) & 0x1000LL) != 0 )
  {
    v4 = a2[21];
    v5 = 24LL;
    v6 = (_MDL *)a2[13];
    if ( *(_BYTE *)(v4 + 2) != 40 )
    {
      v5 = 12LL;
    }
    v7 = (*(_DWORD *)(v5 + v4) & 0x40) != 0;
    if ( v6 )
    {
      v8 = (__int64 *)(a1 + 1160);
      if ( a1 != -1160 )
      {
        v9 = *v8;
        if ( *v8 )
        {
          v4 = *(_QWORD *)(v9 + 8);
          if ( v4 )
          {
            if ( *(int *)(a1 + 1188) >= 3 && (v10 = *(void (__fastcall **)(__int64, _QWORD, __int64))(v4 + 240)) != 0LL )
            {
              LOBYTE(v4) = v7;
              v10(v9, a2[13], v4);
            }
            else
            {
              KeFlushIoBuffers(v6, v7, 1u);
            }
          }
        }
      }
    }
    v11 = (_MDL *)a2[17];
    if ( v11 )
    {
      v12 = (__int64 *)(a1 + 1160);
      if ( a1 != -1160 )
      {
        v13 = *v12;
        if ( *v12 )
        {
          v14 = *(_QWORD *)(v13 + 8);
          if ( v14 )
          {
            if ( *(int *)(a1 + 1188) >= 3 && (v15 = *(void (__fastcall **)(__int64, _QWORD, __int64))(v14 + 240)) != 0LL )
            {
              LOBYTE(v4) = v7;
              v15(v13, a2[17], v4);
            }
            else
            {
              KeFlushIoBuffers(v11, v7, 1u);
            }
          }
        }
      }
    }
  }
  return NvmeAdapterPostScatterGatherExecute(a1, (__int64)a2);
}
