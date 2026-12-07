/*
 * XREFs of ?BeginTemporaryResourceAccess@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAUVIDMM_TEMPORARY_RESOURCE_LEGACY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 */

__int64 __fastcall VIDMM_SYSMEM_SEGMENT::BeginTemporaryResourceAccess(
        VIDMM_SYSMEM_SEGMENT *this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2,
        struct VIDMM_TEMPORARY_RESOURCE_LEGACY *a3)
{
  _QWORD *v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  __int64 v9; // rdi
  unsigned __int64 LogicalAddress; // rax
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+28h] [rbp-30h]

  if ( g_IsInternalReleaseOrDbg )
  {
    v6 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
    v6[3] = a2;
    v6[4] = *((_QWORD *)a3 + 3);
    v6[5] = *((_QWORD *)a3 + 4);
    WdLogGlobalForLineNumber = 1269;
  }
  v7 = 0;
  if ( *(_BYTE *)(*((_QWORD *)this + 1) + 40098LL) )
  {
    if ( (*((_DWORD *)a3 + 10) & 1) == 0 )
    {
      v8 = *((_QWORD *)a3 + 2);
      v9 = *((_QWORD *)a3 + 4) >> 12;
      LogicalAddress = VidMmiGetLogicalAddress(*(void **)(*(_QWORD *)a2 + 368LL), *((_QWORD *)a3 + 3));
      LODWORD(v14) = 3;
      LOBYTE(v13) = 0;
      v11 = SysMmMapPagesToIommu(
              *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 224LL),
              LogicalAddress,
              v8,
              v9,
              v13,
              v14,
              (__int64)a2);
      v7 = v11;
      if ( v11 < 0 )
      {
        WdLogSingleEntry1(3LL, v11);
        WdLogGlobalForLineNumber = 1288;
      }
    }
  }
  return v7;
}
