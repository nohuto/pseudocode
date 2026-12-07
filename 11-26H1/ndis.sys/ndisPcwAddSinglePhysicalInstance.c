/*
 * XREFs of ?ndisPcwAddSinglePhysicalInstance@@YAJPEAU_PCW_BUFFER@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisPcwCollectPhysicalData@@YAJPEAU_PCW_BUFFER@@@Z
 * Callees:
 *     ?ndisPcwGetMiniportName@@YAPEBU_UNICODE_STRING@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 */

NTSTATUS __fastcall ndisPcwAddSinglePhysicalInstance(struct _PCW_BUFFER *a1, struct _NDIS_MINIPORT_BLOCK *a2)
{
  const UNICODE_STRING *MiniportName; // rax
  __int64 v3; // rdx
  int v4; // r9d
  PPCW_BUFFER v5; // r10
  _PCW_DATA Data; // [rsp+30h] [rbp-18h] BYREF

  Data.Data = a2->PhysicalPerformanceCounters;
  Data.Size = 32;
  MiniportName = ndisPcwGetMiniportName(a2);
  return PcwAddInstance(v5, MiniportName, v4 ^ (*(_DWORD *)(v3 + 4056) ^ v4) & 0xFFFFFF, 1u, &Data);
}
