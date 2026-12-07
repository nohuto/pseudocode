/*
 * XREFs of PpmPerfInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     PopInitializeTimer
 */

__int64 PpmPerfInitialize()
{
  __int64 i; // rax
  int v1; // ecx
  unsigned int v2; // eax
  unsigned int v3; // edx
  __int64 v4; // r10
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // r11
  _BYTE *v8; // rax

  qword_140FC1CA0 = (__int64)&PpmPerfDomainHead;
  PpmPerfDomainHead = (__int64)&PpmPerfDomainHead;
  dword_140F0C2DC = 50;
  dword_140F0C5A4 = 50;
  for ( i = 0LL; i != 3; ++i )
  {
    byte_140F0C2E0[i] = 1;
    byte_140F0C5A8[i] = 1;
    byte_140F0C2F8[i] = 70;
    byte_140F0C5C0[i] = 70;
    byte_140F0C2F5[i] = 30;
    byte_140F0C5BD[i] = 30;
    byte_140F0C2E3[i] = 100;
    byte_140F0C5AB[i] = 100;
    byte_140F0C2E6[i] = 100;
    byte_140F0C5AE[i] = 100;
    byte_140F0C340[i] = 100;
    byte_140F0C608[i] = 100;
    byte_140F0C3AB[i] = 100;
    byte_140F0C673[i] = 100;
  }
  dword_140F0C318 = 2;
  dword_140F0C5E0 = 2;
  dword_140F0C314 = 100;
  stru_140F13690.WorkerRoutine = (void (__fastcall *)(void *))PpmMediaBufferingWorker;
  PpmPerfLatencyBoostWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PpmPerfLatencySensitivityHintWorker;
  dword_140F0C5DC = 100;
  v1 = PpmPerfQosTransitionHysteresisOverride;
  v2 = PpmPerfQosTransitionHysteresisOverride;
  PpmMediaBufferingWork = 0LL;
  stru_140F13690.Parameter = 0LL;
  if ( PpmPerfQosTransitionHysteresisOverride == -1 )
  {
    v2 = PpmPerfQosTransitionHysteresis;
  }
  stru_140F13690.List.Flink = 0LL;
  PpmPerfLatencyBoostWorkItem.Parameter = 0LL;
  PpmPerfLatencyBoostWorkItem.List.Flink = 0LL;
  if ( v2 <= 0x1F4 )
  {
    v1 = 500;
  }
  else if ( PpmPerfQosTransitionHysteresisOverride == -1 )
  {
    v1 = PpmPerfQosTransitionHysteresis;
  }
  v3 = 0;
  PpmPerfQosIdleExpirationTimeout = (unsigned int)(10 * v1);
  v4 = 0LL;
  do
  {
    v5 = PpmQosClassesOrderedIndexMap[v4];
    v6 = 0LL;
    v7 = 7 * v4;
    do
    {
      if ( v5 > PpmQosClassesOrderedIndexMap[v6] )
      {
        PpmPerfQosHysteresis[7 * v4 + v6] = 1;
      }
      if ( v3 == 3 )
      {
        PpmPerfQosHysteresis[v7 + v6] = 1;
      }
      v8 = &PpmPerfQosHysteresis[v7];
      if ( (_DWORD)v6 == 3 )
      {
        if ( v3 == 4 )
        {
          goto LABEL_23;
        }
        if ( v3 )
        {
          v8[v6] = 1;
        }
      }
      else
      {
        if ( (_DWORD)v6 == 4 )
        {
          v8[v6] = 1;
        }
        if ( v3 == 4 )
        {
LABEL_23:
          v8[v6] = 0;
        }
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 < 7 );
    ++v3;
    ++v4;
  }
  while ( v3 < 7 );
  return PopInitializeTimer(
           (unsigned __int64)&PpmPerfTelemetryTimer,
           (__int64)PpmPerfTelemetryCallback,
           0LL,
           (__int64)PpmPerfTelemetryWorker,
           0LL);
}
