/*
 * XREFs of ?LogSetNewSystemCursor@@YAXIPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 * Callers:
 *     ?zzzInternalSetSystemCursor@@YAXPEAUtagCURSOR@@IPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 * Callees:
 *     ?SetSystemCursor@Cursor@InputTraceLogging@@SAXPEAUtagCURSOR@@KPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@PEAGI@Z
 *     __security_check_cookie
 *     memset_0
 */

char __fastcall LogSetNewSystemCursor(unsigned int a1, __int64 a2, int a3)
{
  __int64 v4; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 UserSessionState; // rax
  unsigned int v12; // [rsp+28h] [rbp-240h]
  unsigned __int16 v13[264]; // [rsp+30h] [rbp-238h] BYREF

  v4 = a1;
  memset_0(v13, 0, 0x208uLL);
  UserSessionState = W32GetUserSessionState(v7, v6, v8, v9);
  return InputTraceLogging::Cursor::SetSystemCursor(
           *(_QWORD *)(UserSessionState + 552 * v4 + 23048),
           v4,
           a2,
           a3,
           v13,
           v12);
}
