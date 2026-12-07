/*
 * XREFs of TcpMppNppEvaluationHelper
 * Callers:
 *     TcpEnqueueTcbSend
 *     TcpMppNppEvaluationWorkerRoutine
 * Callees:
 *     __security_check_cookie
 *     memset
 *     TcpMppRecordHighestSample
 *     TcpMppRecordLowestSample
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
    {
      _InterlockedExchange(&dword_140235AAC, v1);
    }
  }
  if ( KeReadStateEvent(HighNonPagedPoolEvent) )
  {
    TcpMppRecordHighestSample(&dword_140235A94, v2);
  }
  else
  {
    TcpMppRecordLowestSample(&dword_140235A94, v2);
  }
  if ( KeReadStateEvent(LowNonPagedPoolEvent) )
  {
    TcpMppRecordLowestSample(&dword_140235A98, v2);
  }
  else
  {
    TcpMppRecordHighestSample(&dword_140235A98, v2);
  }
  result = TcpMppRecordHighestSample(&dword_140235A9C, v2);
  _InterlockedExchange(&dword_140235AA4, v2);
  return result;
}
