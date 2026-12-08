/*
 * XREFs of PspChargeProcessWakeCounter
 * Callers:
 *     AlpcMessageCleanupProcedure
 *     AlpcpSendMessage
 *     PsChargeProcessWakeCounter
 *     PspAdjustKeepAliveCountProcess
 *     PsReleaseProcessWakeCounter
 * Callees:
 *     EtwTraceWakeCounter
 *     EtwTraceWakeEvent
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfReferenceObjectWithTag
 *     PspChargeJobWakeCounter
 *     PspCheckConditionalWakeCharge
 *     PspLockProcessShared
 *     PspUnlockProcessShared
 *     RtlIsZeroMemory
 *     ZwUpdateWnfStateData
 */

unsigned __int64 __fastcall PspChargeProcessWakeCounter(
        __int64 Object,
        int a2,
        signed int a3,
        __int64 a4,
        int a5,
        char a6,
        int *a7)
{
  unsigned int v7; // ebp
  __int64 v8; // r14
  int v9; // r15d
  bool v10; // si
  char v12; // r13
  int v13; // edi
  __int64 v14; // rdx
  int v15; // ecx
  __int64 v16; // rcx
  signed __int32 v17; // ecx
  char v18; // r15
  __int64 v19; // rbp
  int v21; // edx
  struct _KTHREAD *v22; // rax
  _KPROCESS *Process; // r13
  int v24; // ecx
  char v25; // [rsp+40h] [rbp-68h]
  char v26; // [rsp+44h] [rbp-64h]
  unsigned int v27; // [rsp+48h] [rbp-60h]
  struct _KTHREAD *CurrentThread; // [rsp+50h] [rbp-58h]
  _QWORD *v29; // [rsp+58h] [rbp-50h]
  char v31; // [rsp+C0h] [rbp+18h]

  LOBYTE(v7) = 0;
  v8 = a3;
  v9 = a2 & 2;
  v26 = 0;
  v25 = 0;
  v10 = v9 != 0;
  v31 = 0;
  v27 = a3;
  v12 = 0;
  CurrentThread = KeGetCurrentThread();
  v13 = 0;
  PspLockProcessShared(Object, (__int64)CurrentThread);
  v14 = *(_QWORD *)(Object + 672);
  v29 = (_QWORD *)v14;
  if ( !v14 )
  {
    goto LABEL_3;
  }
  v15 = *(_DWORD *)(v14 + 1552);
  if ( (v15 & 0x1000) == 0 )
  {
    goto LABEL_3;
  }
  v22 = KeGetCurrentThread();
  Process = v22->ApcState.Process;
  if ( a6 )
  {
    if ( v9 && (v15 & 0x800000) != 0 && a5 > 0 )
    {
      goto LABEL_39;
    }
    v24 = a2;
    if ( (a2 & 1) == 0 )
    {
      goto LABEL_48;
    }
    if ( !PspCheckConditionalWakeCharge((__int64)v22->ApcState.Process, v14, (unsigned int)v8) && a5 > 0 )
    {
      goto LABEL_39;
    }
  }
  v24 = a2;
LABEL_48:
  if ( (Process[1].DirectoryTableBase & 0x40) != 0 || !v9 )
  {
    v10 = 0;
  }
  else
  {
    v27 = 7;
    if ( v24 >= 0 )
    {
      v26 = 4;
    }
    else
    {
      v26 = 6;
    }
  }
  v12 = 1;
  v25 = 1;
LABEL_3:
  if ( a6 && !v12 && RtlIsZeroMemory((PVOID)(Object + 1824), 8uLL) )
  {
LABEL_39:
    v18 = 0;
    goto LABEL_9;
  }
  if ( v10 )
  {
    v27 = 7;
    v16 = 1868LL;
  }
  else
  {
    v16 = 4 * v8 + 1832;
  }
  v17 = _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + Object), a5) + a5;
  v18 = 1;
  v13 = v17 & 0x7FFFFFFF;
  v7 = (unsigned int)v17 >> 31;
  if ( v17 >= 0 )
  {
    v13 = v17;
  }
  if ( !v10 && !RtlIsZeroMemory((PVOID)(Object + 1824), 8uLL) )
  {
    v21 = 1 << v8;
    if ( a5 > 0 )
    {
      if ( (v21 & *(_DWORD *)(Object + 1860)) != 0 && v13 == 1 )
      {
        v31 = 1;
        goto LABEL_9;
      }
    }
    else if ( (v21 & *(_DWORD *)(Object + 1864)) != 0 && !v13 )
    {
      v31 = 1;
      goto LABEL_9;
    }
    v31 = 0;
  }
LABEL_9:
  PspUnlockProcessShared(Object, (__int64)CurrentThread);
  if ( v31 )
  {
    ZwUpdateWnfStateData((PCWNF_STATE_NAME)(Object + 1824), 0LL, 0, 0LL, 0LL, 0, 0);
    if ( (xmmword_140FC1C10 & 0x400) != 0 && v13 == 1 )
    {
      EtwTraceWakeEvent(Object, v8);
    }
  }
  if ( a7 )
  {
    *a7 = v13;
  }
  if ( (_BYTE)v7 || v25 )
  {
    v19 = a4;
    PspChargeJobWakeCounter(v29, 0LL, v8, a5, v26, Object, a4);
  }
  else
  {
    v19 = a4;
  }
  if ( !v18 )
  {
    if ( (xmmword_140FC1C10 & 0x200) != 0 )
    {
      EtwTraceWakeCounter(Object, v10, v8, 0LL, 0LL, Object, v19);
    }
    return 0LL;
  }
  if ( (xmmword_140FC1C10 & 0x2000) != 0 )
  {
    EtwTraceWakeCounter(Object, v10, v8, a5, v13, Object, v19);
  }
  if ( !a6 )
  {
    return 0LL;
  }
  if ( a5 <= 0 )
  {
    ObDereferenceObjectDeferDeleteWithTag((PVOID)Object, 'kWsP');
    return 0LL;
  }
  ObfReferenceObjectWithTag((PVOID)Object, 'kWsP');
  return Object | v27;
}
