/*
 * XREFs of IopDispatchSessionNotifications
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

void __fastcall IopDispatchSessionNotifications(_QWORD *CallbackContext, int *Argument1, PVOID Argument2)
{
  __int64 v3; // rax
  __int64 v4; // r8
  int v5; // [rsp+28h] [rbp-20h]

  v3 = CallbackContext[6];
  if ( !v3 || v3 == *((_QWORD *)Argument1 + 7) )
  {
    v4 = Argument1[8];
    if ( ((_DWORD)CallbackContext[7] & *((_DWORD *)IopSessionEventType + v4)) != 0 )
    {
      v5 = Argument1[10];
      guard_dispatch_icall_no_overrides(
        *((_QWORD *)Argument1 + 7),
        CallbackContext[5],
        v4,
        CallbackContext[8],
        *((_QWORD *)Argument1 + 6),
        v5);
    }
  }
}
