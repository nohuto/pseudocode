/*
 * XREFs of PopPluginNotifyIdleState
 * Callers:
 *     PopPepStartComponentIdleStateChangeActivity
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall PopPluginNotifyIdleState(__int64 a1, int a2, int a3, char a4)
{
  char v4; // di
  char v6; // al
  char v7; // cl
  __int64 v8; // rax
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+28h] [rbp-20h]
  int v15; // [rsp+2Ch] [rbp-1Ch]
  char v16; // [rsp+30h] [rbp-18h]
  char v17; // [rsp+31h] [rbp-17h]
  int v18; // [rsp+32h] [rbp-16h]
  __int16 v19; // [rsp+36h] [rbp-12h]

  v18 = 0;
  v19 = 0;
  v4 = a2;
  v13 = *(_QWORD *)(a1 + 72);
  v14 = a2;
  v15 = a3;
  v16 = a4;
  v17 = 0;
  v6 = guard_dispatch_icall_no_overrides(19LL, &v13);
  v7 = v17;
  if ( !v6 )
  {
    v7 = 1;
  }
  v17 = v7;
  if ( !v7 )
  {
    v8 = *(_QWORD *)(a1 + 48);
    if ( v8 )
    {
      v9 = *(_QWORD *)(v8 + 80);
      if ( v9 )
      {
        v10 = 3LL
            * ((unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 896), 1u) % *(_DWORD *)(v9 + 880));
        v11 = *(_QWORD *)(v9 + 888);
        *(_QWORD *)(v11 + 8 * v10) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *(_BYTE *)(v11 + 8 * v10 + 8) = 18;
        *(_BYTE *)(v11 + 8 * v10 + 9) = v4;
        *(_WORD *)(v11 + 8 * v10 + 10) = KeGetCurrentPrcb()->Number;
        *(_WORD *)(v11 + 8 * v10 + 12) = KeGetCurrentThread()[1].CycleTime;
        *(_WORD *)(v11 + 8 * v10 + 14) = KeGetCurrentThread()[1].CurrentRunTime;
        *(_QWORD *)(v11 + 8 * v10 + 16) = 0LL;
        return v17;
      }
    }
  }
  return v7;
}
