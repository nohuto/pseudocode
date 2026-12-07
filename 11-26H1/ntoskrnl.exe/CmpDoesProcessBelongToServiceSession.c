/*
 * XREFs of CmpDoesProcessBelongToServiceSession
 * Callers:
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpDoParseKey
 * Callees:
 *     PsGetProcessServerSilo
 *     PsGetServerSiloServiceSessionId
 *     PsGetSessionIdEx
 */

bool __fastcall CmpDoesProcessBelongToServiceSession(__int64 a1)
{
  int SessionId; // edi
  _EJOB *ProcessServerSilo; // rax

  SessionId = PsGetSessionIdEx(a1);
  ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(a1);
  return SessionId == PsGetServerSiloServiceSessionId(ProcessServerSilo);
}
