/*
 * XREFs of xxxGetScrollBarInfo
 * Callers:
 *     NtUserGetScrollBarInfo
 * Callees:
 *     CalcSBStuff
 *     GetObjectIdString
 *     GetWndSBDisableFlags
 *     memset_0
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qddddddddd
 *     WPP_RECORDER_AND_TRACE_SF_qsllll
 */

__int64 __fastcall xxxGetScrollBarInfo(__int64 *a1, int a2, int *a3)
{
  int v3; // r14d
  __int64 *v5; // rsi
  __int64 v6; // rdx
  int v7; // ecx
  char v8; // r13
  bool v9; // al
  __int64 v10; // r15
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  void *v14; // r9
  int v15; // edi
  unsigned int v16; // edi
  int v17; // ecx
  char WndSBDisableFlags; // bl
  __int64 v19; // rdx
  int v20; // edx
  int v21; // r10d
  __int64 v22; // r8
  unsigned int v23; // r11d
  __int64 *v24; // r9
  char v25; // al
  int v26; // ecx
  int v27; // edx
  int v28; // eax
  int v29; // ecx
  bool v30; // al
  unsigned int *v31; // rcx
  __int64 v32; // rax
  char v34; // di
  char v35; // r14
  __int64 v36; // rbx
  __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // edx
  __int64 *v40; // rbx
  char v41; // bl
  __int64 v42; // rax
  char v43; // bl
  __int64 v44; // rax
  __int64 v45; // [rsp+20h] [rbp-A9h]
  __int64 v46; // [rsp+28h] [rbp-A1h]
  __int64 v47; // [rsp+30h] [rbp-99h]
  __int64 v48; // [rsp+38h] [rbp-91h]
  __int64 v49; // [rsp+40h] [rbp-89h]
  int v50[4]; // [rsp+A0h] [rbp-29h] BYREF
  unsigned int v51; // [rsp+B0h] [rbp-19h]
  unsigned int v52; // [rsp+B4h] [rbp-15h]
  int v53; // [rsp+B8h] [rbp-11h]
  int v54; // [rsp+BCh] [rbp-Dh]
  int v55; // [rsp+C4h] [rbp-5h]
  int v56; // [rsp+C8h] [rbp-1h]
  int v57; // [rsp+D0h] [rbp+7h]
  int v58; // [rsp+D4h] [rbp+Bh]
  char v61; // [rsp+140h] [rbp+77h]
  char v62; // [rsp+140h] [rbp+77h]
  char v63; // [rsp+148h] [rbp+7Fh]
  char v64; // [rsp+148h] [rbp+7Fh]

  v3 = a2;
  v5 = a1;
  memset_0(v50, 0, 0x40uLL);
  v7 = (int)WPP_GLOBAL_Control;
  v8 = 1;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v61 = v9;
  v63 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = *v5;
    LOBYTE(v7) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    UserSessionState = W32GetUserSessionState(v7, v6, 256LL);
    GetObjectIdString(a2, v12, v13, *(_QWORD *)(UserSessionState + 70528));
    HIDWORD(v49) = HIDWORD(v10);
    WPP_RECORDER_AND_TRACE_SF_qsllll(
      WPP_GLOBAL_Control->Logger,
      v61,
      v63,
      v14,
      v45,
      v46,
      0xAu,
      (GUID *)&WPP_11f8cc44b55f3cd9042d4e75cd7b32ae_Traceguids);
    v5 = a1;
    v3 = a2;
  }
  v15 = *a3;
  if ( *a3 == 60 )
  {
    *(_OWORD *)(a3 + 9) = 0LL;
    *(_QWORD *)(a3 + 13) = 0LL;
    if ( v3 == -5 )
    {
      v6 = v5[5];
      v16 = 1;
      if ( (*(_BYTE *)(v6 + 30) & 0x20) != 0 )
      {
        LOWORD(v17) = 0;
        if ( (*(_BYTE *)(v6 + 16) & 2) == 0 )
        {
          a3[9] = 0x10000;
          LOWORD(v17) = 0;
        }
LABEL_11:
        if ( (v17 & 0x8000) != 0 )
        {
          v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v36 = *v5;
            v37 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v6, 256LL);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v34,
              v35,
              *(void **)(v37 + 70528),
              4u,
              9u,
              0xDu,
              (GUID *)&WPP_11f8cc44b55f3cd9042d4e75cd7b32ae_Traceguids,
              v36);
          }
          return 1LL;
        }
