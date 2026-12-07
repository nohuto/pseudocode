/*
 * XREFs of MiZeroRemainOnProcessor
 * Callers:
 *     MiAddZeroingThread
 *     MiBackgroundZeroNodePages
 *     MiSelectBestZeroingProcessor
 * Callees:
 *     MiProcessorInEngineProcessAffinity
 *     MiProcessorParked
 */

__int64 __fastcall MiZeroRemainOnProcessor(__int64 a1, int a2)
{
  _DWORD *v2; // rbx
  __int64 v4; // rax
  __int16 v5; // r9
  __int64 v6; // rdx
  __int16 v7; // r8
  __int128 v8; // xmm6
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_DWORD **)(a1 + 80);
  v10 = 0LL;
  if ( !*v2 )
  {
    ++v2[101];
    return 1LL;
  }
  v4 = *(_QWORD *)(a1 + 112);
  v5 = *(_WORD *)(a1 + 120);
  v6 = *(_QWORD *)(a1 + 96);
  v7 = *(_WORD *)(a1 + 104);
  WORD4(v10) = v7;
  *(_QWORD *)&v10 = v6;
  if ( v6 != v4 || v7 != v5 || !v6 )
  {
    ++v2[103];
    return 0LL;
  }
  v8 = v10;
  if ( a2 != 1 || !MiProcessorParked((__int64)&v10) )
  {
    v10 = v8;
    if ( !(unsigned int)MiProcessorInEngineProcessAffinity((__int64)v2, (__int64)&v10) )
    {
      ++v2[104];
      return 0LL;
    }
    ++v2[101];
    return 1LL;
  }
  ++v2[102];
  return 0LL;
}
