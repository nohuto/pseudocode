/*
 * XREFs of ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z
 * Callees:
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z
 */

__int64 __fastcall _GetRecommendedApp(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  __int64 result; // rax
  int v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  result = _GetRecommededAndRegisteredApps(a1, a2, &v4);
  if ( (int)result >= 0 && !*a2 )
  {
    return 2147942402LL;
  }
  return result;
}
