/*
 * XREFs of DrawSize
 * Callers:
 *     xxxDrawWindowFrame
 * Callees:
 *     BitBltSysBmp
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GrePolyPatBlt
 *     SizeBoxHwnd
 *     WPP_RECORDER_AND_TRACE_SF_qdddddddddddd
 */

__int64 __fastcall DrawSize(__int64 *a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v4; // rbx
  __int64 v7; // rsi
  __int64 *v8; // r12
  unsigned int v9; // r13d
  int v10; // r13d
  int v11; // ebx
  UINT DpiForSystem; // eax
  __int64 v13; // rax
  int v14; // edi
  int v15; // ebx
  UINT v16; // eax
  unsigned int v17; // edi
  char v18; // dl
  char v19; // al
  UINT v20; // eax
  int DpiDependentMetric; // r15d
  UINT v22; // eax
  int v23; // eax
  _DWORD *v24; // rcx
  int v25; // edi
  __int64 v26; // r12
  int v27; // r14d
  int v28; // esi
  int v29; // ebp
  int v30; // ebx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 UserSessionState; // rax
  UINT v35; // eax
  UINT v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  int v42; // [rsp+98h] [rbp-80h]
  char v43; // [rsp+B0h] [rbp-68h]
  char v44; // [rsp+B1h] [rbp-67h]
  unsigned int v45; // [rsp+B4h] [rbp-64h]
  _DWORD v46[4]; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v47; // [rsp+C8h] [rbp-50h]

  v4 = a1[5];
  v7 = a2;
  v8 = a1;
  if ( (*(_BYTE *)(v4 + 25) & 0x40) != 0 )
  {
    v9 = a3;
  }
  else
  {
    v10 = *(_DWORD *)(v4 + 96);
    v11 = *(_DWORD *)(v4 + 88);
    DpiForSystem = GetDpiForSystem();
    v9 = v10 - v11 - a3 - GetDpiDependentMetric(0, DpiForSystem);
  }
  v13 = v8[5];
  v14 = *(_DWORD *)(v13 + 100);
  v15 = *(_DWORD *)(v13 + 92);
  v16 = GetDpiForSystem();
  v17 = v14 - v15 - a4 - GetDpiDependentMetric(1, v16);
  v45 = v17;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v18 = 0;
  }
  v44 = v18;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v19 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v19 = 0;
  }
  v43 = v19;
  if ( v18 || v19 )
  {
    v20 = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(1, v20);
    v22 = GetDpiForSystem();
    v23 = GetDpiDependentMetric(0, v22);
    v24 = (_DWORD *)v8[5];
    v25 = v23;
    v26 = *v8;
    v27 = v24[23];
    v28 = v24[25];
    v29 = v24[22];
    v30 = v24[24];
    UserSessionState = W32GetUserSessionState(v24, v31, v32, v33);
    v42 = v25;
    v17 = v45;
    WPP_RECORDER_AND_TRACE_SF_qdddddddddddd(
      WPP_GLOBAL_Control->Logger,
      v44,
      v43,
      *(void **)(UserSessionState + 70528),
      5u,
      9u,
      0x10u,
      (GUID *)&WPP_1931cd27b98d33c54990430e5bf97a9f_Traceguids,
      v26,
      a3,
      a4,
      v9,
      v45,
      v29,
      v27,
      v30,
      v28,
      v30 - v29,
      v28 - v27,
      v42,
      DpiDependentMetric);
    v8 = a1;
    v7 = a2;
  }
  if ( SizeBoxHwnd((__int64)v8) )
  {
    return BitBltSysBmp(v7, v9, v17, (*(_BYTE *)(v8[5] + 25) & 0x40) != 0 ? 91 : 45, 1);
  }
  v46[0] = v9;
  v46[1] = v17;
  v35 = GetDpiForSystem();
  v46[2] = GetDpiDependentMetric(0, v35);
  v36 = GetDpiForSystem();
  v46[3] = GetDpiDependentMetric(1, v36);
  v47 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v38, v37, v39, v40) + 21040) + 4816LL);
  return GrePolyPatBlt(v7, 15728673, (struct _POLYPATBLT *)v46, 1);
}
