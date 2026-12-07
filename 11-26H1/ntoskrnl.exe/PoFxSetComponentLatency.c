/*
 * XREFs of PoFxSetComponentLatency
 * Callers:
 *     DifPoFxSetComponentLatencyWrapper
 * Callees:
 *     __security_check_cookie
 *     EtwpLevelKeywordEnabled
 *     EtwWriteEx
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     PopFxRequestWorkerInternal
 *     PopPepGetComponentPreferedIdleState
 *     PopPepPromoteActivities
 *     PopPepTriggerActivity
 */

void PoFxSetComponentLatency(POHANDLE Handle, ULONG Component, ULONGLONG Latency)
{
  __int64 v3; // rax
  const GUID *ActivityId; // r10
  __int64 v5; // rdi
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // r15
  LONG *v13; // r12
  __int64 v14; // r14
  bool v15; // zf
  KIRQL v16; // di
  unsigned int v17; // r13d
  int ComponentPreferedIdleState; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int v21; // r14d
  _BOOL8 v22; // r15
  __int64 j; // rcx
  _DWORD *v24; // rdx
  KIRQL v25; // al
  unsigned int i; // r14d
  __int64 v27; // rcx
  char v28; // [rsp+40h] [rbp-39h]
  ULONG v29; // [rsp+48h] [rbp-31h] BYREF
  __int64 v30; // [rsp+58h] [rbp-21h] BYREF
  ULONGLONG v31; // [rsp+60h] [rbp-19h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-11h] BYREF
  ULONG *v33; // [rsp+78h] [rbp-1h]
  __int64 v34; // [rsp+80h] [rbp+7h]
  ULONGLONG *v35; // [rsp+88h] [rbp+Fh]
  __int64 v36; // [rsp+90h] [rbp+17h]

  v3 = *((_QWORD *)Handle + 6);
  ActivityId = 0LL;
  v5 = Component;
  v31 = Latency;
  v29 = Component;
  v30 = v3;
  if ( v3 )
  {
    v8 = *(_QWORD *)(v3 + 80);
    if ( v8 )
    {
      v9 = 3LL
         * ((unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 896), 1u) % *(_DWORD *)(v8 + 880));
      v10 = *(_QWORD *)(v8 + 888);
      *(_QWORD *)(v10 + 8 * v9) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_BYTE *)(v10 + 8 * v9 + 8) = 9;
      *(_BYTE *)(v10 + 8 * v9 + 9) = v5;
      *(_WORD *)(v10 + 8 * v9 + 10) = KeGetCurrentPrcb()->Number;
      *(_WORD *)(v10 + 8 * v9 + 12) = KeGetCurrentThread()[1].CycleTime;
      *(_WORD *)(v10 + 8 * v9 + 14) = KeGetCurrentThread()[1].CurrentRunTime;
      *(_QWORD *)(v10 + 8 * v9 + 16) = Latency;
    }
  }
  if ( PopDiagHandleRegistered && PopDiagHandle )
  {
    if ( (v27 = *(_QWORD *)(PopDiagHandle + 32), *(_DWORD *)(v27 + 96))
      && (unsigned __int8)(*(_BYTE *)(v27 + 100) - 1) > 2u
      && (*(_DWORD *)(v27 + 112) & 0x100LL) != 0
      && (*(_QWORD *)(v27 + 120) & 0x100LL) == *(_QWORD *)(v27 + 120)
      || *(_WORD *)(PopDiagHandle + 102) && EtwpLevelKeywordEnabled(*(_QWORD *)(PopDiagHandle + 40) + 96LL, 4u, 256LL) )
    {
      UserData.Ptr = (ULONGLONG)&v30;
      *(_QWORD *)&UserData.Size = 8LL;
      v33 = &v29;
      v34 = 4LL;
      v35 = &v31;
      v36 = 8LL;
      EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_COMPONENT_LATENCY, 0LL, 1u, ActivityId, ActivityId, 3u, &UserData);
    }
  }
  v11 = *((_QWORD *)Handle + 7);
  v12 = 208 * v5;
  v13 = (LONG *)(208 * v5 + v11 + 192);
  v14 = (unsigned int)(*(_DWORD *)(208 * v5 + v11 + 380) - 1);
  if ( *(_DWORD *)(208 * v5 + v11 + 380) != 1 )
  {
    do
    {
      if ( *(_QWORD *)(*(_QWORD *)(v12 + v11 + 392) + 24 * v14) <= Latency )
      {
        break;
      }
      v15 = (_DWORD)v14 == 1;
      v14 = (unsigned int)(v14 - 1);
    }
    while ( !v15 );
  }
  if ( *(_DWORD *)(v11 + 180) == 1 )
  {
    goto LABEL_10;
  }
  v25 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v11 + 64));
  v16 = v25;
  if ( *(_BYTE *)(v11 + 125) == 1 )
  {
    ExReleaseSpinLockShared((PEX_SPIN_LOCK)(v11 + 64), v25);
LABEL_10:
    v16 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v11 + 64));
    *(_BYTE *)(v11 + 125) = 1;
    v28 = 1;
    goto LABEL_11;
  }
  v28 = 0;
  ExAcquireSpinLockExclusiveAtDpcLevel(v13);
LABEL_11:
  *(_QWORD *)(v12 + v11 + 304) = Latency;
  if ( *(_DWORD *)(v12 + v11 + 348) != (_DWORD)v14 )
  {
    *(_DWORD *)(v12 + v11 + 348) = v14;
    v17 = *(_DWORD *)(v11 + 120) + *(_DWORD *)(v12 + v11 + 296);
    ComponentPreferedIdleState = PopPepGetComponentPreferedIdleState(v13);
    if ( ComponentPreferedIdleState != *(_DWORD *)(v12 + v11 + 368) )
    {
      PopPepTriggerActivity(v11, (__int64)v13, 1, ComponentPreferedIdleState | 0x80000000);
    }
    PopPepPromoteActivities(v11, (__int64)v13, 2);
    v21 = *(_DWORD *)(v11 + 120) + *(_DWORD *)(v12 + v11 + 296);
    v22 = (*(_BYTE *)(v11 + 24) & 0x20) != 0;
    if ( v21 > v17 )
    {
      for ( i = v21 - v17; i; --i )
      {
        PopFxRequestWorkerInternal(0LL, v22, v19, v20);
      }
    }
  }
  if ( v28 == 1 )
  {
    for ( j = 0LL; (unsigned int)j < 6; j = (unsigned int)(j + 1) )
    {
      v24 = *(_DWORD **)(v11 + 8 * j + 72);
      if ( v24 && *v24 )
      {
        ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v11 + 64), v16);
        return;
      }
    }
    if ( *(_BYTE *)(v11 + 136) )
    {
      *(_BYTE *)(v11 + 125) = 0;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v11 + 64));
  }
  else
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v13);
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v11 + 64));
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
  }
  __writecr8(v16);
}
