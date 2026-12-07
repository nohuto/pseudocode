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
  unsigned int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // r8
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
    v4 = MiWaitForAvailablePages(
           *((_QWORD *)qword_140E2EF88 + HIWORD(Process[2].ProcessListEntry.Blink)),
           &Interval,
           (a1 & 0x20000) != 0 ? 2 : 0,
           HIWORD(Process[2].ProcessListEntry.Blink));
  }
  else
  {
    KeDelayExecutionThread(0, 0, &Interval);
    v4 = 0;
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
          MiLogDelayFaultingThread(v5, a1, v6 - v1, v4);
        }
      }
    }
  }
}
