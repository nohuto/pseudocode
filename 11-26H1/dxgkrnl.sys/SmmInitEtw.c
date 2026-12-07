/*
 * XREFs of SmmInitEtw
 * Callers:
 *     ?SysMmInitializeGlobal@@YAXXZ
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     McGenEventRegister_EtwRegister
 */

NTSTATUS __fastcall SmmInitEtw(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax

  result = McGenEventRegister_EtwRegister(&SysMmControlGuid, a2, SysMmControlGuid_Context, SysMmControlGuid_Context);
  if ( result < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 34;
    result = DxgkLogInternalTriageEvent(
               0LL,
               262146LL,
               0xFFFFFFFFLL,
               L"(((NTSTATUS)(Status)) >= 0)",
               34LL,
               0LL,
               0LL,
               0LL,
               0LL);
  }
  if ( !SysMmControlGuid_Context[0] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 35;
    return DxgkLogInternalTriageEvent(
             0LL,
             262146LL,
             0xFFFFFFFFLL,
             L"(SysMmControlGuid_Context.RegistrationHandle) != 0",
             35LL,
             0LL,
             0LL,
             0LL,
             0LL);
  }
  return result;
}
