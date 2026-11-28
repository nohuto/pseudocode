/*
 * XREFs of TcpMppInitialize @ 0x140139298
 * Callers:
 *     TcpStartSecurityModule @ 0x140169210 (TcpStartSecurityModule.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpMppTerminate @ 0x140169194 (TcpMppTerminate.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 TcpMppInitialize()
{
  int v0; // ebx
  __int64 v1; // r8

  memset(TcpMpcb, 0, 0xE0uLL);
  v0 = NetioInitializeWorkQueue(&unk_140235A58, TcpMppNppEvaluationWorkerRoutine, TcpipDriverObject, 0LL);
  if ( v0 >= 0 )
  {
    dword_140235AB8 |= 1u;
    _InterlockedExchange(&dword_140235A94, -1);
    _InterlockedExchange(&dword_140235A98, -1);
    dword_140235A14 = KeReadStateEvent(LowNonPagedPoolEvent) != 0;
    dword_140235A18 = KeReadStateEvent(HighNonPagedPoolEvent) != 0;
    qword_140235A30 = MEMORY[0xFFFFF78000000014];
    qword_140235A38 = MEMORY[0xFFFFF78000000014];
    qword_140235A40 = MEMORY[0xFFFFF78000000014];
    TcpMpcb[0] = MEMORY[0xFFFFF78000000014];
    dword_140235A48 = 1;
    LODWORD(qword_140235A00) = 0;
    dword_140235A08 = 1;
    qword_1402359E8 = 0LL;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"NPP tracking work queue (TCP)");
    TcpMppTerminate();
  }
  return (unsigned int)v0;
}
