/*
 * XREFs of WindowMargins::_anonymous_namespace_::GetWindowMargins
 * Callers:
 *     ?ExtendRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?OnBecomingMinMaximized@WindowMargins@@YAXPEAUtagWND@@@Z
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     _anonymous_namespace_::xxxNormalizeRect_0
 * Callees:
 *     _GetProp
 *     _IsTopLevelWindow
 *     GetWindowDpiLastNotify
 *     WindowMargins::CWindowMarginProp::CalculateWindowMargins
 */

__int64 __fastcall WindowMargins::_anonymous_namespace_::GetWindowMargins(const struct tagWND *a1, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 UserSessionState; // rax
  __int64 v9; // r9
  __int64 Prop; // r10
  __int64 v12; // rdx
  unsigned int v13; // ecx
  unsigned int WindowDpiLastNotify; // r9d
  int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // [rsp+50h] [rbp+18h] BYREF

  if ( !IsTopLevelWindow((__int64)a1) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v5, v4, v6, v7);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 43420), 1LL, v9);
  if ( !Prop )
  {
    return 0LL;
  }
  v12 = *((_QWORD *)a1 + 5);
  v13 = *(_DWORD *)(v12 + 288);
  WindowDpiLastNotify = (v13 >> 8) & 0x1FF;
  if ( !WindowDpiLastNotify )
  {
    if ( (*(_BYTE *)(v12 + 233) & 4) == 0 )
    {
      goto LABEL_11;
    }
    if ( a2 )
    {
      WindowDpiLastNotify = a2;
      return *WindowMargins::CWindowMarginProp::CalculateWindowMargins(Prop, &v17, a1, WindowDpiLastNotify, 0);
    }
    v15 = v13 & 0xF;
    if ( v15 != 3 )
    {
      if ( (*(_DWORD *)(v12 + 232) & 0x400) != 0 )
      {
        WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
        return *WindowMargins::CWindowMarginProp::CalculateWindowMargins(Prop, &v17, a1, WindowDpiLastNotify, 0);
      }
      if ( !v15 )
      {
        v16 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 488LL);
        if ( v16 )
        {
          if ( (*(_DWORD *)(**(_QWORD **)(v16 + 8) + 64LL) & 1) != 0 )
          {
            WindowDpiLastNotify = 96;
            return *WindowMargins::CWindowMarginProp::CalculateWindowMargins(Prop, &v17, a1, WindowDpiLastNotify, 0);
          }
        }
      }
LABEL_11:
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 272LL);
    }
  }
  return *WindowMargins::CWindowMarginProp::CalculateWindowMargins(Prop, &v17, a1, WindowDpiLastNotify, 0);
}
