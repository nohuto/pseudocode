/*
 * XREFs of PopExecutePowerAction
 * Callers:
 *     NtInitiatePowerAction
 *     NtSetSystemPowerState
 *     PdcPoSetPowerAction
 *     PopBatteryApplyCompositeState
 *     PopIdleAoAcDozeToS4
 *     PopPowerAggregatorNotifyPdcPhaseState
 *     PopPowerAggregatorScreenOffEnterStateHandler
 *     PopPowerAggregatorTriggerAdaptiveAction
 *     PopStartStopTtmSxTranstion
 *     PopThermalStateTransitionWorker
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeQueryPerformanceCounter
 *     PopCompareActions
 *     PopCompleteAction
 *     PopDiagTraceExecutePowerAction
 *     PopDiagTraceShutdownAction
 *     PopGetPolicyWorker
 *     PopPromoteActionFlag
 *     PopResetActionDefaults
 *     PopSetNotificationWork
 *     PopSetPowerActionState
 *     PopVerifyPowerActionPolicy
 *     PopVerifySystemPowerState
 *     PoStoreDiagnosticContext
 *     TtmIsEnabled
 */

char __fastcall PopExecutePowerAction(__int64 a1, unsigned int a2, int *a3, int a4, unsigned int a5)
{
  int v5; // r14d
  int *v6; // r15
  int v7; // eax
  int v10; // edi
  char v11; // si
  unsigned int v12; // r12d
  struct _KLOCK_ENTRIES *v13; // r9
  int v14; // esi
  int v15; // eax
  int v16; // eax
  bool v17; // cf
  int v18; // r15d
  int v19; // eax
  int v20; // r8d
  char v21; // r15
  char v22; // r15
  __int64 v23; // rcx
  PVOID Pool2; // rax
  int v25; // ecx
  int v26; // eax
  _QWORD *v27; // rdx
  __int64 v28; // rax
  char v30; // [rsp+60h] [rbp-51h] BYREF
  char v31; // [rsp+61h] [rbp-50h]
  char v32; // [rsp+62h] [rbp-4Fh]
  int v33; // [rsp+68h] [rbp-49h] BYREF
  unsigned __int64 v34; // [rsp+70h] [rbp-41h] BYREF
  int v35; // [rsp+78h] [rbp-39h]
  SIZE_T NumberOfBytes; // [rsp+80h] [rbp-31h] BYREF
  int *v37; // [rsp+88h] [rbp-29h]
  __int64 v38; // [rsp+90h] [rbp-21h] BYREF
  int v39; // [rsp+98h] [rbp-19h]
  int v40; // [rsp+9Ch] [rbp-15h]
  _QWORD v41[2]; // [rsp+A0h] [rbp-11h] BYREF

  v5 = a4;
  v6 = a3;
  v7 = a3[2];
  v34 = *(_QWORD *)a3;
  v10 = _mm_cvtsi128_si32((__m128i)v34);
  v37 = a3;
  v33 = a4;
  NumberOfBytes = 0LL;
  v35 = v7;
  if ( (xmmword_140FC1C10 & 0x8000) != 0 )
  {
    v40 = a4;
    v38 = a1;
    v41[0] = &v38;
    v39 = v10;
    v41[1] = 16LL;
    EtwTraceKernelEvent((__int64)v41, 1u, 0x80008000, 4642, 0x501802u);
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x80u) != 0 )
  {
    PopVerifySystemPowerState(&v33, a5);
    v31 = PopVerifyPowerActionPolicy((int *)&v34);
    if ( v31 )
    {
      PopCompleteAction(a1, -1073741637);
      v12 = HIDWORD(v34);
      v10 = v34;
      v5 = v33;
LABEL_76:
      v11 = v31;
      return PopDiagTraceExecutePowerAction(
               *(_DWORD *)a1,
               *(_DWORD *)(a1 + 4),
               a2,
               *v6,
               v6[1],
               v6[2],
               v5,
               a5,
               v10,
               v12,
               v35,
               v11);
    }
    v10 = v34;
    v14 = 0;
    v12 = HIDWORD(v34);
    if ( (unsigned int)(v34 - 2) <= 1 )
    {
      v12 = HIDWORD(v34) | 0x80000000;
    }
    v15 = *(_DWORD *)(a1 + 4);
    v32 = 0;
    if ( (v15 & 2) != 0 )
    {
      goto LABEL_65;
    }
    *(_DWORD *)(a1 + 4) = v15 | 2;
    if ( v10 == 6 && PsWin32CalloutsEstablished )
    {
      v16 = *(_DWORD *)a1;
      if ( *(_DWORD *)a1 == 2 )
      {
        v10 = 0;
        v17 = (v12 & 0x10) != 0;
LABEL_18:
        v14 = v17 ? 16 : 32;
        goto LABEL_19;
      }
      if ( !v16 )
      {
        v10 = 0;
        v14 = byte_140F11E64 != 0 ? 32 : 16;
        PopShutdownButtonPressTime = KeQueryPerformanceCounter(0LL).QuadPart;
        goto LABEL_19;
      }
      if ( v16 == 15 )
      {
        v17 = (v12 & 0x2000000) != 0;
        goto LABEL_18;
      }
    }
LABEL_19:
    if ( (unsigned int)(v10 - 4) <= 2 )
    {
      PopDiagTraceShutdownAction(v10, v14, *(_DWORD *)a1, v13);
    }
    if ( !byte_140F11121 )
    {
      PopResetActionDefaults();
    }
    if ( v10 )
    {
      v30 = 0;
      v18 = v12 | 0x10000000;
      if ( v10 != 7 )
      {
        v18 = v12;
      }
      if ( v10 == 3 )
      {
        v5 = 5;
      }
      else
      {
        v5 = v33;
        if ( v10 == 4 )
        {
          v5 = 6;
        }
      }
      if ( (int)PopCompareActions(v10, qword_140F11124) >= 0 )
      {
        PopPromoteActionFlag(&v30, 1, v18, 0, 1u);
        PopPromoteActionFlag(&v30, 1, v18, 0, 2u);
        PopPromoteActionFlag(&v30, 4, v18, 0, 0x10000000u);
        if ( v10 == 2 && v5 < *((_DWORD *)PopPolicy + 17) )
        {
          v5 = *((_DWORD *)PopPolicy + 17);
        }
        if ( v5 > SHIDWORD(qword_140F11124) )
        {
          v30 |= 4u;
          HIDWORD(qword_140F11124) = v5;
        }
      }
      PopPromoteActionFlag(&v30, 1, v18, 1, 4u);
      PopPromoteActionFlag(&v30, 5, v18, 1, 0x80000000);
      PopPromoteActionFlag(&v30, 0, v18, 1, 0x40000000u);
      PopPromoteActionFlag(&v30, 0, v18, 1, 8u);
      PopPromoteActionFlag(&v30, 0, v18, 1, 0x20u);
      if ( (int)PopCompareActions(v10, qword_140F11124) <= 0 )
      {
        v22 = v30;
      }
      else
      {
        v19 = PopCompareActions(v10, 3);
        v21 = v30;
        if ( v19 >= 0 )
        {
          v21 = v30 | 2;
        }
        if ( !(unsigned int)PopCompareActions(v20, 8) )
        {
          v21 |= 2u;
        }
        LODWORD(qword_140F11124) = v10;
        v22 = v21 | 5;
        dword_140F11134 = *(_DWORD *)a1;
        dword_140F11138 = 0;
        if ( !*(_DWORD *)a1 )
        {
          dword_140F11138 = *(_DWORD *)(a1 + 24);
        }
        if ( (*(_DWORD *)(a1 + 4) & 0x100) == 0 )
        {
          if ( qword_140F11140 )
          {
            ExFreePoolWithTag(qword_140F11140, 'gidP');
            qword_140F11140 = 0LL;
          }
          v23 = *(_QWORD *)(a1 + 16);
          if ( v23 )
          {
            PoStoreDiagnosticContext(v23, 0LL, &NumberOfBytes);
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'gidP');
            qword_140F11140 = Pool2;
            if ( Pool2 )
            {
              if ( (int)PoStoreDiagnosticContext(*(_QWORD *)(a1 + 16), (unsigned __int64 *)Pool2, &NumberOfBytes) < 0 )
              {
                ExFreePoolWithTag(qword_140F11140, 'gidP');
                qword_140F11140 = 0LL;
              }
            }
          }
        }
      }
      if ( (_DWORD)qword_140F11124 == 3 )
      {
        LODWORD(qword_140F11124) = 2;
      }
      if ( v22 )
      {
        if ( TtmIsEnabled() )
        {
          PopTtmIsSxTransitionInProgress = 1;
        }
        v32 = 1;
        if ( (unsigned __int8)byte_140F11121 < 2u )
        {
          PopSetPowerActionState(1);
          v25 = 2;
          dword_140F11130 = 0;
        }
        else
        {
          LOBYTE(PopAction) = v22 | PopAction;
          v25 = 1;
        }
        PopGetPolicyWorker(v25);
      }
      v6 = v37;
      goto LABEL_60;
    }
