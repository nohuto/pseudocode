/*
 * XREFs of FindQMsg
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?xxxReadPostMessage@@YAHPEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIH@Z
 * Callees:
 *     ?FreeQEntry@@YAXPEAUtagQMSG@@@Z
 *     DelQEntry
 *     FreeDdeXact
 *     HMValidateHandleNoRip
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 *     WPP_RECORDER_AND_TRACE_SF_qqq
 */

__int64 __fastcall FindQMsg(__int64 a1, __int64 a2, _QWORD *a3, unsigned int a4, unsigned int a5, int a6)
{
  __int64 v6; // r12
  __int64 v7; // r15
  __int64 *v9; // rdi
  __int64 v10; // rbp
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdi
  _QWORD *v24; // r14
  unsigned int v25; // eax
  int v26; // eax
  bool v27; // zf
  unsigned int v28; // ecx
  __int64 v29; // rbx
  __int64 v30; // rcx
  _QWORD *v31; // rcx
  int v32; // eax
  char v33; // bp
  char v34; // r14
  __int64 v35; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // r9
  char v40; // di
  char v41; // r14
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 UserSessionState; // rax
  __int64 v47; // [rsp+20h] [rbp-98h]
  __int64 v48; // [rsp+28h] [rbp-90h]
  __int64 v49; // [rsp+70h] [rbp-48h]
  __int64 v50; // [rsp+C0h] [rbp+8h]
  __int64 v51; // [rsp+C8h] [rbp+10h]

  v51 = a2;
  v50 = a1;
  v6 = *(_QWORD *)a2;
  v7 = 0LL;
  v9 = (__int64 *)a2;
  v49 = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v6 )
      {
        return v7;
      }
      v10 = *(_QWORD *)(v6 + 16);
      v11 = 0LL;
      PsGetCurrentThreadWin32Thread(a1, a2);
      a1 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 21040);
      if ( (unsigned __int64)(unsigned __int16)v10 < *(_QWORD *)(a1 + 8) )
      {
        break;
      }
LABEL_27:
      if ( !*(_QWORD *)(v6 + 16) )
      {
        goto LABEL_8;
      }
      if ( *(_DWORD *)(v6 + 24) != 786 )
      {
        goto LABEL_79;
      }
      a2 = *v9;
      v16 = 0LL;
      if ( !*v9 )
      {
        goto LABEL_34;
      }
      do
      {
        v27 = *(_DWORD *)(a2 + 24) == 786;
        v28 = v16 + 1;
        a2 = *(_QWORD *)a2;
        if ( !v27 )
        {
          v28 = v16;
        }
        v16 = v28;
      }
      while ( a2 );
      if ( v28 > 1 )
      {
LABEL_79:
        v29 = v50;
      }
      else
      {
LABEL_34:
        v29 = v50;
        _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v50 + 480) + 8LL), 0xFFFFFF7F);
        _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v50 + 480) + 4LL), 0xFFFFFF7F);
      }
      v30 = *(_QWORD *)(v29 + 464);
      if ( *(_QWORD *)(v30 + 96) == v6 && *(_QWORD *)(v30 + 88) == v29 )
      {
        EtwTraceInputQueueUnLocked(v30, a2, v16);
        v40 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v40 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          PsGetCurrentThreadWin32Thread(WPP_GLOBAL_Control, a2);
          UserSessionState = W32GetUserSessionState(v43, v42, v44, v45);
          WPP_RECORDER_AND_TRACE_SF_qqq(
            WPP_GLOBAL_Control->Logger,
            v40,
            v41,
            *(void **)(UserSessionState + 70528),
            4u,
            v48,
            0x1Cu,
            (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids);
          v29 = v50;
        }
        *(_QWORD *)(*(_QWORD *)(v29 + 464) + 88LL) = 0LL;
      }
      v31 = *(_QWORD **)(v6 + 8);
      if ( v31 )
      {
        *v31 = *(_QWORD *)v6;
      }
      if ( *(_QWORD *)v6 )
      {
        *(_QWORD *)(*(_QWORD *)v6 + 8LL) = *(_QWORD *)(v6 + 8);
      }
      v9 = (__int64 *)v51;
      if ( *(_QWORD *)v51 == v6 )
      {
        *(_QWORD *)v51 = *(_QWORD *)v6;
      }
      if ( *(_QWORD *)(v51 + 8) == v6 )
      {
        *(_QWORD *)(v51 + 8) = *(_QWORD *)(v6 + 8);
      }
      v32 = *(_DWORD *)(v6 + 100);
      if ( (v32 & 0x2000) == 0 && (v32 & 0x4000) == 0 && (v32 & 0x10000) == 0 )
      {
        --*(_DWORD *)(v51 + 16);
        v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v35 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, v16, v17);
          WPP_RECORDER_AND_TRACE_SF_qiqdd(
            WPP_GLOBAL_Control->Logger,
            v33,
            v34,
            *(void **)(v35 + 70528),
            v47,
            v48,
            0x1Bu,
            (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids);
          v9 = (__int64 *)v51;
        }
      }
      if ( v6 == v9[4] )
      {
        v9[4] = 0LL;
      }
      FreeQEntry(v6, a2, v16, v17);
      v7 = v49;
