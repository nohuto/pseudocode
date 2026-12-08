/*
 * XREFs of MiDelayFaultingThread
 * Callers:
 *     MiConvertFaultStatus
 *     MiUserFault
 *     MmAccessFault
 *     MmVirtualAccessFault
 * Callees:
 *     _tlgKeywordOn
 *     KeDelayExecutionThread
 *     KeQueryUnbiasedInterruptTimePrecise
 *     MiLogDelayFaultingThread
 *     MiWaitForAvailablePages
 */

void __fastcall MiDelayFaultingThread(unsigned int a1)
{
  ULONG64 v1; // rdi
  _KPROCESS *Process; // rsi
  __int64 v4; // rcx
  LARGE_INTEGER Interval; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+40h] [rbp+18h] BYREF

  Interval.QuadPart = 0LL;
  v1 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( *(_QWORD *)&qword_140E369A0
    && **(_DWORD **)&qword_140E369A0
    && (*(_BYTE *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 1) != 0
    && (*(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL) & 1LL) == *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL) )
  {
    v1 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  }
  Interval.QuadPart = -10000LL * (unsigned __int16)a1;
  if ( (a1 & 0x10000) != 0 )
  {
    MiWaitForAvailablePages(
      *((_QWORD *)qword_140E2EF88 + HIWORD(Process[2].ProcessListEntry.Blink)),
      &Interval,
      (a1 & 0x20000) != 0 ? 2 : 0);
  }
  else
  {
    KeDelayExecutionThread(0, 0, &Interval);
  }
  if ( v1 )
  {
    KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    if ( *(_QWORD *)&qword_140E369A0 )
    {
      if ( **(_DWORD **)&qword_140E369A0 )
      {
        if ( tlgKeywordOn(*(__int64 *)&qword_140E369A0, 1LL) )
        {
          MiLogDelayFaultingThread(v4, a1);
        }
      }
    }
  }
}
