/*
 * XREFs of KiUserCallbackDispatcher
 * Callers:
 *     <none>
 * Callees:
 *     KiUserCallForwarder
 */

void __fastcall __noreturn KiUserCallbackDispatcher(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // [rsp+20h] [rbp+20h]

  KiUserCallForwarder(
    v5,
    (_RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *)(unsigned int)a5,
    HIDWORD(a5),
    (__int64)NtCurrentPeb()->KernelCallbackTable);
  KiUserCallbackDispatcherContinue();
}
