/*
 * XREFs of IsTopLevelOrLayeredChildWindow
 * Callers:
 *     ?_GetWindowCompositionInfo@@YAHPEBUtagWND@@PEAUWINDOWCOMPOSITIONINFO@@@Z
 *     ?IsWindowNCRenderingEnabled@@YA_NPEBUtagWND@@@Z
 *     NtUserGetWindowCompositionAttribute
 *     NtUserSetWindowCompositionAttribute
 *     NtUserUpdateLayeredWindow
 *     xxxSetWindowStyle
 * Callees:
 *     _GetTopLevelWindow
 */

__int64 __fastcall IsTopLevelOrLayeredChildWindow(_QWORD *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8

  v2 = 0;
  v3 = a1[13];
  if ( v3 )
  {
    v4 = a1[3];
    if ( v4 )
    {
      v5 = *(_QWORD *)(v4 + 8);
      if ( v5 )
      {
        if ( v3 == *(_QWORD *)(v5 + 24) )
        {
          return 1LL;
        }
      }
    }
  }
  if ( (*(_BYTE *)(a1[5] + 26LL) & 8) == 0 )
  {
    return 0LL;
  }
  LOBYTE(v2) = GetTopLevelWindow((__int64)a1) != 0;
  return v2;
}
