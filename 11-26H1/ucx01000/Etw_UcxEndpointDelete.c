/*
 * XREFs of Etw_UcxEndpointDelete @ 0x1400044D8
 * Callers:
 *     UcxEndpointStateEntryFunc_DeletingStale @ 0x140003F30 (UcxEndpointStateEntryFunc_DeletingStale.c)
 *     UcxEndpointStateEntryFunc_Deleting @ 0x140004320 (UcxEndpointStateEntryFunc_Deleting.c)
 * Callees:
 *     McTemplateK0pppn_EtwWriteTransfer @ 0x140004D38 (McTemplateK0pppn_EtwWriteTransfer.c)
 */

__int64 __fastcall Etw_UcxEndpointDelete(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    return McTemplateK0pppn_EtwWriteTransfer(
             (int)a2 + 16,
             (unsigned int)&UCX_ETW_EVENT_UCX_ENDPOINT_DELETE,
             0,
             *(_QWORD *)(*(_QWORD *)(a2 + 72) + 16LL),
             *(_QWORD *)(a2 + 8),
             (unsigned __int8)a2 + 16);
  return result;
}
