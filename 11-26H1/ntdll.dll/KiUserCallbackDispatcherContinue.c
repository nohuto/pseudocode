/*
 * XREFs of KiUserCallbackDispatcherContinue
 * Callers:
 *     <none>
 * Callees:
 *     RtlRaiseStatus
 *     ZwCallbackReturn
 */

void __fastcall __noreturn KiUserCallbackDispatcherContinue()
{
  NTSTATUS v0; // eax
  NTSTATUS v1; // eax

  v1 = ZwCallbackReturn(0LL, 0, v0);
  RtlRaiseStatus(v1);
}
