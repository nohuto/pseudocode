/*
 * XREFs of ?DestroyPagingFenceObjects@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     ??1VIDMM_GLOBAL@@QEAA@XZ
 *     ?CreatePagingFenceObjects@VIDMM_GLOBAL@@QEAAJXZ
 * Callees:
 *     ?UnmapGpuVA@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@I_N@Z
 *     VidSchDestroySyncObject
 */

void __fastcall VIDMM_GLOBAL::DestroyPagingFenceObjects(struct VIDMM_DEVICE **this)
{
  __int64 i; // rdi
  struct _VIDSCH_SYNC_OBJECT *v3; // rcx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 1738); i = (unsigned int)(i + 1) )
  {
    if ( *(_BYTE *)(*((_QWORD *)this[2] + 93) + 63LL) && this[i + 805] )
    {
      VIDMM_GLOBAL::UnmapGpuVA((VIDMM_GLOBAL *)this, this[5065], (VIDMM_FENCE_STORAGE_PAGE **)this[i + 741] + 8, i, 1);
    }
    v3 = this[i + 741];
    if ( v3 )
    {
      VidSchDestroySyncObject(v3);
      this[i + 741] = 0LL;
    }
  }
}
