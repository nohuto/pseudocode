/*
 * XREFs of SupportedPixelRate
 * Callers:
 *     ?_IsModeInPixelRateRange@MonitorModes@DxgMonitor@@AEBAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@W4_DMM_MODE_PRUNING_ALGORITHM@@PEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall SupportedPixelRate(__int64 a1, __int64 a2, int a3)
{
  unsigned __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  int v12; // r8d
  unsigned int v13; // r9d

  if ( (unsigned int)(a3 - 1) > 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 975;
  }
  if ( *(_DWORD *)(a2 + 36) != 2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 977;
  }
  v6 = *(_QWORD *)(a2 + 40);
  if ( a3 == 2 )
  {
    if ( *(_QWORD *)(a1 + 40) <= v6 )
    {
      v7 = *(unsigned int *)(a1 + 24);
      v8 = *(unsigned int *)(a1 + 20);
      if ( v8 * (unsigned __int64)*(unsigned int *)(a2 + 8) >= v7 * (unsigned __int64)*(unsigned int *)(a2 + 4)
        && v8 * (unsigned __int64)*(unsigned int *)(a2 + 16) <= v7 * (unsigned __int64)*(unsigned int *)(a2 + 12) )
      {
        v9 = *(unsigned int *)(a1 + 32);
        v10 = *(unsigned int *)(a1 + 28);
        if ( v10 * (unsigned __int64)*(unsigned int *)(a2 + 24) >= v9 * (unsigned __int64)*(unsigned int *)(a2 + 20)
          && v10 * (unsigned __int64)*(unsigned int *)(a2 + 32) <= v9 * (unsigned __int64)*(unsigned int *)(a2 + 28) )
        {
          return 1;
        }
      }
    }
    return 0;
  }
  v12 = *(_DWORD *)(a1 + 20) / *(_DWORD *)(a1 + 24);
  if ( (unsigned int)(v12 * *(_DWORD *)(a1 + 12) * *(_DWORD *)(a1 + 16)) > v6
    || v12 - *(_DWORD *)(a2 + 4) / *(_DWORD *)(a2 + 8) < 0
    || v12 - *(_DWORD *)(a2 + 12) / *(_DWORD *)(a2 + 16) > 0 && v12 - 61 > 0 )
  {
    return 0;
  }
  v13 = (unsigned int)*(_QWORD *)(a1 + 20) * *(_DWORD *)(a1 + 16) / (unsigned int)HIDWORD(*(_QWORD *)(a1 + 20));
  if ( (int)(v13 - *(_DWORD *)(a2 + 20) / *(_DWORD *)(a2 + 24)) < 0 && v12 - 60 < 0 )
  {
    return 0;
  }
  if ( (int)(v13 - *(_DWORD *)(a2 + 28) / *(_DWORD *)(a2 + 32)) > 0 )
  {
    return v12 - 61 <= 0;
  }
  return 1;
}
