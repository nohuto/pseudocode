/*
 * XREFs of FlushTemporaryResources_0
 * Callers:
 *     ?FlushTemporaryResources@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAX_N0@Z
 * Callees:
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?IsPagingOperationPending@VIDMM_GLOBAL@@QEBAEPEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?VidMmReleaseTemporaryResourcesForLegacyAllocation@@YAXPEAUVIDMM_PHYSICAL_ADAPTER_LEGACY@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 */

void __fastcall FlushTemporaryResources_0(VIDMM_GLOBAL **a1, unsigned __int8 a2, char a3)
{
  VIDMM_GLOBAL *v6; // rsi
  struct VIDMM_PHYSICAL_ADAPTER_LEGACY *v7; // r14
  char *v8; // r12
  struct VIDMM_PHYSICAL_ADAPTER_LEGACY *v9; // rbx
  struct VIDMM_GLOBAL_ALLOC *v10; // r13
  __int64 v11; // rcx
  struct VIDMM_PHYSICAL_ADAPTER_LEGACY *v12; // rax
  struct VIDMM_PHYSICAL_ADAPTER_LEGACY **v13; // rcx
  bool v14; // zf
  int v15; // r8d

  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = a2;
    WdLogGlobalForLineNumber = 3939;
  }
  v6 = a1[7];
  if ( a3 || (dword_14008C6A8 & 1) == 0 && (*((_DWORD *)v6 + 1746) & 0x100000) == 0 )
  {
    if ( a2 )
    {
      VIDMM_GLOBAL::FlushPagingBufferInternal(v6, *((unsigned __int16 *)a1 + 36), 0, 0LL, 0LL, 0, 0);
    }
    v7 = a1[228];
    while ( v7 != (struct VIDMM_PHYSICAL_ADAPTER_LEGACY *)(a1 + 228) )
    {
      v8 = (char *)v7 - 184;
      v9 = v7;
      v10 = (struct VIDMM_GLOBAL_ALLOC *)*((_QWORD *)v7 - 23);
      v7 = *(struct VIDMM_PHYSICAL_ADAPTER_LEGACY **)v7;
      if ( VIDMM_GLOBAL::IsPagingOperationPending(v6, v10, 0) )
      {
        if ( !a2 )
        {
          return;
        }
        VIDMM_GLOBAL::WaitForAllPagingEngines(v6, v10);
      }
      if ( g_IsInternalReleaseOrDbg )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v11) + 24) = v10;
        WdLogGlobalForLineNumber = 4012;
      }
      v12 = *(struct VIDMM_PHYSICAL_ADAPTER_LEGACY **)v9;
      if ( *(struct VIDMM_PHYSICAL_ADAPTER_LEGACY **)(*(_QWORD *)v9 + 8LL) != v9
        || (v13 = (struct VIDMM_PHYSICAL_ADAPTER_LEGACY **)*((_QWORD *)v9 + 1), *v13 != v9) )
      {
        __fastfail(3u);
      }
      v14 = !g_Feature_IntelligentCarveout;
      *v13 = v12;
      *((_QWORD *)v12 + 1) = v13;
      *(_QWORD *)v9 = 0LL;
      *((_QWORD *)v9 + 1) = 0LL;
      if ( v14 )
      {
        LOBYTE(v15) = v8[64];
      }
      else
      {
        v15 = *((_DWORD *)v8 + 16) >> 4;
      }
      VidMmReleaseTemporaryResourcesForLegacyAllocation(
        (struct VIDMM_PHYSICAL_ADAPTER_LEGACY *)a1,
        (struct VIDMM_PHYSICAL_ALLOC_LEGACY *)v8,
        v15 & 1);
    }
  }
}
