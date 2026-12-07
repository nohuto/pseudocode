/*
 * XREFs of ?CheckAndSendFindMyPenWnf@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 * Callers:
 *     ?ProcessInput@CTouchProcessor@@QEAAXPEAX0KHHPEA_N@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall CTouchProcessor::CheckAndSendFindMyPenWnf(LARGE_INTEGER *this, const struct CPointerInputFrame *a2)
{
  __int64 v2; // r8
  char v4; // cl
  __int64 v5; // rax
  LARGE_INTEGER PerformanceCounter; // r8
  SID ExplicitScope; // [rsp+60h] [rbp+18h] BYREF

  v2 = *((_QWORD *)a2 + 32);
  if ( (*(_DWORD *)(v2 + 368) & 8) == 0 || (v4 = 0, (*(_DWORD *)(*(_QWORD *)(v2 + 16) + 168LL) & 0x8000) != 0) )
  {
    v4 = 1;
  }
  if ( *((_DWORD *)a2 + 12) )
  {
    v5 = *((_QWORD *)a2 + 30);
    if ( v5 )
    {
      if ( *(_DWORD *)(v5 + 168) == 3 )
      {
        if ( v4 )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          if ( this[15].QuadPart + 5000 * gliQpcFreq.QuadPart / 0x3E8uLL < PerformanceCounter.QuadPart )
          {
            this[15] = PerformanceCounter;
            *(_DWORD *)&ExplicitScope.Revision = W32GetCurrentWin32kSessionId();
            if ( ZwUpdateWnfStateData(&WNF_ISM_INPUT_UPDATE_AFTER_TRACK_INTERVAL, 0LL, 0, 0LL, &ExplicitScope, 0, 0) < 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 17519);
            }
          }
        }
      }
    }
  }
}
