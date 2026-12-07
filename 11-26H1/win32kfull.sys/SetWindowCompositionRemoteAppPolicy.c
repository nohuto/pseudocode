/*
 * XREFs of ?SetWindowCompositionRemoteAppPolicy@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 * Callers:
 *     NtUserSetWindowCompositionAttribute
 * Callees:
 *     ?_DwmAsyncSetCompositionAttribute@@YAJPEBUtagWND@@W4WINDOWCOMPOSITIONATTRIB@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?_GetWindowCompositionInfo@@YAHPEBUtagWND@@PEAUWINDOWCOMPOSITIONINFO@@@Z
 *     ?SetWindowCompositionInfo@@YAHPEAUtagWND@@PEBUWINDOWCOMPOSITIONINFO@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall SetWindowCompositionRemoteAppPolicy(
        struct tagWND *a1,
        const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *a2)
{
  int v2; // edi
  unsigned int v5; // ebx
  _OWORD v7[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v8; // [rsp+50h] [rbp-28h]

  v2 = *(_DWORD *)a2;
  if ( *(int *)a2 < 0 || v2 >= 3 )
  {
    return 3221225485LL;
  }
  v5 = -1073741816;
  memset(v7, 0, sizeof(v7));
  v8 = 0LL;
  if ( _GetWindowCompositionInfo(a1, (struct WINDOWCOMPOSITIONINFO *)v7) )
  {
    if ( HIDWORD(v8) == v2 )
    {
      return 0;
    }
    else
    {
      HIDWORD(v8) = v2;
      if ( (unsigned int)SetWindowCompositionInfo(a1, (const struct WINDOWCOMPOSITIONINFO *)v7) )
      {
        return (unsigned int)_DwmAsyncSetCompositionAttribute((__int64 *)a1, 33, (__int128 *)a2);
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  return v5;
}
