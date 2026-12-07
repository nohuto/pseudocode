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
  unsigned int DpiDependentMetric; // eax
  __int64 v20; // r8
  char v21; // di
  __int64 v22; // r9
  int v23; // r10d
  int v24; // eax
  int v25; // ebx
  INT v26; // ebx
  int v27; // ebp
  INT v28; // edx
  int v29; // eax
  int v30; // ecx
  int v31; // r15d
  int v32; // edx
  INT v33; // edx
  INT v34; // ebx
  INT v35; // eax
  int v36; // eax
  int v37; // ecx
  char result; // al
  int *v39; // rcx
  int v40; // r15d
  int v41; // ebx
  int v42; // edi
  int v43; // esi
  int v44; // ebp
  int v45; // r14d
  int v46; // r12d
  int v47; // r13d
  __int64 UserSessionState; // rax
  __int64 v49; // [rsp+20h] [rbp-108h]
  __int64 v50; // [rsp+28h] [rbp-100h]
  __int64 v51; // [rsp+30h] [rbp-F8h]
  __int64 v52; // [rsp+38h] [rbp-F0h]
  char v53; // [rsp+C0h] [rbp-68h]
  char v54; // [rsp+C4h] [rbp-64h]
  char v55; // [rsp+C8h] [rbp-60h]
  char v56; // [rsp+CCh] [rbp-5Ch]
  char v57; // [rsp+D0h] [rbp-58h]
  int v58; // [rsp+D4h] [rbp-54h]
  int v59; // [rsp+D8h] [rbp-50h]
  int *v60; // [rsp+E0h] [rbp-48h]
  int v61; // [rsp+E0h] [rbp-48h]
  int v63; // [rsp+130h] [rbp+8h]
  char v64; // [rsp+140h] [rbp+18h]
  char v65; // [rsp+148h] [rbp+20h]

  v65 = a4;
  v4 = a1 + 7;
  v6 = a1 + 4;
  v7 = a1 + 7;
  v8 = a1 + 5;
  v9 = a1 + 4;
  v10 = a1 + 6;
  v11 = a1 + 5;
  v60 = a1 + 6;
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
  v22 = (unsigned int)*v8;
  v23 = *v6;
  a1[3] = a3[3];
  a1[2] = a3[2];
  v24 = *a3;
  *a1 = *a3;
  v25 = a3[1];
  a1[1] = v25;
  v54 = 1;
  v26 = v25 - v24 + 1;
  v27 = ((int)v22 - v23) / 2;
  if ( v27 >= (int)v20 )
  {
    v27 = v20;
  }
  a1[9] = v23 + v27;
  a1[10] = v22 - v27;
  v28 = a3[2];
  if ( v28 && v26 )
  {
    v20 = (unsigned int)EngMulDiv(v22 - 2 * v27 - v23, v28, v26);
    v29 = a1[8] / 2;
    if ( v29 > (int)v20 )
    {
      v20 = (unsigned int)v29;
    }
    a1[8] = v20;
  }
  v30 = 1;
  v31 = v27 + *v6;
  v32 = *v8 - v31;
  a1[15] = v31;
  v55 = v31;
  v33 = v32 - v27 - v20;
  a1[14] = v33;
  if ( a3[2] )
  {
    v30 = a3[2];
  }
  v34 = v26 - v30;
  if ( v34 )
  {
    v35 = EngMulDiv(a3[3] - *a3, v33, v34);
  }
  else
  {
    v35 = -1;
  }
  v53 = v35;
  v36 = v31 + v35;
  a1[13] = v36;
  v37 = a1[8];
  v56 = v37 + v36;
  a1[12] = v37 + v36;
  v57 = v37;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (result = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    result = 0;
  }
  v64 = result;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v21 = 0;
    v54 = 0;
  }
  if ( result || v21 )
  {
    v39 = a1;
    v40 = *v4;
    v41 = a1[15];
    v42 = a1[14];
    v43 = a1[11];
    v44 = a1[10];
    v45 = a1[9];
    v46 = *v60;
    v47 = *v8;
    v63 = a1[3];
    v58 = v39[2];
    v59 = v39[1];
    v61 = *v39;
    UserSessionState = W32GetUserSessionState(v39, &WPP_RECORDER_INITIALIZED, v20, v22);
    return WPP_RECORDER_AND_TRACE_SF_lddddddddddddddd(
             WPP_GLOBAL_Control->Logger,
             v64,
             v54,
             *(void **)(UserSessionState + 70528),
             v49,
             v50,
             v51,
             v52,
             v65,
             v61,
             v59,
             v58,
             v63,
             v47,
             v46,
             v40,
             v57,
             v45,
             v44,
             v43,
             v56,
             v53 + v55,
             v42,
             v41);
  }
  return result;
}
