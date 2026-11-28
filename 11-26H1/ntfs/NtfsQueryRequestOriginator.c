/*
 * XREFs of NtfsQueryRequestOriginator @ 0x140215540
 * Callers:
 *     NtfsOpenAttribute @ 0x14015D170 (NtfsOpenAttribute.c)
 *     NtfsOplockRequest @ 0x140214C24 (NtfsOplockRequest.c)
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
    *(_QWORD *)(a2 + 8) = *((_QWORD *)Irp + 19);
    LOBYTE(RequestorProcess) = IoIs32bitProcess(Irp);
    if ( (_BYTE)RequestorProcess )
      *(_DWORD *)(a2 + 16) |= 1u;
  }
  if ( !*((_BYTE *)Irp + 64) )
    *(_DWORD *)(a2 + 16) |= 4u;
  return (char)RequestorProcess;
}
