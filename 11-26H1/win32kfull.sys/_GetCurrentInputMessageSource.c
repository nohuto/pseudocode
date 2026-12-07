/*
 * XREFs of ?_GetCurrentInputMessageSource@@YAHHPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callers:
 *     NtUserGetCIMSSM
 *     NtUserGetCurrentInputMessageSource
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall _GetCurrentInputMessageSource(int a1, struct tagINPUT_MESSAGE_SOURCE *a2)
{
  struct tagTHREADINFO *v4; // rbx
  BOOL v5; // r14d
  BOOL v6; // edx

  v4 = PtiCurrent();
  v5 = (**((_DWORD **)PtiCurrent() + 64) & 0x40000000) != 0;
  v6 = **((int **)PtiCurrent() + 64) < 0;
  if ( a1 )
  {
    if ( !v6 && (**((_DWORD **)v4 + 60) & 8) == 0 )
    {
      goto LABEL_6;
    }
  }
  else if ( !v5 && (**((_DWORD **)v4 + 60) & 6) == 0 )
  {
LABEL_6:
    *a2 = *(struct tagINPUT_MESSAGE_SOURCE *)((char *)v4 + 1376);
    return 1LL;
  }
  SetUnavailableInputSource((__int64)a2);
  return 1LL;
}
