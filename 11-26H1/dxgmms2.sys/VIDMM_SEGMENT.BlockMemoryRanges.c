/*
 * XREFs of ?BlockMemoryRanges@VIDMM_SEGMENT@@QEAAJW4VIDMM_POOL_BLOCK_STATE@@W4_DXGK_QUERYADAPTERINFOTYPE@@IAEA_K@Z
 * Callers:
 *     ?Init@VIDMM_SEGMENT@@UEAAJP6AXPEAX0@Z@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?MarkMemoryBlocks@VIDMM_LINEAR_POOL@@QEAAJW4VIDMM_POOL_BLOCK_STATE@@IPEAU_DXGK_MEMORYRANGE@@@Z
 *     ?ValidateMemoryRanges@VIDMM_SEGMENT@@QEAAJIPEAU_DXGK_MEMORYRANGE@@AEA_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_SEGMENT::BlockMemoryRanges(
        __int64 a1,
        unsigned __int8 a2,
        int a3,
        unsigned int a4,
        unsigned __int64 *a5)
{
  __int64 v5; // rsi
  __int64 v7; // r12
  __int64 v9; // r15
  SIZE_T v10; // rax
  struct _DXGK_MEMORYRANGE *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v15; // rcx
  __int16 v16; // ax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  const wchar_t *v23; // r9
  int v24; // eax
  _WORD v25[2]; // [rsp+58h] [rbp-1h] BYREF
  unsigned int v26; // [rsp+5Ch] [rbp+3h]
  struct _DXGK_MEMORYRANGE *v27; // [rsp+60h] [rbp+7h]
  struct _DXGKARG_QUERYADAPTERINFO v28; // [rsp+68h] [rbp+Fh] BYREF

  LODWORD(v5) = 0;
  v7 = a3;
  v9 = a2;
  if ( !a4 )
  {
    return (unsigned int)v5;
  }
  v10 = 16LL * a4;
  if ( !is_mul_ok(a4, 0x10uLL) )
  {
    v10 = -1LL;
  }
  v11 = (struct _DXGK_MEMORYRANGE *)operator new[](v10, 0x30306956u, POOL_FLAG_PAGED);
  if ( !v11 )
  {
    _InterlockedIncrement(&dword_14008C774);
    WdLogSingleEntry2(6LL, (unsigned int)v9, -1073741801LL);
    WdLogGlobalForLineNumber = 877;
    DxgkLogInternalTriageEvent(
      v12,
      262145LL,
      v13,
      (__int64)L"Failed to allocate memory ranges, State=0x%08X, NtStatus=0x%08X.\n",
      v9,
      -1073741801LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v15 = *(_QWORD *)(a1 + 8);
  v25[0] = *(_WORD *)(a1 + 70);
  v16 = *(_WORD *)(a1 + 68);
  *((_DWORD *)&v28.Type + 1) = 0;
  v25[1] = v16;
  memset(&v28.InputDataSize, 0, 32);
  v28.pInputData = v25;
  v26 = a4;
  v27 = v11;
  v28.InputDataSize = 16;
  v28.Type = v7;
  v17 = DXGADAPTER::DdiQueryAdapterInfo(*(DXGADAPTER **)(v15 + 24), &v28);
  v5 = v17;
  if ( v17 >= 0 )
  {
    v20 = VIDMM_SEGMENT::ValidateMemoryRanges((VIDMM_SEGMENT *)a1, a4, v11, a5);
    v5 = v20;
    if ( v20 >= 0 )
    {
      v24 = VIDMM_LINEAR_POOL::MarkMemoryBlocks(*(VIDMM_LINEAR_POOL **)(a1 + 256), v9, a4, (__int64)v11);
      v5 = v24;
      if ( v24 >= 0 )
      {
        goto LABEL_13;
      }
      WdLogSingleEntry2(1LL, v9, v24);
      v23 = L"Failed to mark invalid memory ranges. State=0x%08X, NtStatus=0x%08X";
      WdLogGlobalForLineNumber = 916;
    }
    else
    {
      WdLogSingleEntry2(1LL, v9, v20);
      v23 = L"Failed to validate memory ranges. State=0x%08X, NtStatus=0x%08X";
      WdLogGlobalForLineNumber = 906;
    }
    DxgkLogInternalTriageEvent(v21, 0x40000LL, v22, (__int64)v23, v9, v5, 0LL, 0LL);
    goto LABEL_13;
  }
  WdLogSingleEntry2(1LL, v7, v17);
  WdLogGlobalForLineNumber = 896;
  DxgkLogInternalTriageEvent(v18, 0x40000LL, v19, (__int64)L"Failed to query 0x%08X. NtStatus=0x%08X", v7, v5, 0LL, 0LL);
LABEL_13:
  operator delete(v11);
  return (unsigned int)v5;
}
