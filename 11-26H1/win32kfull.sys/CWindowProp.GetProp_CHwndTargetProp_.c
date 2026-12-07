/*
 * XREFs of ??$GetProp@VCHwndTargetProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCHwndTargetProp@@@Z
 * Callers:
 *     ?ReNotifyDwm@CHwndTargetProp@@SAXPEAUtagWND@@@Z
 * Callees:
 *     _GetProp
 */

_BOOL8 __fastcall CWindowProp::GetProp<CHwndTargetProp>(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v6; // r9
  __int64 Prop; // rax

  UserSessionState = W32GetUserSessionState(a1, (_DWORD)a2, a3);
  Prop = GetProp(a1, *(unsigned __int16 *)(UserSessionState + 43414), 1LL, v6);
  *a2 = Prop;
  return Prop != 0;
}
