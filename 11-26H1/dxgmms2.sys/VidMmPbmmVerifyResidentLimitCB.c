/*
 * XREFs of ?VidMmPbmmVerifyResidentLimitCB@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@PEBUVIDMM_PHYSICAL_ALLOC@@II@Z
 * Callers:
 *     TrimSystemMemoryResources
 * Callees:
 *     <none>
 */

char __fastcall VidMmPbmmVerifyResidentLimitCB(
        const struct VIDMM_PHYSICAL_ADAPTER *a1,
        const struct VIDMM_PHYSICAL_ALLOC *a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // rcx
  _QWORD *v6; // rbx
  __int64 v7; // rdi
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // rbx
  __int64 v11; // rdi
  unsigned __int64 v12; // rcx
  __int64 v13; // rax

  v4 = *(_QWORD *)a2;
  v5 = (unsigned __int64)a4 << 12;
  if ( g_Feature_IntelligentCarveout )
  {
    v6 = *(_QWORD **)(v4 + 352);
    v7 = *v6;
    v8 = *(_QWORD *)(*v6 + 80LL) + v5;
    if ( v8 > v6[2] )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        v9 = WdLogNewEntry5_WdTrace(v8);
        *(_QWORD *)(v9 + 24) = v6[2];
        *(_QWORD *)(v9 + 32) = *(_QWORD *)(v7 + 80);
        WdLogGlobalForLineNumber = 3715;
      }
      return 0;
    }
  }
  else
  {
    v10 = *(_QWORD **)(v4 + 344);
    v11 = *v10;
    v12 = *(_QWORD *)(*v10 + 64LL) + v5;
    if ( v12 > v10[2] )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        v13 = WdLogNewEntry5_WdTrace(v12);
        *(_QWORD *)(v13 + 24) = v10[2];
        *(_QWORD *)(v13 + 32) = *(_QWORD *)(v11 + 64);
        WdLogGlobalForLineNumber = 3729;
      }
      return 0;
    }
  }
  return 1;
}
