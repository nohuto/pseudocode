/*
 * XREFs of IoPerfEntityDisable @ 0x14017844C
 * Callers:
 *     IoPerfInitializeEntityData @ 0x1401762F0 (IoPerfInitializeEntityData.c)
 *     IoPerfFreeEntityData @ 0x140177CEC (IoPerfFreeEntityData.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 * Callees:
 *     ?IoPerfPcwRemoveEntityFromCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x140178494 (-IoPerfPcwRemoveEntityFromCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 */

void __fastcall IoPerfEntityDisable(struct _IO_PERF_ENTITY_DATA *a1)
{
  ExEnterCriticalRegionAndAcquireResourceExclusive(&stru_140098A30);
  IoPerfPcwRemoveEntityFromCache(a1);
  *(_BYTE *)a1 = 0;
  ExReleaseResourceAndLeaveCriticalRegion(&stru_140098A30);
}
