/*
 * XREFs of ??$GetProp@VCInterceptWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInterceptWindowProp@@@Z
 * Callers:
 *     ?GetOrCreate@CInterceptWindowProp@@SAPEAV1@PEAUtagWND@@@Z
 *     ?PopFrontSystemOperationData@@YA_NPEAUtagWND@@PEAUSystemOperationData@AdvancedWindowPos@@@Z
 *     ?RemoveLastSystemOperationData@WindowActions@@YAXPEAUtagWND@@@Z
 *     ?UnreserveSystemOperationDataSlot@WindowActions@@YAXPEAUtagWND@@@Z
 * Callees:
 *     _GetProp
 */

_BOOL8 __fastcall CWindowProp::GetProp<CInterceptWindowProp>(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 v7; // r9
  __int64 Prop; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  Prop = GetProp(a1, *(unsigned __int16 *)(UserSessionState + 43436), 1LL, v7);
  *a2 = Prop;
  return Prop != 0;
}
