/*
 * XREFs of ?ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18005D37C
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180089FA8 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?UpdateTriggerLimits@TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXI@Z @ 0x18002E090 (-UpdateTriggerLimits@TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CTriggerBuffer::ForceResize(Microsoft::Diagnostics::CTriggerBuffer *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbp
  unsigned __int64 v3; // r8
  char v4; // di
  RTL_SRWLOCK *v5; // rsi
  __int64 v6; // r8
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  __int64 v9; // rax
  unsigned __int64 v10; // rdx

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v3 = *((_QWORD *)this + 14);
  v4 = 0;
  if ( !v3 )
    v3 = 100LL;
  if ( *((_QWORD *)this + 5) == v3 )
    goto LABEL_12;
  if ( *((_QWORD *)this + 5) > v3 && *((_QWORD *)this + 4) <= 75 * v3 / 0x64 )
  {
    *((_QWORD *)this + 5) = v3;
    v5 = (RTL_SRWLOCK *)*((_QWORD *)this + 13);
    if ( v5 )
    {
      AcquireSRWLockExclusive(v5);
      Microsoft::Diagnostics::CThrottleMonitor::TriggerBufferThrottleData::UpdateTriggerLimits(
        (Microsoft::Diagnostics::CThrottleMonitor::TriggerBufferThrottleData *)(*((_QWORD *)this + 13) + 5296LL),
        *((_DWORD *)this + 10));
      v6 = *((_QWORD *)this + 13);
      if ( *(unsigned __int16 *)(v6 + 5368) < (unsigned __int64)(((__int64)(*(_QWORD *)(v6 + 5352)
                                                                          - *(_QWORD *)(v6 + 5344)) >> 3)
                                                               - 1) )
      {
        v7 = *(_QWORD *)(v6 + 5344);
        v8 = *((unsigned int *)this + 8);
        do
        {
          v9 = *(unsigned __int16 *)(v6 + 5368);
          if ( *(_QWORD *)(v7 + 8 * v9) >= v8 )
            break;
          v10 = (unsigned __int16)(v9 + 1);
          *(_WORD *)(v6 + 5368) = v10;
        }
        while ( v10 < ((*(_QWORD *)(v6 + 5352) - v7) >> 3) - 1 );
      }
      ReleaseSRWLockExclusive(v5);
    }
LABEL_12:
    v4 = 1;
  }
  LeaveCriticalSection(v2);
  return v4;
}