LABEL_56:
      v6 = *v9;
    }
    v18 = W32GetUserSessionState(a1, a2, v16, v17);
    v23 = *(_DWORD *)(W32GetUserSessionState(v20, v19, v21, v22) + 21064) * (unsigned int)(unsigned __int16)v10
        + *(_QWORD *)(v18 + 21056);
    v24 = (_QWORD *)HMPkheFromPhe(v23);
    LOWORD(v10) = WORD1(v10) & 0x7FFF;
    if ( (WORD1(v10) & 0x7FFF) != *(_WORD *)(v23 + 26)
      && (_WORD)v10 != 0x7FFF
      && ((_WORD)v10 || !PsGetCurrentProcessWow64Process())
      || (*(_BYTE *)(v23 + 25) & 1) != 0
      || *(_BYTE *)(v23 + 24) != 1
      || (v11 = (_QWORD *)*v24) == 0LL )
    {
      v9 = (__int64 *)v51;
      goto LABEL_27;
    }
LABEL_8:
    if ( a6 )
    {
      v37 = a3 ? *a3 : 0LL;
      if ( v37 == *(_QWORD *)(v6 + 16) && *(_DWORD *)(v6 + 24) == -2147482652 )
      {
        v38 = HMValidateHandleNoRip(*(_QWORD *)(v6 + 40), 11);
        a1 = v38;
        if ( v38 )
        {
          if ( (*(_DWORD *)(v38 + 64) & 0x200) != 0 )
          {
            FreeDdeXact((struct _HEAD *)v38);
            v9 = (__int64 *)v51;
            DelQEntry(v51, v6, 1LL, v39);
            goto LABEL_56;
          }
        }
      }
    }
    if ( !a3 || a3 == v11 || a3 == (_QWORD *)1 && !v11 )
    {
      break;
    }
    while ( v11 )
    {
      a1 = *(unsigned __int8 *)(v11[5] + 31LL);
      LOBYTE(a1) = a1 & 0xC0;
      if ( (_BYTE)a1 != 64 )
      {
        break;
      }
      v11 = (_QWORD *)v11[13];
      if ( a3 == v11 )
      {
        v26 = 1;
        goto LABEL_21;
      }
    }
    v26 = 0;
LABEL_21:
    if ( v26 )
    {
      break;
    }
LABEL_22:
    v6 = *(_QWORD *)v6;
    v9 = (__int64 *)v51;
  }
  v25 = *(_DWORD *)(v6 + 24);
  if ( v25 >= 0x800003E1 && v25 <= 0x800003E8 )
  {
    v25 &= ~0x80000000;
  }
  a1 = a4;
  if ( a4 )
  {
    if ( a4 > a5 )
    {
      if ( v25 >= a5 && v25 <= a4 )
      {
        goto LABEL_22;
      }
    }
    else
    {
      if ( v25 < a4 )
      {
        goto LABEL_22;
      }
LABEL_59:
      if ( v25 > a5 )
      {
        goto LABEL_22;
      }
    }
  }
  else if ( a5 != -1 )
  {
    goto LABEL_59;
  }
  if ( a6 )
  {
    if ( !v7 )
    {
      v7 = v6;
    }
    v49 = v7;
    goto LABEL_22;
  }
  return v6;
}
