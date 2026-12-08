/*
 * XREFs of ?GetDesktopName@@YAPEBGPEAUtagDESKTOP@@@Z
 * Callers:
 *     ?DestroyDesktop@@YAHPEAUtagDESKTOP@@@Z
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall GetDesktopName(PVOID Object, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rbx
  ULONG ReturnLength; // [rsp+30h] [rbp+8h] BYREF

  UserSessionState = W32GetUserSessionState(Object, a2);
  ReturnLength = 198;
  v4 = UserSessionState;
  if ( !Object
    || ObQueryNameString(Object, (POBJECT_NAME_INFORMATION)(UserSessionState + 64120), 0xC6u, &ReturnLength) < 0 )
  {
    return L"null";
  }
  *(_WORD *)(*(_QWORD *)(v4 + 64128) + 2 * ((unsigned __int64)*(unsigned __int16 *)(v4 + 64120) >> 1)) = 0;
  return *(const unsigned __int16 **)(v4 + 64128);
}
