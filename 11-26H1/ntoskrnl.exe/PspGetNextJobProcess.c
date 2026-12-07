/*
 * XREFs of PspGetNextJobProcess
 * Callers:
 *     PspAssignProcessToJob
 *     PspExecuteJobFreezeThawCallback
 *     PspSetCpuRateControlJobPostCallback
 *     PspTerminateProcessesJobCallback
 *     PspTerminateSiloSubsystemProcesses
 *     PspWaitOnAllProcessesJobCallback
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PspLockJobExclusive
 *     PspUnlockJobExclusive
 */

_QWORD *__fastcall PspGetNextJobProcess(__int64 a1, __int64 a2, _QWORD *a3, void *a4)
{
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rbp
  _QWORD *v11; // rsi
  _QWORD *v12; // r14
  __int64 v14; // rax
  _QWORD *v15; // rcx

  PspLockJobExclusive(a1, a2);
  if ( a4 )
  {
    v10 = (_QWORD *)(a1 + 40);
  }
  else
  {
    v8 = (_QWORD *)(a1 + 1320);
    v9 = *(_QWORD *)(a1 + 1320);
    if ( *(_QWORD *)(v9 + 8) != a1 + 1320 )
    {
      goto LABEL_3;
    }
    *a3 = v9;
    v10 = (_QWORD *)(a1 + 40);
    a3[1] = v8;
    *(_QWORD *)(v9 + 8) = a3;
    *v8 = a3;
    a3[2] = a1 + 40;
  }
  v11 = (_QWORD *)a3[2];
  while ( 1 )
  {
    v11 = (_QWORD *)*v11;
    if ( v11 == v10 )
    {
      break;
    }
    v12 = v11 - 107;
    if ( ObReferenceObjectSafeWithTag(v11 - 107, 'bJsP') )
    {
      goto LABEL_8;
    }
  }
  v14 = *a3;
  if ( *(_QWORD **)(*a3 + 8LL) != a3 || (v15 = (_QWORD *)a3[1], (_QWORD *)*v15 != a3) )
  {
LABEL_3:
    __fastfail(3u);
  }
  *v15 = v14;
  v12 = 0LL;
  *(_QWORD *)(v14 + 8) = v15;
LABEL_8:
  a3[2] = v11;
  PspUnlockJobExclusive(a1, a2);
  if ( a4 )
  {
    ObfDereferenceObjectWithTag(a4, 'bJsP');
  }
  return v12;
}