LABEL_65:
    v5 = v33;
LABEL_60:
    v26 = *(_DWORD *)(a1 + 4);
    if ( (v26 & 1) == 0 )
    {
      *(_DWORD *)(a1 + 4) = v26 | 1;
      if ( v14 == 32 )
      {
        if ( !_InterlockedExchange(&PopShutdownEventCode, 32) )
        {
          a2 |= 0x10u;
        }
      }
      else if ( v14 == 16 && !_InterlockedCompareExchange(&PopShutdownEventCode, 16, 0) )
      {
        a2 |= 0x10u;
      }
      PopSetNotificationWork(a2);
    }
    if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
    {
      if ( v32 )
      {
        v27 = (_QWORD *)qword_140F11B28;
        if ( *(__int64 **)qword_140F11B28 != &PopActionWaiters )
        {
          __fastfail(3u);
        }
        v28 = *(_QWORD *)(a1 + 8);
        *(_QWORD *)(v28 + 40) = qword_140F11B28;
        *(_QWORD *)(v28 + 32) = &PopActionWaiters;
        *v27 = v28 + 32;
        qword_140F11B28 = v28 + 32;
      }
      else
      {
        PopCompleteAction(a1, 0);
      }
    }
    goto LABEL_76;
  }
  v11 = 1;
  PopCompleteAction(a1, 0);
  v12 = HIDWORD(v34);
  return PopDiagTraceExecutePowerAction(
           *(_DWORD *)a1,
           *(_DWORD *)(a1 + 4),
           a2,
           *v6,
           v6[1],
           v6[2],
           v5,
           a5,
           v10,
           v12,
           v35,
           v11);
}
