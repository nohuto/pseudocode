/*
 * XREFs of CalcSBStuff2
 * Callers:
 *     CalcSBStuff
 * Callees:
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     WPP_RECORDER_AND_TRACE_SF_lddddddddddddddd
 */

char __fastcall CalcSBStuff2(int *a1, int *a2, int *a3, int a4)
{
  int *v4; // r12
  int *v6; // r15
  _DWORD *v7; // r8
  int *v8; // r13
  _DWORD *v9; // rdi
  _DWORD *v10; // rax
  _DWORD *v11; // r11
  int v13; // ecx
  int v14; // ebx
  int v15; // r9d
  int v16; // r10d
  int v17; // edx
  UINT DpiForSystem; // eax
  INT DpiDependentMetric; // eax
  INT v20; // r8d
  char v21; // di
  int v22; // r9d
  int v23; // r10d
  int v24; // eax
  int v25; // ebx
  INT v26; // ebx
  int v27; // ebp
  INT v28; // edx
  int v29; // ecx
  int v30; // r15d
  int v31; // edx
  INT v32; // edx
  INT v33; // ebx
  INT v34; // eax
  int v35; // eax
  int v36; // ecx
  char result; // al
  int *v38; // rcx
  int v39; // r15d
  int v40; // ebx
  int v41; // edi
  int v42; // esi
  int v43; // ebp
  int v44; // r14d
  int v45; // r12d
  int v46; // r13d
  __int64 UserSessionState; // rax
  __int64 v48; // [rsp+20h] [rbp-108h]
  __int64 v49; // [rsp+28h] [rbp-100h]
  __int64 v50; // [rsp+30h] [rbp-F8h]
  __int64 v51; // [rsp+38h] [rbp-F0h]
  char v52; // [rsp+C0h] [rbp-68h]
  char v53; // [rsp+C4h] [rbp-64h]
  char v54; // [rsp+C8h] [rbp-60h]
  char v55; // [rsp+CCh] [rbp-5Ch]
  char v56; // [rsp+D0h] [rbp-58h]
  int v57; // [rsp+D4h] [rbp-54h]
  int v58; // [rsp+D8h] [rbp-50h]
  int *v59; // [rsp+E0h] [rbp-48h]
  int v60; // [rsp+E0h] [rbp-48h]
  int v62; // [rsp+130h] [rbp+8h]
  char v63; // [rsp+140h] [rbp+18h]
  char v64; // [rsp+148h] [rbp+20h]

  v64 = a4;
  v4 = a1 + 7;
  v6 = a1 + 4;
  v7 = a1 + 7;
  v8 = a1 + 5;
  v9 = a1 + 4;
  v10 = a1 + 6;
  v11 = a1 + 5;
  v59 = a1 + 6;
  if ( a4 )
  {
    v13 = a2[2];
    v14 = 10;
    v15 = *a2;
    v16 = a2[3];
    v17 = a2[1];
  }
  else
  {
    v13 = a2[3];
    v14 = 11;
    v15 = a2[1];
    v16 = a2[2];
    v17 = *a2;
  }
  *v9 = v17;
  *v11 = v16;
  *v10 = v15;
  *v7 = v13;
  DpiForSystem = GetDpiForSystem();
  DpiDependentMetric = GetDpiDependentMetric(v14, DpiForSystem);
  a1[8] = DpiDependentMetric;
  v20 = DpiDependentMetric;
  v21 = 1;
  v22 = *v8;
  v23 = *v6;
  a1[3] = a3[3];
  a1[2] = a3[2];
  v24 = *a3;
  *a1 = *a3;
  v25 = a3[1];
  a1[1] = v25;
  v53 = 1;
  v26 = v25 - v24 + 1;
  v27 = (v22 - v23) / 2;
  if ( v27 >= v20 )
  {
    v27 = v20;
  }
  a1[9] = v23 + v27;
  a1[10] = v22 - v27;
  v28 = a3[2];
  if ( v28 && v26 )
  {
    v20 = EngMulDiv(v22 - 2 * v27 - v23, v28, v26);
    if ( a1[8] / 2 > v20 )
    {
      v20 = a1[8] / 2;
    }
    a1[8] = v20;
  }
  v29 = 1;
  v30 = v27 + *v6;
  v31 = *v8 - v30;
  a1[15] = v30;
  v54 = v30;
  v32 = v31 - v27 - v20;
  a1[14] = v32;
  if ( a3[2] )
  {
    v29 = a3[2];
  }
  v33 = v26 - v29;
  if ( v33 )
  {
    v34 = EngMulDiv(a3[3] - *a3, v32, v33);
  }
  else
  {
    v34 = -1;
  }
  v52 = v34;
  v35 = v30 + v34;
  a1[13] = v35;
  v36 = a1[8];
  v55 = v36 + v35;
  a1[12] = v36 + v35;
  v56 = v36;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (result = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    result = 0;
  }
  v63 = result;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v21 = 0;
    v53 = 0;
  }
  if ( result || v21 )
  {
    v38 = a1;
    v39 = *v4;
    v40 = a1[15];
    v41 = a1[14];
    v42 = a1[11];
    v43 = a1[10];
    v44 = a1[9];
    v45 = *v59;
    v46 = *v8;
    v62 = a1[3];
    v57 = v38[2];
    v58 = v38[1];
    v60 = *v38;
    UserSessionState = W32GetUserSessionState(v38, &WPP_RECORDER_INITIALIZED);
    return WPP_RECORDER_AND_TRACE_SF_lddddddddddddddd(
             WPP_GLOBAL_Control->Logger,
             v63,
             v53,
             *(void **)(UserSessionState + 70528),
             v48,
             v49,
             v50,
             v51,
             v64,
             v60,
             v58,
             v57,
             v62,
             v46,
             v45,
             v39,
             v56,
             v44,
             v43,
             v42,
             v55,
             v52 + v54,
             v41,
             v40);
  }
  return result;
}
