/*
 * XREFs of PpmEventProcessorPerfStateChange
 * Callers:
 *     PpmPerfApplyHiddenProcessorState
 * Callees:
 *     __security_check_cookie
 *     EtwpLevelKeywordEnabled
 *     EtwWriteEx
 */

char __fastcall PpmEventProcessorPerfStateChange(__int64 a1, int a2, int a3)
{
  __int64 v3; // r9
  const EVENT_DESCRIPTOR *v4; // r11
  __int64 *p_Keyword; // r8
  unsigned __int8 *p_Level; // r10
  int *v7; // rax
  __int64 v8; // rcx
  int *v9; // rcx
  __int64 v10; // rcx
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+44h] [rbp-BCh] BYREF
  int v14; // [rsp+48h] [rbp-B8h] BYREF
  int v15; // [rsp+4Ch] [rbp-B4h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-A0h] BYREF
  int *v17; // [rsp+70h] [rbp-90h]
  __int64 v18; // [rsp+78h] [rbp-88h]
  int *v19; // [rsp+80h] [rbp-80h]
  __int64 v20; // [rsp+88h] [rbp-78h]
  __int64 v21; // [rsp+90h] [rbp-70h]
  __int64 v22; // [rsp+98h] [rbp-68h]
  __int64 v23; // [rsp+A0h] [rbp-60h]
  __int64 v24; // [rsp+A8h] [rbp-58h]
  __int64 v25; // [rsp+B0h] [rbp-50h]
  __int64 v26; // [rsp+B8h] [rbp-48h]
  __int64 v27; // [rsp+C0h] [rbp-40h]
  __int64 v28; // [rsp+C8h] [rbp-38h]
  __int64 v29; // [rsp+D0h] [rbp-30h]
  __int64 v30; // [rsp+D8h] [rbp-28h]
  __int64 v31; // [rsp+E0h] [rbp-20h]
  __int64 v32; // [rsp+E8h] [rbp-18h]
  int *v33; // [rsp+F0h] [rbp-10h]
  __int64 v34; // [rsp+F8h] [rbp-8h]
  int *v35; // [rsp+100h] [rbp+0h]
  __int64 v36; // [rsp+108h] [rbp+8h]
  int *v37; // [rsp+110h] [rbp+10h]
  __int64 v38; // [rsp+118h] [rbp+18h]
  __int64 v39; // [rsp+120h] [rbp+20h]
  __int64 v40; // [rsp+128h] [rbp+28h]
  __int64 v41; // [rsp+130h] [rbp+30h]
  __int64 v42; // [rsp+138h] [rbp+38h]
  int v43; // [rsp+168h] [rbp+68h] BYREF
  int v44; // [rsp+170h] [rbp+70h] BYREF

  v44 = a3;
  v43 = a2;
  v3 = a1;
  v15 = 0;
  v14 = 0;
  v13 = 0;
  v12 = 0;
  if ( *(_BYTE *)(a1 + 72) )
  {
    v4 = &PPM_ETW_PROCESSOR_PERF_STATE_CHANGE;
    LOWORD(v12) = *(unsigned __int8 *)(a1 - 35184);
    p_Keyword = (__int64 *)&PPM_ETW_PROCESSOR_PERF_STATE_CHANGE.Keyword;
    p_Level = &PPM_ETW_PROCESSOR_PERF_STATE_CHANGE.Level;
    BYTE2(v12) = *(_BYTE *)(a1 - 35183);
    v20 = 3LL;
  }
  else
  {
    v4 = (const EVENT_DESCRIPTOR *)&PPM_ETW_PROCESSOR_PERF_STATE_CHANGE_HV;
    p_Keyword = &qword_140014508;
    p_Level = (unsigned __int8 *)&dword_140014504;
    v12 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 20LL);
    v20 = 4LL;
  }
  v7 = &v12;
  v19 = &v12;
  if ( PpmEtwRegistered && PpmEtwHandle )
  {
    if ( (v8 = *(_QWORD *)(PpmEtwHandle + 32), *(_DWORD *)(v8 + 96))
      && (LOBYTE(v7) = *(_BYTE *)(v8 + 100) - 1, (unsigned __int8)v7 > 2u)
      && (LODWORD(v7) = *(_DWORD *)(v8 + 104), (*(_BYTE *)(v8 + 112) & 1) != 0)
      && (v9 = *(int **)(v8 + 120), v7 = (int *)((unsigned __int8)v9 & 1), v7 == v9)
      || *(_WORD *)(PpmEtwHandle + 102)
      && (LOBYTE(v7) = EtwpLevelKeywordEnabled(*(_QWORD *)(PpmEtwHandle + 40) + 96LL, *p_Level, *p_Keyword), (_BYTE)v7) )
    {
      v10 = *(_QWORD *)(v3 + 8);
      v13 = *(_DWORD *)(v10 + 64);
      v14 = *(_DWORD *)(v10 + 84);
      UserData.Ptr = (ULONGLONG)&v13;
      v17 = &v14;
      v21 = v10 + 80;
      v23 = v10 + 96;
      v25 = v10 + 88;
      v27 = v10 + 92;
      v29 = v10 + 100;
      v31 = v10 + 104;
      *(_QWORD *)&UserData.Size = 4LL;
      v18 = 4LL;
      v22 = 4LL;
      v24 = 4LL;
      v26 = 4LL;
      v28 = 4LL;
      v30 = 4LL;
      v32 = 4LL;
      v15 = *(unsigned __int8 *)(v10 + 136);
      v33 = &v15;
      v35 = &v43;
      v37 = &v44;
      v39 = v10 + 72;
      v41 = v10 + 108;
      v34 = 4LL;
      v36 = 4LL;
      v38 = 4LL;
      v40 = 8LL;
      v42 = 4LL;
      LOBYTE(v7) = EtwWriteEx(PpmEtwHandle, v4, 0LL, 0, 0LL, 0LL, 0xEu, &UserData);
    }
  }
  return (char)v7;
}
