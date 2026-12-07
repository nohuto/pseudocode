/*
 * XREFs of ??0DXGDIAGNOSTICS@@QEAA@IIW4DXGK_POOL_FLAGS@@I@Z
 * Callers:
 *     ??0VIDPN_MGR@@QEAA@QEAVADAPTER_DISPLAY@@@Z
 *     ?Initialize@DXGGLOBAL@@QEAAJXZ
 *     ?InitializeDiagnosticBuffers@OUTPUTDUPL_MGR@@AEAAXXZ
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGDIAGNOSTICS::DXGDIAGNOSTICS(__int64 a1, unsigned int a2, int a3, POOL_FLAGS a4, unsigned int a5)
{
  size_t v7; // rdi
  PVOID v8; // rax
  __int64 v10; // [rsp+20h] [rbp-58h]

  *(_DWORD *)a1 = 49;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = a4;
  *(_QWORD *)(a1 + 56) = 0LL;
  v7 = a2;
  *(_QWORD *)(a1 + 24) = 10000000LL * a5;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 100) = 47;
  *(_DWORD *)(a1 + 104) = 77;
  v8 = operator new[](a2, 0x4B677844u, a4);
  *(_QWORD *)(a1 + 56) = v8;
  if ( v8 )
  {
    *(_DWORD *)(a1 + 16) = v7;
    *(_DWORD *)(a1 + 20) = a3;
    memset(v8, 0, v7);
  }
  else
  {
    WdLogSingleEntry1(6LL, *(unsigned int *)(a1 + 16));
    v10 = *(unsigned int *)(a1 + 16);
    WdLogGlobalForLineNumber = 113;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Unable to allocate diagnosability buffer of size 0x%I64x",
      v10,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return a1;
}
