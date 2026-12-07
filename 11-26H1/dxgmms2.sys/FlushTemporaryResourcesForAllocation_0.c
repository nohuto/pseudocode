/*
 * XREFs of FlushTemporaryResourcesForAllocation_0
 * Callers:
 *     ?FlushTemporaryResourcesForAllocation@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callees:
 *     ?VidMmReleaseTemporaryResourcesForLegacyAllocation@@YAXPEAUVIDMM_PHYSICAL_ADAPTER_LEGACY@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N@Z
 */

void __fastcall FlushTemporaryResourcesForAllocation_0(
        struct VIDMM_PHYSICAL_ADAPTER_LEGACY *a1,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rdx
  bool v7; // zf
  int v8; // r8d

  if ( *((_QWORD *)a2 + 31) )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = *(_QWORD *)a2;
      WdLogGlobalForLineNumber = 4085;
    }
    v4 = (_QWORD *)((char *)a2 + 184);
    v5 = *((_QWORD *)a2 + 23);
    if ( *(struct VIDMM_PHYSICAL_ALLOC_LEGACY **)(v5 + 8) != (struct VIDMM_PHYSICAL_ALLOC_LEGACY *)((char *)a2 + 184)
      || (v6 = (_QWORD *)*((_QWORD *)a2 + 24), (_QWORD *)*v6 != v4) )
    {
      __fastfail(3u);
    }
    v7 = !g_Feature_IntelligentCarveout;
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    *v4 = 0LL;
    *((_QWORD *)a2 + 24) = 0LL;
    if ( v7 )
    {
      LOBYTE(v8) = *((_BYTE *)a2 + 64);
    }
    else
    {
      v8 = *((_DWORD *)a2 + 16) >> 4;
    }
    VidMmReleaseTemporaryResourcesForLegacyAllocation(a1, a2, v8 & 1);
  }
}
