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
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  char v8; // r13
  bool v9; // al
  __int64 v10; // r15
  void *v11; // r9
  int v12; // edi
  int v13; // edi
  int v14; // ecx
  char WndSBDisableFlags; // bl
  __int64 v16; // rdx
  __int64 v17; // rdx
  unsigned int v18; // r10d
  unsigned int v19; // r8d
  unsigned int v20; // r11d
  __int64 *v21; // r9
  char v22; // al
  int v23; // ecx
  int v24; // edx
  int v25; // eax
  int v26; // ecx
  bool v27; // al
  unsigned int *v28; // rcx
  __int64 v29; // rax
  char v31; // di
  char v32; // r14
  __int64 v33; // rbx
  __int64 UserSessionState; // rax
  __int64 v35; // rcx
  int v36; // edx
  __int64 *v37; // rbx
  char v38; // bl
  __int64 v39; // rax
  char v40; // bl
  __int64 v41; // rax
  __int64 v42; // [rsp+20h] [rbp-A9h]
  __int64 v43; // [rsp+28h] [rbp-A1h]
  __int64 v44; // [rsp+30h] [rbp-99h]
  __int64 v45; // [rsp+38h] [rbp-91h]
  __int64 v46; // [rsp+40h] [rbp-89h]
  int v47[4]; // [rsp+A0h] [rbp-29h] BYREF
  unsigned int v48; // [rsp+B0h] [rbp-19h]
  unsigned int v49; // [rsp+B4h] [rbp-15h]
  unsigned int v50; // [rsp+B8h] [rbp-11h]
  unsigned int v51; // [rsp+BCh] [rbp-Dh]
  int v52; // [rsp+C4h] [rbp-5h]
  int v53; // [rsp+C8h] [rbp-1h]
  unsigned int v54; // [rsp+D0h] [rbp+7h]
  int v55; // [rsp+D4h] [rbp+Bh]
  char v58; // [rsp+140h] [rbp+77h]
  char v59; // [rsp+140h] [rbp+77h]
  char v60; // [rsp+148h] [rbp+7Fh]
  char v61; // [rsp+148h] [rbp+7Fh]

  v3 = a2;
  v5 = a1;
  memset_0(v47, 0, 0x40uLL);
  v7 = WPP_GLOBAL_Control;
  v8 = 1;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v58 = v9;
  v60 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = *v5;
    LOBYTE(v7) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    W32GetUserSessionState(v7, v6);
    GetObjectIdString(a2);
    HIDWORD(v46) = HIDWORD(v10);
    WPP_RECORDER_AND_TRACE_SF_qsllll(
      WPP_GLOBAL_Control->Logger,
      v58,
      v60,
      v11,
      v42,
      v43,
      0xAu,
      (GUID *)&WPP_11f8cc44b55f3cd9042d4e75cd7b32ae_Traceguids);
    v5 = a1;
    v3 = a2;
  }
  v12 = *a3;
  if ( *a3 == 60 )
  {
    *(_OWORD *)(a3 + 9) = 0LL;
    *(_QWORD *)(a3 + 13) = 0LL;
    if ( v3 == -5 )
    {
      v6 = v5[5];
      v13 = 1;
      if ( (*(_BYTE *)(v6 + 30) & 0x20) != 0 )
      {
        LOWORD(v14) = 0;
        if ( (*(_BYTE *)(v6 + 16) & 2) == 0 )
        {
          a3[9] = 0x10000;
          LOWORD(v14) = 0;
        }
LABEL_11:
        if ( (v14 & 0x8000) != 0 )
        {
          v31 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v33 = *v5;
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v31,
              v32,
              *(void **)(UserSessionState + 70528),
              4u,
              9u,
              0xDu,
              (GUID *)&WPP_11f8cc44b55f3cd9042d4e75cd7b32ae_Traceguids,
              v33);
          }
          return 1LL;
        }
LABEL_12:
        WndSBDisableFlags = GetWndSBDisableFlags(v5, v13);
        if ( (a3[9] & 0x10000) == 0
          && (CalcSBStuff((const struct tagWND *)v5, v47, v13), v16 = v5[5], (*(_BYTE *)(v16 + 26) & 0x40) != 0) )
        {
          v36 = *(_DWORD *)(v16 + 96) - *(_DWORD *)(v16 + 88);
          if ( !v13 )
          {
            v18 = v50;
            v19 = v36 - v49;
            v20 = v36 - v48;
            v17 = v51;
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
            v21 = v5 + 5;
            v22 = *(_BYTE *)(v5[5] + 22);
            if ( (v22 & 0x10) == 0 )
            {
              goto LABEL_23;
            }
            if ( v3 == -5 )
            {
              if ( (v22 & 0x20) == 0 )
              {
LABEL_23:
                if ( (a3[9] & 0x10000) == 0 )
                {
                  if ( v13 )
                  {
                    a3[1] = v18;
                    a3[2] = v19;
                    a3[3] = v17;
                    a3[4] = v20;
                  }
                  else
                  {
                    a3[2] = v18;
                    v18 = v19;
                    a3[1] = v19;
                    a3[3] = v20;
                    a3[4] = v17;
                  }
                  v23 = *(_DWORD *)(*v21 + 88);
                  v24 = *(_DWORD *)(*v21 + 92);
                  a3[3] += v23;
                  a3[4] += v24;
                  a3[2] += v24;
                  v25 = v23 + v18;
                  v26 = v52;
                  v17 = v54;
                  a3[1] = v25;
                  a3[5] = v26 - v19;
                  a3[6] = v55 - v19;
                  a3[7] = v17 - v19;
                  if ( v55 == v26 )
                  {
                    a3[11] |= 0x8000u;
                  }
                  if ( (_DWORD)v17 == v53 )
                  {
                    a3[13] |= 0x8000u;
                  }
                }
                v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
                   && WPP_GLOBAL_Control->Level >= 4u;
                v28 = &WPP_RECORDER_INITIALIZED;
                v59 = v27;
                v61 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v28) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  v29 = W32GetUserSessionState(v28, v17);
                  WPP_RECORDER_AND_TRACE_SF_qddddddddd(
                    WPP_GLOBAL_Control->Logger,
                    v59,
                    v61,
                    *(void **)(v29 + 70528),
                    v42,
                    v43,
                    v44,
                    v45);
                }
                return 1LL;
              }
              v21 = v5 + 5;
            }
            v37 = v5 + 5;
            if ( (v22 & 1) != 0 )
            {
              a3[10] |= 8u;
              v37 = v21;
            }
            v21 = v5 + 5;
            if ( (*(_BYTE *)(v5[5] + 22) & 2) != 0 )
            {
              a3[11] |= 8u;
              v21 = v37;
            }
            if ( (*(_BYTE *)(*v21 + 22) & 4) != 0 )
            {
              a3[13] |= 8u;
            }
            if ( (*(_BYTE *)(*v21 + 22) & 8) != 0 )
            {
              a3[14] |= 8u;
              v21 = v5 + 5;
            }
            goto LABEL_23;
          }
          v18 = v36 - v51;
          v17 = v36 - v50;
        }
        else
        {
          v17 = v51;
          v18 = v50;
        }
        v19 = v48;
        v20 = v49;
        goto LABEL_16;
      }
LABEL_10:
      a3[9] |= 0x8000u;
      v14 = a3[9];
      goto LABEL_11;
    }
    if ( v3 == -6 )
    {
      v35 = v5[5];
      v13 = 0;
      if ( (*(_BYTE *)(v35 + 30) & 0x10) != 0 )
      {
        if ( (*(_BYTE *)(v35 + 16) & 4) == 0 )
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
    v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
      LODWORD(v46) = v3;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v8,
        v40,
        *(void **)(v41 + 70528),
        2u,
        9u,
        0xCu,
        (GUID *)&WPP_11f8cc44b55f3cd9042d4e75cd7b32ae_Traceguids,
        v46);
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
    v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
      LODWORD(v46) = v12;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v8,
        v38,
        *(void **)(v39 + 70528),
        2u,
        9u,
        0xBu,
        (GUID *)&WPP_11f8cc44b55f3cd9042d4e75cd7b32ae_Traceguids,
        v46);
    }
  }
  UserSetLastError(87);
  return 0LL;
}
