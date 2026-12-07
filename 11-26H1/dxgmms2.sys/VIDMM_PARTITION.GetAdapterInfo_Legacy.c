/*
 * XREFs of ?GetAdapterInfo_Legacy@VIDMM_PARTITION@@QEAAPEAUVIDMM_PARTITION_ADAPTER_INFO@@PEAVVIDMM_GLOBAL@@@Z
 * Callers:
 *     ?DeInitializePartitionForAllAdapters@VIDMM_GLOBAL@@SAXPEAUVIDMM_PARTITION@@@Z
 * Callees:
 *     ?AdapterId@VIDMM_GLOBAL@@QEBAKXZ
 */

struct VIDMM_PARTITION_ADAPTER_INFO *__fastcall VIDMM_PARTITION::GetAdapterInfo_Legacy(
        VIDMM_PARTITION *this,
        struct VIDMM_GLOBAL *a2)
{
  unsigned int v2; // eax
  __int64 v3; // r8

  v2 = VIDMM_GLOBAL::AdapterId(a2);
  return (struct VIDMM_PARTITION_ADAPTER_INFO *)(*(_QWORD *)(v3 + 40) + 384LL * v2);
}
