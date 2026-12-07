/*
 * XREFs of ?Clear@?$NonPagedPoolZeroedArray@UVIDMM_SEGMENT_GROUP_STATE@@$00$0GCDBGJFG@@@QEAAXXZ
 * Callers:
 *     ??1VIDMM_GLOBAL@@QEAA@XZ
 *     ??1VIDMM_RESOURCE_POOL_ADAPTER_INFO@@QEAA@XZ
 *     ?VidMmCloseAdapterOnAllResourcePools@@YAXPEAVVIDMM_GLOBAL@@@Z
 * Callees:
 *     <none>
 */

void __fastcall NonPagedPoolZeroedArray<VIDMM_SEGMENT_GROUP_STATE,1,1647405398>::Clear(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 != (void *)(a1 + 8) && v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 352) = 0;
}
