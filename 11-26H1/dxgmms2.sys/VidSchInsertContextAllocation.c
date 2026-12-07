/*
 * XREFs of VidSchInsertContextAllocation
 * Callers:
 *     ?CreateContextAllocation@VIDMM_GLOBAL@@QEAAJU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@IPEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKW4_DXGK_PAGESIZE@@5KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAUVIDMM_CONTEXT_ALLOC@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall VidSchInsertContextAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, _QWORD *a5)
{
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rax
  unsigned __int64 *v13; // rdi
  _QWORD *v14; // rax

  v9 = operator new(0x20uLL, 0x31366956u, POOL_FLAG_PAGED);
  v10 = v9;
  if ( v9 )
  {
    v9[3] = a4;
    v11 = a2 + 840;
    v12 = *a4;
    v13 = (unsigned __int64 *)(a2 + 808);
    if ( (*(_DWORD *)(*(_QWORD *)v12 + 24LL) & 0x2000000) == 0 )
    {
      v11 = a3 + 336;
      v13 = (unsigned __int64 *)(a3 + 304);
    }
    v10[2] = v13;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v13, 0);
    v13[1] = (unsigned __int64)KeGetCurrentThread();
    v14 = *(_QWORD **)(v11 + 8);
    if ( *v14 != v11 )
    {
      __fastfail(3u);
    }
    *v10 = v11;
    v10[1] = v14;
    *v14 = v10;
    *(_QWORD *)(v11 + 8) = v10;
    v13[1] = 0LL;
    ExReleasePushLockExclusiveEx(v13, 0);
    KeLeaveCriticalRegion();
    *(_BYTE *)(a1 + 60) = 1;
    *a5 = v10;
    return 0LL;
  }
  else
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 12924;
    *a5 = 0LL;
    return 3221225495LL;
  }
}
