/*
 * XREFs of TtmpUpdateTerminalState
 * Callers:
 *     TtmiSessionTerminalListWorker
 * Callees:
 *     TtmiLogTerminalStateMachine
 *     TtmiResetInactivityTimer
 *     TtmpResetEvaluationTimer
 *     TtmpTsmIterate
 */

char __fastcall TtmpUpdateTerminalState(__int64 a1, __int64 a2, char *a3, char *a4)
{
  bool v7; // zf
  int v8; // eax
  int v9; // edi
  int v10; // eax
  __int64 v11; // rax
  int v12; // edx
  unsigned int v13; // r8d
  char v14; // al
  int v15; // eax
  int v16; // ecx
  char v17; // dl
  int v18; // ecx
  __int128 v20; // [rsp+20h] [rbp-39h] BYREF
  __int128 v21; // [rsp+30h] [rbp-29h]
  int v22[2]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v23; // [rsp+48h] [rbp-11h]
  __int64 v24; // [rsp+50h] [rbp-9h]
  __int64 v25; // [rsp+58h] [rbp-1h]
  __int64 v26; // [rsp+60h] [rbp+7h]
  char v27; // [rsp+68h] [rbp+Fh]
  bool v28; // [rsp+69h] [rbp+10h]
  __int16 v29; // [rsp+6Ah] [rbp+11h]
  int v30; // [rsp+6Ch] [rbp+13h]
  int v31; // [rsp+70h] [rbp+17h]

  v22[1] = 0;
  v29 = 0;
  v31 = 0;
  v7 = *(_DWORD *)(a2 + 32) == 0;
  v22[0] = *(_DWORD *)(a2 + 40);
  v23 = *(_QWORD *)(a2 + 80);
  v25 = *(_QWORD *)(a2 + 64);
  v26 = *(_QWORD *)(a2 + 72);
  v8 = *(_DWORD *)(a2 + 36);
  v20 = 0LL;
  v24 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  v21 = 0LL;
  if ( !v7 || (v27 = 0, (v8 & 8) != 0) )
  {
    v27 = 1;
  }
  v9 = *(_DWORD *)(a2 + 56);
  v31 = v9;
  v28 = (v8 & 0x60) != 0;
  *(_DWORD *)(a2 + 36) = v8 & 0xFFFFFF9F;
  v10 = *(_DWORD *)(a2 + 52);
  *(_QWORD *)(a2 + 52) = 0LL;
  v30 = v10;
  TtmpTsmIterate(v22, (__int64)&v20);
  TtmiLogTerminalStateMachine(*(_DWORD *)(a2 + 28), v22, (int *)&v20);
  v11 = v21;
  *(_QWORD *)(a2 + 80) = v21;
  if ( v11 == *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
  {
    TtmiResetInactivityTimer(v9);
  }
  v7 = BYTE4(v20) == 0;
  v12 = v20;
  *(_DWORD *)(a2 + 40) = v20;
  if ( v7 || (v13 = *(_DWORD *)(a2 + 36), *(_DWORD *)(a2 + 44) = DWORD2(v20), ((v13 >> 4) & 1) == (v12 != 1)) )
  {
    v14 = 0;
  }
  else
  {
    v14 = 1;
    *(_DWORD *)(a2 + 36) = (v12 != 1 ? 0x10 : 0) | v13 & 0xFFFFFFEF;
  }
  *a3 = v14;
  if ( (*(_DWORD *)(a2 + 36) & 8) != 0 )
  {
    v15 = 0;
  }
  else
  {
    v15 = *(_DWORD *)(a2 + 40);
  }
  v16 = *(_DWORD *)(a2 + 276);
  if ( v16 == v15 )
  {
    v17 = 0;
  }
  else
  {
    if ( v16 && v15 )
    {
      v18 = *(_DWORD *)(a2 + 44);
    }
    else
    {
      v18 = 22;
    }
    *(_DWORD *)(a2 + 280) = v18;
    v17 = 1;
    *(_DWORD *)(a2 + 276) = v15;
    v16 = v15;
  }
  *a4 = v17;
  if ( v16 )
  {
    if ( v16 == 1 )
    {
      *(_DWORD *)(a2 + 48) = 2;
    }
    else
    {
      *(_DWORD *)(a2 + 48) = 0;
    }
  }
  else
  {
    *(_DWORD *)(a2 + 48) = 1;
  }
  return TtmpResetEvaluationTimer((char *)a2, *((__int64 *)&v21 + 1));
}
