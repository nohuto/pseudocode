/*
 * XREFs of ?MonitorRebuildMonitorModeListCache@@YAJPEAXIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DxgkQueryConnectionChanges
 * Callees:
 *     ?DmmGetNextVideoPresentTarget@@YAJQEAXIPEAI@Z
 *     ?RebuildMonitorModeListCacheHelper@@YAJPEAVDXGADAPTER@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 */

__int64 __fastcall MonitorRebuildMonitorModeListCache(
        struct DXGADAPTER *a1,
        __int64 a2,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a3)
{
  __int64 v5; // rax
  __int64 result; // rax
  unsigned int i; // edx
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v5 = WdLogNewEntry5_WdTrace(a1, a2, a3);
  *(_QWORD *)(v5 + 24) = a1;
  *(_QWORD *)(v5 + 32) = 4294967293LL;
  WdLogGlobalForLineNumber = 4860;
  if ( a1 )
  {
    result = 0LL;
    if ( *((_QWORD *)a1 + 404) )
    {
      v8 = 0;
      for ( i = -1; ; i = v8 )
      {
        result = DmmGetNextVideoPresentTarget((__int64)a1, i, &v8);
        if ( (int)result < 0 )
        {
          break;
        }
        RebuildMonitorModeListCacheHelper(a1, v8, a3);
      }
      if ( (_DWORD)result == -1073741275 )
      {
        return 0LL;
      }
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 4864;
  }
  return result;
}
