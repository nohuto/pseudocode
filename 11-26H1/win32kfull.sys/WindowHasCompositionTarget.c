/*
 * XREFs of ?WindowHasCompositionTarget@@YAHPEAUtagWND@@K@Z
 * Callers:
 *     ?TestWindowForCompositionTarget@@YAJPEAUHWND__@@K@Z
 * Callees:
 *     _GetProp
 */

__int64 __fastcall WindowHasCompositionTarget(struct tagWND *a1, int a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 UserSessionState; // rax
  unsigned int v6; // edi
  __int64 v7; // r9
  __int64 Prop; // rax

  v3 = a2;
  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  v6 = 1;
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 43414), 1LL, v7);
  if ( !Prop || !*(_QWORD *)(Prop + 16 * v3 + 24) )
  {
    return 0;
  }
  return v6;
}
