/*
 * XREFs of ?EndTemporaryResourceAccess@VIDMM_APERTURE_SEGMENT@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAUVIDMM_TEMPORARY_RESOURCE_LEGACY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UnmapTemporaryResource@VIDMM_APERTURE_SEGMENT@@AEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_K1PEBU_MDL@@@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 */

void __fastcall VIDMM_APERTURE_SEGMENT::EndTemporaryResourceAccess(
        VIDMM_GLOBAL **this,
        struct VIDMM_GLOBAL_ALLOC **a2,
        struct VIDMM_TEMPORARY_RESOURCE_LEGACY *a3)
{
  unsigned __int64 *v3; // rdi
  _QWORD *v7; // rax
  __int64 v8; // rbx
  unsigned __int64 LogicalAddress; // rax
  __int64 v10; // [rsp+20h] [rbp-28h]
  __int64 v11; // [rsp+28h] [rbp-20h]

  v3 = (unsigned __int64 *)((char *)a3 + 24);
  if ( g_IsInternalReleaseOrDbg )
  {
    v7 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
    v7[3] = a2;
    v7[4] = *v3;
    v7[5] = *((_QWORD *)a3 + 4);
    WdLogGlobalForLineNumber = 1914;
  }
  VIDMM_APERTURE_SEGMENT::UnmapTemporaryResource(this, a2, *v3, *((_QWORD *)a3 + 4));
  if ( *((_BYTE *)this[1] + 40098) )
  {
    if ( (*((_DWORD *)a3 + 10) & 1) == 0 )
    {
      v8 = *((_QWORD *)a3 + 2);
      LogicalAddress = VidMmiGetLogicalAddress(*((void **)*a2 + 46), *v3);
      LODWORD(v11) = 3;
      LOBYTE(v10) = 0;
      SysMmUnmapPagesFromIommu(
        *(_QWORD *)(*((_QWORD *)this[1] + 3) + 224LL),
        LogicalAddress,
        v8 + 48,
        (unsigned __int64)*(unsigned int *)(v8 + 40) >> 12,
        v10,
        v11,
        (__int64)a2);
    }
  }
}
