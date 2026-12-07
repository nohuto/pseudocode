/*
 * XREFs of IteratePhysicalMemoryRanges
 * Callers:
 *     ?IteratePhysicalMemoryRanges@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@P6AJPEAUVIDMM_PHYSICAL_ADAPTER@@0PEBUVIDMM_ITERATE_PHYSICAL_MEMORY_RANGE_DESC@@PEAX@Z3III@Z
 * Callees:
 *     ?VidMmGetFullPfnArray@@YAPEB_KPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall IteratePhysicalMemoryRanges(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, __int64, __int64 *, __int64),
        __int64 a4,
        char a5)
{
  __int64 v9; // rdx
  unsigned int v10; // r8d
  int v11; // ecx
  __int64 v12; // rdi
  __int64 v13; // rsi
  int v14; // eax
  const unsigned __int64 *FullPfnArray; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 result; // rax
  int v19; // eax
  unsigned int v20; // ebx
  const struct VIDMM_GLOBAL_ALLOC *v21; // [rsp+20h] [rbp-50h]
  __int64 v22; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v23; // [rsp+58h] [rbp-18h]
  unsigned int v24; // [rsp+5Ch] [rbp-14h]
  int v25; // [rsp+60h] [rbp-10h]
  int v26; // [rsp+64h] [rbp-Ch]

  if ( (a5 & 1) == 0 && (*(_DWORD *)(a2 + 64) & 1) == 0 )
  {
    return 0LL;
  }
  v9 = 0LL;
  v10 = 0;
  v11 = *(_DWORD *)(a2 + 64) & 1;
  v24 = *(_QWORD *)(a2 + 16) >> 12;
  v12 = 0LL;
  v25 = 0;
  v22 = 0LL;
  v23 = 0;
  v26 = v11;
  if ( v11 )
  {
    v13 = *(_QWORD *)(a2 + 72);
    LOWORD(v25) = *(_WORD *)(v13 + 70);
    if ( (a5 & 2) != 0 )
    {
      v14 = *(_DWORD *)(v13 + 108);
      if ( v14 == 1 )
      {
        v12 = *(__int64 *)(a2 + 80) >> 12;
      }
      else
      {
        if ( g_Feature_IntelligentCarveout && v14 == 3 )
        {
          v9 = *(_QWORD *)(a2 + 160) + 48LL;
        }
        else
        {
          FullPfnArray = VidMmGetFullPfnArray(*(const struct VIDMM_GLOBAL_ALLOC **)a2);
          v10 = v23;
          v9 = (__int64)FullPfnArray;
        }
        if ( !v9 )
        {
          _InterlockedIncrement(&dword_14008C844);
          WdLogSingleEntry1(6LL, *(_QWORD *)a2);
          v21 = *(const struct VIDMM_GLOBAL_ALLOC **)a2;
          WdLogGlobalForLineNumber = 1828;
          DxgkLogInternalTriageEvent(
            v16,
            262145LL,
            v17,
            (__int64)L"Failed to allocate PfnArray to page in sysmem allocation. pGlobalAlloc=0x%px",
            (__int64)v21,
            0LL,
            0LL,
            0LL);
          return 3221225495LL;
        }
      }
      if ( *(_DWORD *)(v13 + 108) == 1 )
      {
        v22 = v12 + v10;
      }
      else
      {
        v22 = v9 + 8LL * v10;
      }
    }
  }
  v19 = a3(a1, a2, &v22, a4);
  v20 = v19;
  if ( v19 >= 0 )
  {
    return 0LL;
  }
  WdLogSingleEntry4(3LL, (__int64)a3, v19, v23, v24);
  result = v20;
  WdLogGlobalForLineNumber = 1857;
  return result;
}
