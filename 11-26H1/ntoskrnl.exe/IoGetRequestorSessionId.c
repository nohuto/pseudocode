/*
 * XREFs of IoGetRequestorSessionId
 * Callers:
 *     <none>
 * Callees:
 *     PsGetSessionId
 */

NTSTATUS __stdcall IoGetRequestorSessionId(PIRP Irp, PULONG pSessionId)
{
  PETHREAD Thread; // rcx
  int SessionId; // eax
  _DWORD *v4; // r8

  Thread = Irp->Tail.Overlay.Thread;
  if ( Thread )
  {
    SessionId = PsGetSessionId((__int64)Thread->Process, pSessionId, pSessionId);
    *v4 = SessionId;
    return 0;
  }
  else
  {
    *pSessionId = -1;
    return STATUS_UNSUCCESSFUL;
  }
}
