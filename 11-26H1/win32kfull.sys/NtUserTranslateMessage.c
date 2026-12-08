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
  struct tagMSG v8; // [rsp+30h] [rbp-38h] BYREF

  EnterCrit(0LL, 0LL);
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (_OWORD *)MmUserProbeAddress;
  }
  v8 = *(struct tagMSG *)a1;
  v6 = 0;
  if ( ValidateHwnd((__int64)v8.hwnd) )
  {
    v6 = xxxTranslateMessage(&v8, a2);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
