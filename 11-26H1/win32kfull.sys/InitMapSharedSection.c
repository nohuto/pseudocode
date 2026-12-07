/*
 * XREFs of ?InitMapSharedSection@@YAJPEAU_EPROCESS@@PEAU_USERCONNECT@@@Z
 * Callers:
 *     NtUserProcessConnect
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall InitMapSharedSection(struct _EPROCESS *a1, struct _USERCONNECT *a2, __int64 a3)
{
  char v5; // bl
  char v6; // si
  __int64 UserSessionState; // rax
  _QWORD *ProcessWin32Process; // rax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 result; // rax
  int v14; // edx
  __int64 v15; // r8
  int v16; // ecx
  char v17; // si
  char v18; // r14
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // ebx
  __int64 v23; // rbx
  int v24; // edx
  int v25; // ecx
  __int64 v26; // r8
  __int64 v27; // rcx
  int v28; // edx
  __int64 v29; // r8
  __int64 v30; // rbx
  int v31; // edx
  int v32; // ecx
  __int64 v33; // r8
  __int64 v34; // rcx
  int v35; // edx
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // rsi
  int v39; // edx
  int v40; // ecx
  __int64 v41; // r8
  __int64 v42; // rbx
  int v43; // edx
  int v44; // ecx
  __int64 v45; // r8
  __int64 v46; // rcx
  int v47; // edx
  __int64 v48; // r8
  __int64 v49; // rbx
  int v50; // edx
  int v51; // ecx
  __int64 v52; // r8
  __int64 v53; // rcx
  int v54; // edx
  __int64 v55; // r8
  __int64 v56; // rbx
  int v57; // edx
  int v58; // ecx
  __int64 v59; // r8
  __int64 v60; // rsi
  char *v61; // rdi
  __int64 v62; // r14
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r12
  int v67; // ecx
  __int64 v68; // rbx
  int v69; // edx
  int v70; // ecx
  __int64 v71; // r8
  __int64 v72; // rax
  _QWORD *v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // rax
  __int64 v78; // rax
  __int64 v79; // [rsp+38h] [rbp-28h]
  __int64 v80; // [rsp+38h] [rbp-28h]
  __int64 v81; // [rsp+40h] [rbp-20h]
  __int64 v82; // [rsp+40h] [rbp-20h]
  __int64 v83; // [rsp+48h] [rbp-18h]
  __int64 v84; // [rsp+48h] [rbp-18h]
  _QWORD v85[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v86; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v87; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v88; // [rsp+B8h] [rbp+58h] BYREF

  v87 = 0LL;
  v86 = 0LL;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, (_DWORD)a2, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0xEu,
      &WPP_4bf0cad07f6235bd456f595bc53430a7_Traceguids);
  }
  ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process((__int64)a1);
  if ( ProcessWin32Process && *ProcessWin32Process && ProcessWin32Process[93] )
  {
    v77 = PsGetProcessWin32Process((__int64)a1);
    if ( v77 )
    {
      v77 &= -(__int64)(*(_QWORD *)v77 != 0LL);
    }
    v87 = *(_QWORD *)(v77 + 744);
    v78 = PsGetProcessWin32Process((__int64)a1);
    if ( v78 )
    {
      v75 = -*(_QWORD *)v78;
      v74 = -(__int64)(*(_QWORD *)v78 != 0LL);
      v78 &= v74;
    }
    v86 = *(_QWORD *)(v78 + 752);
  }
  else
  {
    v88 = 0x200000LL;
    v85[0] = 0LL;
    v12 = W32GetUserSessionState(v10, v9, v11);
    LODWORD(v83) = 2;
    LODWORD(v81) = 0x400000;
    LODWORD(v79) = 2;
    result = MmMapViewOfSection(
               *(_QWORD *)(v12 + 21008),
               (__int64)a1,
               (__int64)&v87,
               0LL,
               0LL,
               (__int64)v85,
               (__int64)&v88,
               v79,
               v81,
               v83);
    if ( (int)result < 0 )
    {
      return result;
    }
    v16 = (int)WPP_GLOBAL_Control;
    v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v19 = v87;
      v20 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v14, v15);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(v20 + 70528),
        4u,
        3u,
        0xFu,
        &WPP_4bf0cad07f6235bd456f595bc53430a7_Traceguids,
        v19);
    }
    v88 = 0LL;
    v85[0] = 2101248LL;
    v21 = W32GetUserSessionState(v16, v14, v15);
    LODWORD(v84) = 2;
    LODWORD(v82) = 0x400000;
    LODWORD(v80) = 2;
    v22 = MmMapViewOfSection(
            *(_QWORD *)(v21 + 21008),
            (__int64)a1,
            (__int64)&v86,
            0LL,
            0LL,
            (__int64)v85,
            (__int64)&v88,
            v80,
            v82,
            v84);
    if ( v22 < 0 )
    {
      MmUnmapViewOfSection((__int64)a1, v87);
      return (unsigned int)v22;
    }
    v73 = (_QWORD *)PsGetProcessWin32Process((__int64)a1);
    if ( v73 && *v73 )
    {
      v73[93] = v87;
      LODWORD(v75) = v86;
      v73[94] = v86;
    }
  }
  *((_QWORD *)a2 + 5) = v86;
  v23 = W32GetUserSessionState(v75, v74, v76);
  v27 = *(_QWORD *)(W32GetUserSessionState(v25, v24, v26) + 21032);
  *((_QWORD *)a2 + 1) = v86 + *(_QWORD *)(v23 + 21048) - v27;
  v30 = W32GetUserSessionState(v27, v28, v29);
  v34 = *(_QWORD *)(W32GetUserSessionState(v32, v31, v33) + 21024);
  *((_QWORD *)a2 + 2) = v87 + *(_QWORD *)(v30 + 21056) - v34;
  v37 = W32GetUserSessionState(v34, v35, v36);
  v38 = v37 + 21048;
  *((_DWORD *)a2 + 6) = *(_DWORD *)(v37 + 21064);
  v42 = W32GetUserSessionState(v40, v39, v41);
  v46 = *(_QWORD *)(W32GetUserSessionState(v44, v43, v45) + 21032);
  *((_QWORD *)a2 + 4) = v86 + *(_QWORD *)(v42 + 21072) - v46;
  *((_DWORD *)a2 + 136) = *(_DWORD *)(v38 + 536);
  v49 = W32GetUserSessionState(v46, v47, v48);
  v53 = *(_QWORD *)(W32GetUserSessionState(v51, v50, v52) + 21032);
  *((_QWORD *)a2 + 69) = v86 + *(_QWORD *)(v49 + 21592) - v53;
  *((_DWORD *)a2 + 140) = *(_DWORD *)(v38 + 552);
  v56 = W32GetUserSessionState(v53, v54, v55);
  v60 = v38 - (_QWORD)a2;
  v61 = (char *)a2 + 48;
  v62 = 31LL;
  v64 = *(_QWORD *)(W32GetUserSessionState(v58, v57, v59) + 21032);
  *((_QWORD *)a2 + 71) = v86 + *(_QWORD *)(v56 + 21608) - v64;
  v66 = 192LL - (_QWORD)a2;
  do
  {
    *(_DWORD *)v61 = *(_DWORD *)&v61[v60 - 8];
    if ( *(_QWORD *)&v61[v60] )
    {
      v68 = W32GetUserSessionState(v64, v63, v65);
      v72 = W32GetUserSessionState(v70, v69, v71);
      LODWORD(v64) = v68 + v66;
      v63 = v86 + *(_QWORD *)&v61[v68 + 20856 + v66] - *(_QWORD *)(v72 + 21032);
    }
    else
    {
      v63 = 0LL;
    }
    *((_QWORD *)v61 + 1) = v63;
    v61 += 16;
    --v62;
  }
  while ( v62 );
  v67 = *(_DWORD *)(W32GetUserSessionState(v64, v63, v65) + 72440);
  result = 0LL;
  *((_DWORD *)a2 + 144) = v67;
  return result;
}
