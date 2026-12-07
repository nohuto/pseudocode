/*
 * XREFs of NtfsQueryRequestOriginator
 * Callers:
 *     NtfsOpenAttribute
 *     NtfsOplockRequest
 * Callees:
 *     <none>
 */

char __fastcall NtfsQueryRequestOriginator(PIRP Irp, __int64 a2)
{
  PEPROCESS RequestorProcess; // rax

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  RequestorProcess = IoGetRequestorProcess(Irp);
  *(_QWORD *)a2 = RequestorProcess;
  if ( RequestorProcess )
  {
    *(_QWORD *)(a2 + 8) = Irp->Tail.Overlay.Thread;
    LOBYTE(RequestorProcess) = IoIs32bitProcess(Irp);
    if ( (_BYTE)RequestorProcess )
    {
      *(_DWORD *)(a2 + 16) |= 1u;
    }
  }
  if ( !Irp->RequestorMode )
  {
    *(_DWORD *)(a2 + 16) |= 4u;
  }
  return (char)RequestorProcess;
}
