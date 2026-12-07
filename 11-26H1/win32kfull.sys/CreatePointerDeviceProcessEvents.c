/*
 * XREFs of CreatePointerDeviceProcessEvents
 * Callers:
 *     RawInputThread
 * Callees:
 *     ?CreatePointerDeviceProcessEvent@@YAHKHEPEAGPEAPEAX@Z
 */

_BOOL8 __fastcall CreatePointerDeviceProcessEvents(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  _BOOL8 result; // rax
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  result = CreatePointerDeviceProcessEvent(
             0x100000u,
             1,
             1u,
             L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-running",
             (void **)(UserSessionState + 17728));
  if ( result )
  {
    v8 = W32GetUserSessionState(v6, v5, v7);
    return CreatePointerDeviceProcessEvent(
             2u,
             0,
             0,
             L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-request",
             (void **)(v8 + 17736));
  }
  return result;
}
