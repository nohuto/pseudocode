/*
 * XREFs of PopPluginComponentIdleState
 * Callers:
 *     PoFxCompleteIdleState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     PopFxBugCheck
 *     PopPepProcessEvent
 *     PopPlNotifyDeviceFState
 */

char __fastcall PopPluginComponentIdleState(__int64 a1, unsigned int a2, __int64 a3, void *a4)
{
  __int64 v4; // r14
  __int64 v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // r15
  int v10; // r12d
  char v11; // di
  char v12; // al
  char v13; // cl
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v19; // [rsp+20h] [rbp-68h]
  __int64 v20; // [rsp+30h] [rbp-58h] BYREF
  int v21; // [rsp+38h] [rbp-50h]
  int v22; // [rsp+3Ch] [rbp-4Ch]
  __int16 v23; // [rsp+40h] [rbp-48h]
  int v24; // [rsp+42h] [rbp-46h]
  __int16 v25; // [rsp+46h] [rbp-42h]

  v4 = a2;
  if ( a4 )
  {
    memset_0(a4, 0, 0x40uLL);
  }
  v7 = *(_QWORD *)(a1 + 56);
  v8 = 208 * v4;
  if ( !*(_BYTE *)(v7 + 124) )
  {
    goto LABEL_11;
  }
  v9 = *(_QWORD *)(v7 + 32);
  v10 = *(_DWORD *)(v7 + v8 + 200);
  v24 = 0;
  v25 = 0;
  v11 = 0;
  v20 = *(_QWORD *)(v9 + 72);
  v22 = *(_DWORD *)(v7 + v8 + 368);
  v21 = v10;
  v23 = 1;
  v12 = guard_dispatch_icall_no_overrides(19LL, &v20);
  v13 = HIBYTE(v23);
  if ( !v12 )
  {
    v13 = 1;
  }
  HIBYTE(v23) = v13;
  if ( v13 )
  {
    goto LABEL_11;
  }
  v14 = *(_QWORD *)(v9 + 48);
  if ( v14 )
  {
    v15 = *(_QWORD *)(v14 + 80);
    if ( v15 )
    {
      v16 = 3LL
          * ((unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 896), 1u) % *(_DWORD *)(v15 + 880));
      v17 = *(_QWORD *)(v15 + 888);
      *(_QWORD *)(v17 + 8 * v16) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_BYTE *)(v17 + 8 * v16 + 8) = 18;
      *(_BYTE *)(v17 + 8 * v16 + 9) = v10;
      *(_WORD *)(v17 + 8 * v16 + 10) = KeGetCurrentPrcb()->Number;
      *(_WORD *)(v17 + 8 * v16 + 12) = KeGetCurrentThread()[1].CycleTime;
      *(_WORD *)(v17 + 8 * v16 + 14) = KeGetCurrentThread()[1].CurrentRunTime;
      *(_QWORD *)(v17 + 8 * v16 + 16) = 0LL;
      v13 = HIBYTE(v23);
    }
  }
  if ( v13 )
  {
LABEL_11:
    v11 = PopPepProcessEvent(v7, v8 + v7 + 192, 1u, 6u, v19, (__int64)a4);
    PopPlNotifyDeviceFState(*(_QWORD *)(v7 + 32), v4, *(_DWORD *)(v7 + v8 + 372), *(_DWORD *)(v7 + v8 + 368), 1);
    if ( v11 && !a4 )
    {
      PopFxBugCheck(0x612uLL, 0LL, 0LL, 0LL);
    }
  }
  return v11;
}
