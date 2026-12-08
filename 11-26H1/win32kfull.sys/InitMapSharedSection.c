/*
 * XREFs of ?InitMapSharedSection@@YAJPEAU_EPROCESS@@PEAU_USERCONNECT@@@Z
 * Callers:
 *     NtUserProcessConnect
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall InitMapSharedSection(struct _EPROCESS *a1, struct _USERCONNECT *a2)
{
  char v4; // bl
  char v5; // si
  __int64 UserSessionState; // rax
  _QWORD *ProcessWin32Process; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 result; // rax
  __int64 v12; // rdx
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  char v14; // si
  char v15; // r14
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // ebx
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rsi
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rbx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rsi
  char *v48; // rdi
  __int64 v49; // r14
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r12
  int v53; // ecx
  __int64 v54; // rbx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rax
  _QWORD *v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rax
  __int64 v63; // [rsp+38h] [rbp-28h]
  __int64 v64; // [rsp+38h] [rbp-28h]
  __int64 v65; // [rsp+40h] [rbp-20h]
  __int64 v66; // [rsp+40h] [rbp-20h]
  __int64 v67; // [rsp+48h] [rbp-18h]
  __int64 v68; // [rsp+48h] [rbp-18h]
  _QWORD v69[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v70; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v71; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v72; // [rsp+B8h] [rbp+58h] BYREF

  v71 = 0LL;
  v70 = 0LL;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0xEu,
      &WPP_4bf0cad07f6235bd456f595bc53430a7_Traceguids);
  }
  ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process((__int64)a1);
  if ( ProcessWin32Process && *ProcessWin32Process && ProcessWin32Process[93] )
  {
    v61 = PsGetProcessWin32Process((__int64)a1);
    if ( v61 )
    {
      v61 &= -(__int64)(*(_QWORD *)v61 != 0LL);
    }
    v71 = *(_QWORD *)(v61 + 744);
    v62 = PsGetProcessWin32Process((__int64)a1);
    if ( v62 )
    {
      v60 = -*(_QWORD *)v62;
      v59 = -(__int64)(*(_QWORD *)v62 != 0LL);
      v62 &= v59;
    }
    v70 = *(_QWORD *)(v62 + 752);
  }
  else
  {
    v72 = 0x200000LL;
    v69[0] = 0LL;
    v10 = W32GetUserSessionState(v9, v8);
    LODWORD(v67) = 2;
    LODWORD(v65) = 0x400000;
    LODWORD(v63) = 2;
    result = MmMapViewOfSection(
               *(_QWORD *)(v10 + 21008),
               (__int64)a1,
               (__int64)&v71,
               0LL,
               0LL,
               (__int64)v69,
               (__int64)&v72,
               v63,
               v65,
               v67);
    if ( (int)result < 0 )
    {
      return result;
    }
    v13 = WPP_GLOBAL_Control;
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = v71;
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v17 + 70528),
        4u,
        3u,
        0xFu,
        &WPP_4bf0cad07f6235bd456f595bc53430a7_Traceguids,
        v16);
    }
    v72 = 0LL;
    v69[0] = 2101248LL;
    v18 = W32GetUserSessionState(v13, v12);
    LODWORD(v68) = 2;
    LODWORD(v66) = 0x400000;
    LODWORD(v64) = 2;
    v19 = MmMapViewOfSection(
            *(_QWORD *)(v18 + 21008),
            (__int64)a1,
            (__int64)&v70,
            0LL,
            0LL,
            (__int64)v69,
            (__int64)&v72,
            v64,
            v66,
            v68);
    if ( v19 < 0 )
    {
      MmUnmapViewOfSection((__int64)a1, v71);
      return (unsigned int)v19;
    }
    v58 = (_QWORD *)PsGetProcessWin32Process((__int64)a1);
    if ( v58 && *v58 )
    {
      v58[93] = v71;
      v60 = v70;
      v58[94] = v70;
    }
  }
  *((_QWORD *)a2 + 5) = v70;
  v20 = W32GetUserSessionState(v60, v59);
  v23 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 21032);
  *((_QWORD *)a2 + 1) = v70 + *(_QWORD *)(v20 + 21048) - v23;
  v25 = W32GetUserSessionState(v23, v24);
  v28 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 21024);
  *((_QWORD *)a2 + 2) = v71 + *(_QWORD *)(v25 + 21056) - v28;
  v30 = W32GetUserSessionState(v28, v29);
  v31 = v30 + 21048;
  *((_DWORD *)a2 + 6) = *(_DWORD *)(v30 + 21064);
  v34 = W32GetUserSessionState(v33, v32);
  v37 = *(_QWORD *)(W32GetUserSessionState(v36, v35) + 21032);
  *((_QWORD *)a2 + 4) = v70 + *(_QWORD *)(v34 + 21072) - v37;
  *((_DWORD *)a2 + 136) = *(_DWORD *)(v31 + 536);
  v39 = W32GetUserSessionState(v37, v38);
  v42 = *(_QWORD *)(W32GetUserSessionState(v41, v40) + 21032);
  *((_QWORD *)a2 + 69) = v70 + *(_QWORD *)(v39 + 21592) - v42;
  *((_DWORD *)a2 + 140) = *(_DWORD *)(v31 + 552);
  v44 = W32GetUserSessionState(v42, v43);
  v47 = v31 - (_QWORD)a2;
  v48 = (char *)a2 + 48;
  v49 = 31LL;
  v51 = *(_QWORD *)(W32GetUserSessionState(v46, v45) + 21032);
  *((_QWORD *)a2 + 71) = v70 + *(_QWORD *)(v44 + 21608) - v51;
  v52 = 192LL - (_QWORD)a2;
  do
  {
    *(_DWORD *)v48 = *(_DWORD *)&v48[v47 - 8];
    if ( *(_QWORD *)&v48[v47] )
    {
      v54 = W32GetUserSessionState(v51, v50);
      v57 = W32GetUserSessionState(v56, v55);
      v51 = v54 + v52;
      v50 = v70 + *(_QWORD *)&v48[v54 + 20856 + v52] - *(_QWORD *)(v57 + 21032);
    }
    else
    {
      v50 = 0LL;
    }
    *((_QWORD *)v48 + 1) = v50;
    v48 += 16;
    --v49;
  }
  while ( v49 );
  v53 = *(_DWORD *)(W32GetUserSessionState(v51, v50) + 72440);
  result = 0LL;
  *((_DWORD *)a2 + 144) = v53;
  return result;
}
