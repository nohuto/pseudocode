/*
 * XREFs of PopInitializeHighPerfPowerRequest
 * Callers:
 *     PoInitSystem
 * Callees:
 *     PoCaptureReasonContext
 *     PoDestroyReasonContext
 *     PopPowerRequestCreateCommon
 *     RtlInitUnicodeString
 */

__int64 PopInitializeHighPerfPowerRequest()
{
  __int64 v0; // rdx
  int v1; // ecx
  int Common; // ebx
  _DWORD Source[2]; // [rsp+30h] [rbp-38h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-30h] BYREF
  __int128 v6; // [rsp+48h] [rbp-20h]
  PVOID P; // [rsp+70h] [rbp+8h] BYREF

  PpmHighPerfEndDpc = 275;
  *(_QWORD *)&PpmHighPerfEndTimer.Header.Lock = 8LL;
  qword_140F11FF8 = (__int64)PpmHighPerfRequestExpiration;
  v0 = 0LL;
  P = 0LL;
  PpmHighPerfEndTimer.Header.WaitListHead.Blink = &PpmHighPerfEndTimer.Header.WaitListHead;
  PpmHighPerfEndTimer.Header.WaitListHead.Flink = &PpmHighPerfEndTimer.Header.WaitListHead;
  PpmHighPerfRequestLock = 0LL;
  qword_140F12000 = 0LL;
  qword_140F12018 = 0LL;
  qword_140F11FF0 = 0LL;
  PpmHighPerfEndTimer.DueTime.QuadPart = 0LL;
  PpmHighPerfEndTimer.Period = 0;
  PpmHighPerfEndTimer.Processor = 0;
  PpmHighPerfEndTimer.TimerDifObjTracking = 0;
  do
  {
    v1 = 300000;
    if ( (unsigned int)PpmHighPerfDuration[v0] < 0x493E0 )
    {
      v1 = PpmHighPerfDuration[v0];
    }
    PpmHighPerfDuration[v0++] = v1;
  }
  while ( v0 != 4 );
  Source[0] = 0;
  Source[1] = 1;
  DestinationString = 0LL;
  v6 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Power Manager");
  Common = PoCaptureReasonContext(Source, 0, 0LL, 1, 0LL, (__int64 *)&P);
  if ( Common >= 0 )
  {
    Common = PopPowerRequestCreateCommon(P, 0, &PpmHighPerfPowerRequest);
    if ( Common < 0 )
    {
      PoDestroyReasonContext(P);
    }
  }
  return (unsigned int)Common;
}
