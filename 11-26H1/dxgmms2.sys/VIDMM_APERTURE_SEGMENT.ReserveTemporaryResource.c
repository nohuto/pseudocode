/*
 * XREFs of ?ReserveTemporaryResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Allocate@VIDMM_LINEAR_POOL@@QEAAJ_KKE00EEPEAUVIDMM_PHYSICAL_ALLOC@@PEAT_LARGE_INTEGER@@PEAPEAX@Z
 *     ?FlushPendingCPUAccess@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_APERTURE_SEGMENT::ReserveTemporaryResource(
        VIDMM_LINEAR_POOL **this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // esi
  _QWORD *v10; // rax

  if ( g_IsInternalReleaseOrDbg )
  {
    WdLogNewEntry5_WdTrace(this);
    WdLogGlobalForLineNumber = 1064;
    v5 = WdLogNewEntry5_WdTrace(v4);
    *(_QWORD *)(v5 + 24) = this;
    *(_QWORD *)(v5 + 32) = a2;
    WdLogGlobalForLineNumber = 1067;
  }
  if ( *((_QWORD *)a2 + 2) > (unsigned __int64)this[5] )
  {
    return 3223191808LL;
  }
  if ( ((_DWORD)this[8] & 0x20) != 0 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 13LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  VIDMM_SEGMENT::FlushPendingCPUAccess((VIDMM_SEGMENT *)this, a2);
  v7 = VIDMM_LINEAR_POOL::Allocate(
         this[32],
         *((_QWORD *)a2 + 2),
         *((_DWORD *)a2 + 8),
         1,
         0LL,
         0LL,
         0,
         0,
         a2,
         (union _LARGE_INTEGER *)a2 + 30,
         (void **)a2 + 29);
  v9 = v7;
  if ( v7 < 0 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v8) + 24) = v7;
      WdLogGlobalForLineNumber = 1122;
    }
  }
  else
  {
    *((_QWORD *)a2 + 31) = this;
    if ( g_IsInternalReleaseOrDbg )
    {
      v10 = (_QWORD *)WdLogNewEntry5_WdTrace(*(_QWORD *)&g_IsInternalReleaseOrDbg);
      v10[3] = *((_QWORD *)a2 + 29);
      v10[4] = *((int *)a2 + 61);
      v10[5] = *((unsigned int *)a2 + 60);
      WdLogGlobalForLineNumber = 1117;
    }
  }
  return v9;
}
