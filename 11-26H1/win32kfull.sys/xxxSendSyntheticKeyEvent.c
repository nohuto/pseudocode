/*
 * XREFs of ?xxxSendSyntheticKeyEvent@@YAXGW4KeyAction@@W4SyntheticKeyFlags@@PEAUtagKbdLayer@@@Z
 * Callers:
 *     ?xxxCompletePendingCopilotKeyBreak@@YA_NW4CopilotBreakAction@@@Z
 *     _lambda_1ab86682472c4b70353b48ba2efc0ac6_::operator()
 * Callees:
 *     ?GetForegroundKbdTable@@YAPEAUtagKbdLayer@@XZ
 *     __security_check_cookie
 */

struct tagKbdLayer *__fastcall xxxSendSyntheticKeyEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  char v5; // di
  __int16 v6; // bx
  struct tagKbdLayer *result; // rax
  __int16 v8; // ax
  __int64 v9; // r8
  _OWORD v10[2]; // [rsp+40h] [rbp-38h] BYREF

  v4 = (unsigned __int16)a1;
  v5 = a3;
  v6 = a1 | 0xC000;
  if ( (_DWORD)a2 != 1 )
  {
    v6 = a1 | 0x4000;
  }
  if ( a4 || (result = GetForegroundKbdTable(a1, a2, a3, 0LL), (a4 = (__int64)result) != 0) )
  {
    v8 = InternalMapVirtualKeyEx(v4, 4LL, a4);
    if ( HIBYTE(v8) == 0xE0 || HIBYTE(v8) == 0xE1 )
    {
      v6 |= 0x100u;
    }
    memset(v10, 0, sizeof(v10));
    LOBYTE(v9) = v5 & 1;
    LOBYTE(v10[0]) = v8;
    DWORD1(v10[0]) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    WORD1(v10[0]) = v6;
    return (struct tagKbdLayer *)xxxProcessKeyEvent((__int64)v10, 0LL, v9, 0LL, 0LL, 0LL, -1LL);
  }
  return result;
}
