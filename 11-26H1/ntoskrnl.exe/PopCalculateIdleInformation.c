/*
 * XREFs of PopCalculateIdleInformation
 * Callers:
 *     PopCalculateCsSummary
 *     PopCaptureSleepStudyStatistics
 *     PopDripsWatchdogCallbackWorker
 *     PopDripsWatchdogDiagnosticWorker
 *     PopDripsWatchdogStartWatchdog
 *     PopSleepstudySnapModernStandbySessionData
 *     PopSleepstudyStartNextSession
 * Callees:
 *     Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     PpmConvertTimeTo
 *     PpmQueryPlatformStateResidency
 */

__int64 __fastcall PopCalculateIdleInformation(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // r13d
  __int64 v3; // rbx
  unsigned int v4; // r14d
  ULONGLONG v5; // r15
  __int64 v6; // r12
  unsigned __int64 PlatformStateResidency; // rsi
  int v8; // ecx
  unsigned int v9; // ebp
  int v10; // ebx
  __int64 v11; // r15
  __int64 result; // rax
  ULONGLONG v13; // [rsp+20h] [rbp-58h]
  int v15; // [rsp+88h] [rbp+10h]
  int v16; // [rsp+90h] [rbp+18h]

  v1 = PpmPlatformStates;
  v2 = 0;
  v3 = a1;
  if ( PpmPlatformStates )
  {
    v1 = *(_QWORD *)(PpmPlatformStates + 48);
    v4 = *(_DWORD *)(v1 + 4);
    v16 = *(_DWORD *)(v1 + 8);
  }
  else
  {
    v4 = 0;
    v16 = 0;
  }
  v5 = 0LL;
  v13 = 0LL;
  v6 = 0LL;
  PlatformStateResidency = PpmQueryPlatformStateResidency(dword_140E27480);
  if ( PlatformStateResidency != -1LL )
  {
    PlatformStateResidency /= 0xAuLL;
  }
  v8 = 0;
  v9 = 0;
  v15 = 0;
  if ( v4 )
  {
    v10 = dword_140E27480;
    do
    {
      v11 = 1032LL * v9;
      if ( !(unsigned int)Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline()
        || *(_BYTE *)(448LL * v9 + PpmPlatformStates + 121) )
      {
        v6 += PpmConvertTimeTo(*(_QWORD *)(v11 + v1 + 72), 0xF4240uLL);
      }
      if ( v10 != -1 && v9 == v10 )
      {
        v13 = PpmConvertTimeTo(*(_QWORD *)(v1 + v11 + 72), 0xF4240uLL);
        v15 = *(_DWORD *)(v1 + v11 + 48);
        if ( (unsigned int)Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline() )
        {
          v2 = *(_DWORD *)(v1 + v11 + 80);
        }
      }
      ++v9;
    }
    while ( v9 < v4 );
    v3 = a1;
    v8 = v15;
    v5 = v13;
  }
  *(_DWORD *)(v3 + 28) = v16;
  *(_QWORD *)v3 = v6;
  *(_QWORD *)(v3 + 8) = v5;
  *(_QWORD *)(v3 + 16) = PlatformStateResidency;
  *(_DWORD *)(v3 + 24) = v8;
  result = Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    *(_DWORD *)(v3 + 32) = v2;
  }
  return result;
}
