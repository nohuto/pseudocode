/*
 * XREFs of NtUserTranslateMessage
 * Callers:
 *     <none>
 * Callees:
 *     SetLastNtError
 *     xxxTranslateMessage
 */

_BOOL8 __fastcall NtUserTranslateMessage(_OWORD *a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  BOOL v6; // ebx
  _OWORD v8[3]; // [rsp+30h] [rbp-38h] BYREF

  EnterCrit(0LL, 0LL);
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (_OWORD *)MmUserProbeAddress;
  }
  v8[0] = *a1;
  v8[1] = a1[1];
  v8[2] = a1[2];
  v6 = 0;
  if ( ValidateHwnd(*(__int64 *)&v8[0]) )
  {
    v6 = xxxTranslateMessage((__int64)v8, a2);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
