/*
 * XREFs of ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z @ 0x180233010
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180352B0C (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z @ 0x1803530B4 (-PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z.c)
 * Callees:
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z @ 0x180179BD4 (-_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z.c)
 */

__int64 __fastcall _GetRecommendedApp(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  __int64 result; // rax
  int v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  result = _GetRecommededAndRegisteredApps(a1, a2, &v4);
  if ( (int)result >= 0 && !*a2 )
    return 2147942402LL;
  return result;
}
