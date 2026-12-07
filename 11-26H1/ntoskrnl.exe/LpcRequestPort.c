/*
 * XREFs of LpcRequestPort
 * Callers:
 *     NtSetInformationProcess
 *     PspExitThread
 * Callees:
 *     AlpcpSendMessage
 *     KeLeaveCriticalRegionThread
 *     memset_0
 */

__int64 __fastcall LpcRequestPort(__int64 a1, volatile void *a2)
{
  struct _KTHREAD *CurrentThread; // rax
  _QWORD v6[6]; // [rsp+20h] [rbp-48h] BYREF
  int v7; // [rsp+50h] [rbp-18h]

  memset_0(v6, 0, 0x40uLL);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6[0] = a1;
  v7 = 65538;
  LODWORD(a1) = AlpcpSendMessage((__int64)v6, a2, 0LL, 0);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return (unsigned int)a1;
}
