/*
 * XREFs of PopCompleteNotifyTransitionCommon
 * Callers:
 *     PopCompleteDirectedPowerTransitionCallback
 *     PopSystemIrpCompletion
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseSemaphore
 *     KeSetEvent
 *     PopDiagTraceDriverVeto
 *     PopPrepChildWake
 *     PopReadyChildWake
 *     PopReadyParentSleep
 */

void __fastcall PopCompleteNotifyTransitionCommon(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  _QWORD *v4; // r14
  int v7; // ebp
  __int64 v8; // r15
  __int64 v9; // r8
  _QWORD *v10; // rdx
  __int64 v11; // rax
  char v12; // bp
  LONG v13; // esi
  __int64 v14; // rcx
  __int64 *v15; // rax
  __int64 v16; // rdx
  __int64 *v17; // rax
  __int64 v18; // rdx
  __int64 *v19; // r12
  bool v20; // al
  int v21; // ecx
  __int64 v22; // r11
  __int64 i; // r10
  int v24; // eax
  bool v25; // al
  _QWORD *v26; // r14
  int v27; // ecx
  __int64 *v28; // r10
  bool ready; // al
  int v30; // ecx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  char v32; // [rsp+80h] [rbp+8h]

  v4 = *(_QWORD **)(a2 - 152);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = DWORD1(PopCurrentBroadcast) >> 23;
  v8 = 0LL;
  if ( *(PVOID *)(a2 - 144) != IopRootDeviceNode )
  {
    v8 = *(_QWORD *)(a2 - 144);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)qword_140F110B0 + 1, &LockHandle);
  v9 = *(_QWORD *)a2;
  if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 )
  {
    goto LABEL_7;
  }
  v10 = *(_QWORD **)(a2 + 8);
  if ( *v10 != a2 )
  {
    goto LABEL_7;
  }
  v11 = *(unsigned __int8 *)(a2 + 56);
  *v10 = v9;
  v12 = v7 & 1;
  *(_QWORD *)(v9 + 8) = v10;
  v13 = 0;
  v32 = 0;
  v14 = 9 * v11;
  if ( *(_BYTE *)(a1 + 464) )
  {
    v17 = *(__int64 **)(a1 + 72 * v11 + 80);
    v18 = a1 + 72 + 8 * v14;
    if ( *v17 == v18 )
    {
      *(_QWORD *)a2 = v18;
      *(_QWORD *)(a2 + 8) = v17;
      *v17 = a2;
      *(_QWORD *)(a1 + 8 * v14 + 80) = a2;
      ++*(_DWORD *)(a1 + 8 * v14 + 68);
      while ( v4 )
      {
        ready = PopReadyChildWake(v4 + 20, a1 + 48, *(_BYTE *)(a2 + 56), v12);
        v4 = (_QWORD *)*v4;
        v30 = v13 + 1;
        if ( !ready )
        {
          v30 = v13;
        }
        v13 = v30;
      }
      v26 = *(_QWORD **)(a2 + 16);
      while ( v26 != (_QWORD *)(a2 + 16) )
      {
        v25 = PopReadyChildWake((__int64 *)*(v26 - 1), a1 + 48, *(_BYTE *)(a2 + 56), v12);
        v26 = (_QWORD *)*v26;
        v27 = v13 + 1;
        if ( !v25 )
        {
          v27 = v13;
        }
        v13 = v27;
      }
      goto LABEL_34;
    }
LABEL_7:
    __fastfail(3u);
  }
  v15 = *(__int64 **)(a1 + 72 * v11 + 112);
  v16 = a1 + 104 + 8 * v14;
  if ( *v15 != v16 )
  {
    goto LABEL_7;
  }
  *(_QWORD *)a2 = v16;
  *(_QWORD *)(a2 + 8) = v15;
  *v15 = a2;
  *(_QWORD *)(a1 + 8 * v14 + 112) = a2;
  --*(_DWORD *)(a1 + 8 * v14 + 68);
  if ( v8 )
  {
    v13 = PopReadyParentSleep((__int64 *)(v8 + 160), a1 + 48, *(_BYTE *)(a2 + 56), v12);
  }
  v19 = *(__int64 **)(a2 + 32);
  while ( v19 != (__int64 *)(a2 + 32) )
  {
    v20 = PopReadyParentSleep((__int64 *)v19[5], a1 + 48, *(_BYTE *)(a2 + 56), v12);
    v19 = (__int64 *)*v19;
    v21 = v13 + 1;
    if ( !v20 )
    {
      v21 = v13;
    }
    v13 = v21;
  }
  while ( v4 )
  {
    PopPrepChildWake(v4 + 20, a1 + 48, v12);
    v4 = (_QWORD *)*v4;
  }
  v22 = a2 + 16;
  for ( i = *(_QWORD *)(a2 + 16); i != v22; i = *v28 )
  {
    PopPrepChildWake(*(__int64 **)(i - 8), a1 + 48, v12);
  }
  v24 = a3;
  if ( a3 < 0 )
  {
    if ( a4 && *(_BYTE *)a1 == 3 )
    {
      PopDiagTraceDriverVeto(a4, a2);
      v24 = a3;
    }
    if ( !*(_BYTE *)(a1 + 466) && (v24 != -1073741637 || !*(_BYTE *)(a1 + 467)) && *(int *)(a1 + 448) >= 0 )
    {
      *(_DWORD *)(a1 + 448) = v24;
      *(_QWORD *)(a1 + 456) = *(_QWORD *)(a2 + 64);
      v32 = 1;
    }
  }
LABEL_34:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v32 )
  {
    KeSetEvent(*(PRKEVENT *)(a1 + 24), 0, 0);
  }
  else if ( v13 )
  {
    KeReleaseSemaphore(*(PRKSEMAPHORE *)(a1 + 32), 0, v13, 0);
  }
}
