/*
 * XREFs of ?PurgeAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@UVIDMM_PURGE_FLAGS@@PEA_K@Z
 * Callers:
 *     ?PurgeContent@VIDMM_SEGMENT@@QEAAXUVIDMM_PURGE_FLAGS@@PEBVVIDMM_PROCESS@@PEA_K@Z
 *     ?PurgeCpuVisibleAllocations@VIDMM_MEMORY_SEGMENT@@QEAAXUVIDMM_PURGE_FLAGS@@PEA_K@Z
 * Callees:
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDMM_GLOBAL::PurgeAllocation(VIDMM_GLOBAL *a1, __int64 *a2, __int64 a3, _BOOL8 a4)
{
  _QWORD *v4; // r15
  char v5; // bl
  __int64 v8; // rsi
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 v11; // r14
  void (__fastcall *v12)(__int64, __int64, __int64, _BOOL8, _BYTE, _QWORD); // rax

  v4 = (_QWORD *)a4;
  v5 = a3;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = a2;
    WdLogGlobalForLineNumber = 19405;
  }
  v8 = *a2;
  result = *((_QWORD *)a1 + 5041);
  v10 = (*(_DWORD *)(*a2 + 60) >> 2) & 0x3F;
  v11 = *(_QWORD *)(result + 8 * v10);
  if ( !*((_DWORD *)a2 + 19) )
  {
    result = *(unsigned int *)(v8 + 64);
    if ( (result & 1) != 0 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v10);
        WdLogGlobalForLineNumber = 19421;
      }
      if ( g_Feature_IntelligentCarveout )
      {
        if ( (v5 & 2) != 0 || (v5 & 4) != 0 || (v5 & 0x20) != 0 )
        {
          LOBYTE(a4) = 1;
          if ( (v5 & 4) != 0 )
          {
            a4 = *(_BYTE *)(a2[49] + 4) >= 0;
          }
        }
        else
        {
          LOBYTE(a4) = 0;
        }
        v12 = *(void (__fastcall **)(__int64, __int64, __int64, _BOOL8, _BYTE, _QWORD))(*(_QWORD *)v11 + 240LL);
      }
      else
      {
        v12 = *(void (__fastcall **)(__int64, __int64, __int64, _BOOL8, _BYTE, _QWORD))(*(_QWORD *)v11 + 240LL);
        if ( (v5 & 2) != 0 || (v5 & 4) != 0 || (LOBYTE(a4) = 0, (v5 & 0x20) != 0) )
        {
          LOBYTE(a4) = 1;
        }
      }
      LOBYTE(a3) = v5 & 1;
      v12(v11, v8, a3, a4, 0, 0LL);
      *v4 += *(_QWORD *)(v8 + 16);
      VIDMM_GLOBAL::FlushPagingBufferInternal(a1, (*(_DWORD *)(*a2 + 60) >> 2) & 0x3F, 0, 0LL, 0LL, 0, 0);
      return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 216LL))(v11, v8);
    }
  }
  return result;
}
