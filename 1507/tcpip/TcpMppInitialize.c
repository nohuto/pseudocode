/*
 * XREFs of TcpMppInitialize @ 0x1C00A425C
 * Callers:
 *     TcpStartSecurityModule @ 0x1C00A4040 (TcpStartSecurityModule.c)
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_z @ 0x1C011C480 (Template_z.c)
 *     TcpMppTerminate @ 0x1C0129EFC (TcpMppTerminate.c)
 */

__int64 TcpMppInitialize()
{
  __int64 v0; // rcx
  int v1; // ebx
  __int64 v2; // r8

  memset(TcpMpcb, 0, 0xE0uLL);
  dword_1C01C5E70 = 0;
  v1 = NetioInitializeWorkQueue(&unk_1C01C5E78, TcpMppNppEvaluationWorkerRoutine, TcpipDriverObject, 0LL);
  if ( v1 < 0 )
  {
    if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v0, &TCPIP_MEMORY_FAILURES, v2, L"NPP tracking work queue (TCP)");
  }
  else
  {
    dword_1C01C5ED8 |= 1u;
    _InterlockedExchange(&dword_1C01C5EB4, -1);
    _InterlockedExchange(&dword_1C01C5EB8, -1);
    dword_1C01C5E34 = KeReadStateEvent(LowNonPagedPoolEvent) != 0;
    dword_1C01C5E38 = KeReadStateEvent(HighNonPagedPoolEvent) != 0;
    LODWORD(qword_1C01C5E20) = 0;
    dword_1C01C5E08 = 0;
    dword_1C01C5E0C = 0;
    qword_1C01C5E50 = MEMORY[0xFFFFF78000000014];
    qword_1C01C5E58 = MEMORY[0xFFFFF78000000014];
    qword_1C01C5E60 = MEMORY[0xFFFFF78000000014];
    dword_1C01C5E68 = 1;
    dword_1C01C5E28 = 1;
    TcpMpcb[0] = MEMORY[0xFFFFF78000000014];
  }
  if ( v1 < 0 )
    TcpMppTerminate();
  return (unsigned int)v1;
}
