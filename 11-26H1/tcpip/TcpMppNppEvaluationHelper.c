/*
 * XREFs of TcpMppNppEvaluationHelper @ 0x1401686CC
 * Callers:
 *     TcpEnqueueTcbSend @ 0x140050E70 (TcpEnqueueTcbSend.c)
 *     TcpMppNppEvaluationWorkerRoutine @ 0x140168840 (TcpMppNppEvaluationWorkerRoutine.c)
 * Callees:
 *     TcpMppRecordHighestSample @ 0x1401688C0 (TcpMppRecordHighestSample.c)
 *     TcpMppRecordLowestSample @ 0x1401688E4 (TcpMppRecordLowestSample.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 TcpMppNppEvaluationHelper()
{
  NTSTATUS v0; // ebx
  __int32 v1; // r8d
  unsigned __int64 v2; // rbx
  __int64 result; // rax
  __int32 SystemInformation[16]; // [rsp+20h] [rbp-1D8h] BYREF
  _DWORD v5[96]; // [rsp+60h] [rbp-198h] BYREF

  memset(v5, 0, 0x178uLL);
  memset(SystemInformation, 0, sizeof(SystemInformation));
  v0 = ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL);
  if ( ZwQuerySystemInformation(SystemPerformanceInformation, v5, 0x178u, 0LL) < 0 || v0 < 0 )
  {
    LODWORD(v2) = 0xFFFF;
    SystemInformation[3] = 0;
    v5[29] = 0;
  }
  else
  {
    v1 = v5[29];
    v2 = 0xFFFF * (unsigned __int64)v5[29] / (unsigned int)SystemInformation[3];
    if ( SystemInformation[3] )
    {
      _InterlockedExchange(&dword_140235AA8, SystemInformation[3]);
      v1 = v5[29];
    }
    if ( v1 )
      _InterlockedExchange(&dword_140235AAC, v1);
  }
  if ( KeReadStateEvent(HighNonPagedPoolEvent) )
    TcpMppRecordHighestSample(&dword_140235A94, (unsigned int)v2);
  else
    TcpMppRecordLowestSample(&dword_140235A94, (unsigned int)v2);
  if ( KeReadStateEvent(LowNonPagedPoolEvent) )
    TcpMppRecordLowestSample(&dword_140235A98, (unsigned int)v2);
  else
    TcpMppRecordHighestSample(&dword_140235A98, (unsigned int)v2);
  result = TcpMppRecordHighestSample(&dword_140235A9C, (unsigned int)v2);
  _InterlockedExchange(&dword_140235AA4, v2);
  return result;
}