LABEL_12:
        WndSBDisableFlags = GetWndSBDisableFlags(v5, v16, 256LL, (__int64)&WPP_RECORDER_INITIALIZED);
        if ( (a3[9] & 0x10000) == 0
          && (CalcSBStuff((const struct tagWND *)v5, v50, v16), v19 = v5[5], (*(_BYTE *)(v19 + 26) & 0x40) != 0) )
        {
          v39 = *(_DWORD *)(v19 + 96) - *(_DWORD *)(v19 + 88);
          if ( !v16 )
          {
            v21 = v53;
            v22 = v39 - v52;
            v23 = v39 - v51;
            v20 = v54;
LABEL_16:
            if ( (WndSBDisableFlags & 1) != 0 )
            {
              a3[10] |= 1u;
              a3[11] |= 1u;
            }
            if ( (WndSBDisableFlags & 2) != 0 )
            {
              a3[14] |= 1u;
              a3[13] |= 1u;
            }
            if ( (WndSBDisableFlags & 3) == 3 )
            {
              a3[9] |= 1u;
            }
            v24 = v5 + 5;
            v25 = *(_BYTE *)(v5[5] + 22);
            if ( (v25 & 0x10) == 0 )
            {
              goto LABEL_23;
            }
            if ( v3 == -5 )
            {
              if ( (v25 & 0x20) == 0 )
              {
LABEL_23:
                if ( (a3[9] & 0x10000) == 0 )
                {
                  if ( v16 )
                  {
                    a3[1] = v21;
                    a3[2] = v22;
                    a3[3] = v20;
                    a3[4] = v23;
                  }
                  else
                  {
                    a3[2] = v21;
                    v21 = v22;
                    a3[1] = v22;
                    a3[3] = v23;
                    a3[4] = v20;
                  }
                  v26 = *(_DWORD *)(*v24 + 88);
                  v27 = *(_DWORD *)(*v24 + 92);
                  a3[3] += v26;
                  a3[4] += v27;
                  a3[2] += v27;
                  v28 = v26 + v21;
                  v29 = v55;
                  v20 = v57;
                  a3[1] = v28;
                  a3[5] = v29 - v22;
                  a3[6] = v58 - v22;
                  a3[7] = v20 - v22;
                  if ( v58 == v29 )
                  {
                    a3[11] |= 0x8000u;
                  }
                  if ( v20 == v56 )
                  {
                    a3[13] |= 0x8000u;
                  }
                }
                v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
                   && WPP_GLOBAL_Control->Level >= 4u;
                v31 = &WPP_RECORDER_INITIALIZED;
                v62 = v30;
                v64 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v31) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  v32 = W32GetUserSessionState((_DWORD)v31, v20, v22);
                  WPP_RECORDER_AND_TRACE_SF_qddddddddd(
                    WPP_GLOBAL_Control->Logger,
                    v62,
                    v64,
                    *(void **)(v32 + 70528),
                    v45,
                    v46,
                    v47,
                    v48);
                }
                return 1LL;
              }
              v24 = v5 + 5;
            }
            v40 = v5 + 5;
            if ( (v25 & 1) != 0 )
            {
              a3[10] |= 8u;
              v40 = v24;
            }
            v24 = v5 + 5;
            if ( (*(_BYTE *)(v5[5] + 22) & 2) != 0 )
            {
              a3[11] |= 8u;
              v24 = v40;
            }
            if ( (*(_BYTE *)(*v24 + 22) & 4) != 0 )
            {
              a3[13] |= 8u;
            }
            if ( (*(_BYTE *)(*v24 + 22) & 8) != 0 )
            {
              a3[14] |= 8u;
              v24 = v5 + 5;
            }
            goto LABEL_23;
          }
          v21 = v39 - v54;
          v20 = v39 - v53;
        }
        else
        {
          v20 = v54;
          v21 = v53;
        }
        v22 = v51;
        v23 = v52;
        goto LABEL_16;
      }
LABEL_10:
      a3[9] |= 0x8000u;
      v17 = a3[9];
      goto LABEL_11;
    }
    if ( v3 == -6 )
    {
      v38 = v5[5];
      v16 = 0;
      if ( (*(_BYTE *)(v38 + 30) & 0x10) != 0 )
      {
        if ( (*(_BYTE *)(v38 + 16) & 4) == 0 )
        {
          a3[9] = 0x10000;
        }
        goto LABEL_12;
      }
      goto LABEL_10;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v44 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v6, 256LL);
      LODWORD(v49) = v3;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v8,
        v43,
        *(void **)(v44 + 70528),
        2u,
        9u,
        0xCu,
        (GUID *)&WPP_11f8cc44b55f3cd9042d4e75cd7b32ae_Traceguids,
        v49);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v42 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v6, 256LL);
      LODWORD(v49) = v15;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v8,
        v41,
        *(void **)(v42 + 70528),
        2u,
        9u,
        0xBu,
        (GUID *)&WPP_11f8cc44b55f3cd9042d4e75cd7b32ae_Traceguids,
        v49);
    }
  }
  UserSetLastError(87);
  return 0LL;
}
