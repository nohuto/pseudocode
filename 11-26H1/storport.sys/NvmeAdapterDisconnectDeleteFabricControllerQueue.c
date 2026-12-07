/*
 * XREFs of NvmeAdapterDisconnectDeleteFabricControllerQueue
 * Callers:
 *     NvmeAdapterCleanupFabricNvmeController
 *     NvmeAdapterCreateConnectFabricControllerIoQueue
 *     NvmeAdapterStopFabricNvmeControllerOperations
 * Callees:
 *     McTemplateK0qjzshh_EtwWriteTransfer
 *     NvmeAdapterDeleteFabricControllerQueue
 *     NvmeAdapterFreeControllerQueueResources
 *     NvmeAdapterNvmeDisconnectFabricControllerQueue
 *     NvmeAdapterTransportDisconnectFabricControllerQueue
 */

NTSTATUS __fastcall NvmeAdapterDisconnectDeleteFabricControllerQueue(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  NTSTATUS result; // eax
  __int64 v5; // rdx
  __int64 v6; // r8

  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 88);
    v3 = *(_QWORD *)(v1 + 128);
    if ( *(_WORD *)(a1 + 136) && *(_DWORD *)(a1 + 120) == 5 && (*(_DWORD *)(v1 + 136) & 0x4000LL) != 0 )
    {
      NvmeAdapterNvmeDisconnectFabricControllerQueue(a1);
    }
    NvmeAdapterTransportDisconnectFabricControllerQueue(a1);
    NvmeAdapterFreeControllerQueueResources(a1);
    result = NvmeAdapterDeleteFabricControllerQueue(a1);
    if ( (byte_1401784BA & 2) != 0 )
    {
      return McTemplateK0qjzshh_EtwWriteTransfer(
               v3 + 1048,
               v5,
               v6,
               *(_DWORD *)(v3 + 56),
               v3 + 1048,
               *(const wchar_t **)(v3 + 1032),
               *(const char **)(v1 + 792),
               *(_WORD *)(v1 + 4),
               *(_WORD *)(a1 + 136));
    }
  }
  return result;
}
