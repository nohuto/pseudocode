/*
 * XREFs of ?LoadPointerDevicePenSettings@@YAHXZ
 * Callers:
 *     GetPenDoubleClickTime
 *     GetPenHoldTime
 *     ReadPointerDeviceSettingsFull
 * Callees:
 *     <none>
 */

__int64 __fastcall LoadPointerDevicePenSettings(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rbx
  __int64 result; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  result = GetDWORDSettingValues(4LL, *(_QWORD *)(UserSessionState + 19400), 10LL);
  if ( (_DWORD)result )
  {
    result = 1LL;
    *(_DWORD *)(UserSessionState + 19392) = 1;
  }
  return result;
}
