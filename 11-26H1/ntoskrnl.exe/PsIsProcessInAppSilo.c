/*
 * XREFs of PsIsProcessInAppSilo
 * Callers:
 *     <none>
 * Callees:
 *     PsGetProcessSilo
 *     PsIsServerSilo
 */

bool __fastcall PsIsProcessInAppSilo(__int64 a1)
{
  __int64 ProcessSilo; // rax

  ProcessSilo = PsGetProcessSilo(a1);
  return ProcessSilo && !PsIsServerSilo(ProcessSilo);
}
