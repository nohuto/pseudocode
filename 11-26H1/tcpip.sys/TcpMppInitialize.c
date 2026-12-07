/*
 * XREFs of TcpMppInitialize
 * Callers:
 *     TcpStartSecurityModule
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 *     TcpMppTerminate
 */

__int64 TcpMppInitialize()
{
  int v0; // ebx
  __int64 v1; // r8

  memset(TcpMpcb, 0, 0xE0uLL);
  v0 = NetioInitializeWorkQueue(
         (__int64)&unk_140235A58,
         (__int64)TcpMppNppEvaluationWorkerRoutine,
         (__int64)TcpipDriverObject,
         0LL);
  if ( v0 >= 0 )
  {
    dword_140235AB8 |= 1u;
    _InterlockedExchange(&dword_140235A94, -1);
    _InterlockedExchange(&dword_140235A98, -1);
    dword_140235A14 = KeReadStateEvent(LowNonPagedPoolEvent) != 0;
    dword_140235A18 = KeReadStateEvent(HighNonPagedPoolEvent) != 0;
    qword_140235A30 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    qword_140235A38 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    qword_140235A40 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    TcpMpcb[0] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    dword_140235A48 = 1;
    LODWORD(qword_140235A00) = 0;
    dword_140235A08 = 1;
    qword_1402359E8 = 0LL;
  }
  else
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"NPP tracking work queue (TCP)");
    }
    TcpMppTerminate();
  }
  return (unsigned int)v0;
}
