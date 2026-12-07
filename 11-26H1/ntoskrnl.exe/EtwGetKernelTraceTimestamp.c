/*
 * XREFs of EtwGetKernelTraceTimestamp
 * Callers:
 *     CmCreateKey
 *     CmKtmNotification
 *     CmOpenKey
 *     CmpCloseKeyObject
 *     CmpReplicateKeyToVirtual
 *     CmpSecurityMethod
 *     IopTimerDispatch
 *     KeDisableTimer2
 *     KeFlushIoBuffers
 *     KiExpireTimer2
 *     KiFinalizeTimer2Disablement
 *     KiHvInterruptSubDispatch
 *     KiInterruptSubDispatch
 *     KiInterruptSubDispatchNoLock
 *     KiInvokeInterruptServiceRoutine
 *     KiProcessExpiredTimerList
 *     KiScanInterruptObjectList
 *     KiVmbusInterruptSubDispatch
 *     NtDeleteKey
 *     NtDeleteValueKey
 *     NtEnumerateKey
 *     NtEnumerateValueKey
 *     NtFlushKey
 *     NtQueryKey
 *     NtQueryMultipleValueKey
 *     NtQueryValueKey
 *     NtSetInformationKey
 *     NtSetValueKey
 * Callees:
 *     EtwpGetHostPerfCounter
 *     EtwpGetPerfCounter
 *     RtlGetSystemTimePrecise
 */

__int64 __fastcall EtwGetKernelTraceTimestamp(unsigned __int64 *a1, unsigned int a2)
{
  unsigned int v3; // eax
  int v4; // ebx
  bool v5; // zf
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 PerfCounter; // rax
  ULONGLONG SystemTimePrecise; // rax
  unsigned __int64 v11; // rax
  __int64 result; // rax

  if ( qword_140FCAC80 )
  {
    v3 = *(_DWORD *)(qword_140FCAC80 + 4520);
    v4 = 0;
    v5 = !_BitScanForward((unsigned int *)&v6, v3);
    if ( v5 )
    {
      goto LABEL_6;
    }
    do
    {
      v3 &= v3 - 1;
      v7 = (unsigned int)v6;
      v8 = 32 * v6;
      if ( v8 + qword_140FCAC80 + 4556
        && (a2 & *(_DWORD *)(qword_140FCAC80 + 4 * ((unsigned __int64)a2 >> 29) + v8 + 4556) & 0x1FFFFFFF) != 0 )
      {
        v4 |= 1 << *(_BYTE *)(qword_140FCAC80 + 2 * v7 + 4505);
      }
      v5 = !_BitScanForward((unsigned int *)&v6, v3);
    }
    while ( !v5 );
    if ( (v4 & 2) == 0 )
    {
LABEL_6:
      PerfCounter = 0LL;
      goto LABEL_7;
    }
  }
  else
  {
    LOBYTE(v4) = 30;
  }
  PerfCounter = EtwpGetPerfCounter();
LABEL_7:
  *a1 = PerfCounter;
  if ( (v4 & 4) != 0 )
  {
    SystemTimePrecise = RtlGetSystemTimePrecise();
  }
  else
  {
    SystemTimePrecise = 0LL;
  }
  a1[1] = SystemTimePrecise;
  if ( (v4 & 8) != 0 )
  {
    v11 = __rdtsc();
  }
  else
  {
    v11 = 0LL;
  }
  a1[2] = v11;
  if ( (v4 & 0x10) != 0 )
  {
    result = EtwpGetHostPerfCounter();
    a1[3] = result;
  }
  else
  {
    result = 0LL;
    a1[3] = 0LL;
  }
  return result;
}
