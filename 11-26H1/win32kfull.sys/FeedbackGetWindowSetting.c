/*
 * XREFs of FeedbackGetWindowSetting
 * Callers:
 *     _anonymous_namespace_::ContactVisualizationWorker
 *     _anonymous_namespace_::GetWindowBarrelVisualizationSetting
 *     NtUserGetWindowFeedbackSetting
 * Callees:
 *     _GetProp
 *     _IsTopLevelWindow
 */

__int64 __fastcall FeedbackGetWindowSetting(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  char v5; // bp
  unsigned int v6; // esi
  __int64 v7; // rbx
  int v8; // edi
  __int64 UserSessionState; // rax
  __int64 v10; // r9
  int Prop; // eax
  __int64 result; // rax
  unsigned __int8 v13; // cf

  v5 = a3;
  v6 = a2;
  v7 = a1;
  v8 = 0;
  while ( 1 )
  {
    if ( !v7 )
    {
      return 0LL;
    }
    UserSessionState = W32GetUserSessionState(a1, a2, a3);
    Prop = GetProp(v7, *(unsigned __int16 *)(UserSessionState + 42534), 1LL, v10);
    LODWORD(a1) = v6;
    a2 = 0x10000 << v6;
    if ( ((0x10000 << v6) & Prop) != 0 )
    {
      break;
    }
    if ( (v5 & 1) == 0 || IsTopLevelWindow(v7) )
    {
      v7 = 0LL;
    }
    else
    {
      v7 = *(_QWORD *)(v7 + 104);
    }
  }
  v13 = _bittest(&Prop, v6);
  result = 1LL;
  LOBYTE(v8) = v13;
  *a4 = v8;
  return result;
}
