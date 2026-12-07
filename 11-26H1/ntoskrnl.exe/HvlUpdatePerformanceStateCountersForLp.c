/*
 * XREFs of HvlUpdatePerformanceStateCountersForLp
 * Callers:
 *     PpmCheckSnapAllDeliveredPerformance
 * Callees:
 *     __security_check_cookie
 *     EtwpGetHostPerfCounter
 *     EtwpGetPerfCounter
 *     EtwTraceTimedEvent
 *     HvcallpNoHypervisorPresent
 *     HvlpHvToNtStatus
 *     RtlGetSystemTimePrecise
 */

__int64 __fastcall HvlUpdatePerformanceStateCountersForLp(unsigned int a1)
{
  __int64 v1; // r14
  char v2; // si
  unsigned int v3; // r8d
  int v4; // ebx
  bool v5; // zf
  __int64 v6; // rcx
  unsigned __int16 v7; // bx
  __int64 v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h]
  __int128 v11; // [rsp+40h] [rbp-30h] BYREF
  __int128 v12; // [rsp+50h] [rbp-20h]

  v10 = 65774LL;
  v1 = a1;
  v11 = 0LL;
  v12 = 0LL;
  if ( (BYTE4(xmmword_140FC1C10) & 0x10) == 0 )
  {
    v2 = 0;
    goto LABEL_15;
  }
  v2 = 1;
  LODWORD(v9) = 0;
  if ( !qword_140FCAC80 )
  {
    LOBYTE(v4) = 30;
LABEL_21:
    *(_QWORD *)&v11 = EtwpGetPerfCounter();
    goto LABEL_9;
  }
  v3 = *(_DWORD *)(qword_140FCAC80 + 4520);
  v4 = 0;
  v5 = !_BitScanForward((unsigned int *)&v6, v3);
  if ( !v5 )
  {
    do
    {
      v3 &= v3 - 1;
      if ( 32 * v6 + qword_140FCAC80 + 4556 && (*(_DWORD *)(qword_140FCAC80 + 32 * v6 + 4576) & 0x10) != 0 )
      {
        v4 |= 1 << *(_BYTE *)(qword_140FCAC80 + 2 * v6 + 4505);
      }
      v5 = !_BitScanForward((unsigned int *)&v6, v3);
    }
    while ( !v5 );
    if ( (v4 & 2) != 0 )
    {
      goto LABEL_21;
    }
  }
  *(_QWORD *)&v11 = 0LL;
LABEL_9:
  if ( (v4 & 4) != 0 )
  {
    *((_QWORD *)&v11 + 1) = RtlGetSystemTimePrecise();
  }
  else
  {
    *((_QWORD *)&v11 + 1) = 0LL;
  }
  if ( (v4 & 8) != 0 )
  {
    *(_QWORD *)&v12 = __rdtsc();
  }
  else
  {
    *(_QWORD *)&v12 = 0LL;
  }
  if ( (v4 & 0x10) != 0 )
  {
    *((_QWORD *)&v12 + 1) = EtwpGetHostPerfCounter();
  }
  else
  {
    *((_QWORD *)&v12 + 1) = 0LL;
  }
LABEL_15:
  v7 = HvcallCodeVa(v10, v1, 0LL);
  if ( v2 )
  {
    v9 = 0x1000000EELL;
    EtwTraceTimedEvent(3954, 0xA0000010, (__int64)&v9, 8, 5246466, (__int64)&v11);
  }
  if ( v7 )
  {
    return HvlpHvToNtStatus(v7);
  }
  else
  {
    return 0LL;
  }
}
