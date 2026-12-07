/*
 * XREFs of ?BeginTemporaryResourceAccess@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAUVIDMM_TEMPORARY_RESOURCE_LEGACY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MapTemporaryResource@VIDMM_APERTURE_SEGMENT@@AEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_K1PEBU_MDL@@@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 */

__int64 __fastcall VIDMM_APERTURE_SEGMENT::BeginTemporaryResourceAccess(
        VIDMM_APERTURE_SEGMENT *this,
        struct VIDMM_GLOBAL_ALLOC **a2,
        struct VIDMM_TEMPORARY_RESOURCE_LEGACY *a3)
{
  __int64 *v3; // rdi
  _QWORD *v7; // rax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  unsigned __int64 LogicalAddress; // rax
  int v11; // eax
  struct _MDL *v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+28h] [rbp-30h]

  v3 = (__int64 *)((char *)a3 + 24);
  if ( g_IsInternalReleaseOrDbg )
  {
    v7 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
    v7[3] = a2;
    v7[4] = *v3;
    v7[5] = *((_QWORD *)a3 + 4);
    WdLogGlobalForLineNumber = 1846;
  }
  v8 = 0;
  if ( *(_BYTE *)(*((_QWORD *)this + 1) + 40098LL) )
  {
    if ( (*((_DWORD *)a3 + 10) & 1) == 0 )
    {
      v9 = *((_QWORD *)a3 + 2);
      LogicalAddress = VidMmiGetLogicalAddress(*((void **)*a2 + 46), *v3);
      LODWORD(v14) = 3;
      LOBYTE(v13) = 0;
      v11 = SysMmMapPagesToIommu(
              *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 224LL),
              LogicalAddress,
              v9 + 48,
              (unsigned __int64)*(unsigned int *)(v9 + 40) >> 12,
              (__int64)v13,
              v14,
              (__int64)a2);
      v8 = v11;
      if ( v11 < 0 )
      {
        WdLogSingleEntry1(3LL, v11);
        WdLogGlobalForLineNumber = 1862;
      }
    }
  }
  VIDMM_APERTURE_SEGMENT::MapTemporaryResource(
    (struct _MDL **)this,
    a2,
    *v3,
    *((_QWORD *)a3 + 4),
    *((struct _MDL **)a3 + 2));
  return v8;
}
