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
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdi
  _QWORD *v19; // r14
  unsigned int v20; // eax
  int v21; // eax
  bool v22; // zf
  unsigned int v23; // ecx
  __int64 v24; // rbx
  __int64 v25; // rcx
  _QWORD *v26; // rcx
  int v27; // eax
  char v28; // bp
  char v29; // r14
  __int64 v30; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  char v34; // di
  char v35; // r14
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 UserSessionState; // rax
  __int64 v39; // [rsp+20h] [rbp-98h]
  __int64 v40; // [rsp+28h] [rbp-90h]
  __int64 v41; // [rsp+70h] [rbp-48h]
  __int64 v42; // [rsp+C0h] [rbp+8h]
  __int64 v43; // [rsp+C8h] [rbp+10h]

  v43 = a2;
  v42 = a1;
  v6 = *(_QWORD *)a2;
  v7 = 0LL;
  v9 = (__int64 *)a2;
  v41 = 0LL;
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
      a1 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 21040);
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
      v14 = 0LL;
      if ( !*v9 )
      {
        goto LABEL_34;
      }
      do
      {
        v22 = *(_DWORD *)(a2 + 24) == 786;
        v23 = v14 + 1;
        a2 = *(_QWORD *)a2;
        if ( !v22 )
        {
          v23 = v14;
        }
        v14 = v23;
      }
      while ( a2 );
      if ( v23 > 1 )
      {
LABEL_79:
        v24 = v42;
      }
      else
      {
LABEL_34:
        v24 = v42;
        _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v42 + 480) + 8LL), 0xFFFFFF7F);
        _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v42 + 480) + 4LL), 0xFFFFFF7F);
      }
      v25 = *(_QWORD *)(v24 + 464);
      if ( *(_QWORD *)(v25 + 96) == v6 && *(_QWORD *)(v25 + 88) == v24 )
      {
        EtwTraceInputQueueUnLocked(v25, a2, v14);
        v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          PsGetCurrentThreadWin32Thread(WPP_GLOBAL_Control, a2);
          UserSessionState = W32GetUserSessionState(v37, v36);
          WPP_RECORDER_AND_TRACE_SF_qqq(
            WPP_GLOBAL_Control->Logger,
            v34,
            v35,
            *(void **)(UserSessionState + 70528),
            4u,
            v40,
            0x1Cu,
            (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids);
          v24 = v42;
        }
        *(_QWORD *)(*(_QWORD *)(v24 + 464) + 88LL) = 0LL;
      }
      v26 = *(_QWORD **)(v6 + 8);
      if ( v26 )
      {
        *v26 = *(_QWORD *)v6;
      }
      if ( *(_QWORD *)v6 )
      {
        *(_QWORD *)(*(_QWORD *)v6 + 8LL) = *(_QWORD *)(v6 + 8);
      }
      v9 = (__int64 *)v43;
      if ( *(_QWORD *)v43 == v6 )
      {
        *(_QWORD *)v43 = *(_QWORD *)v6;
      }
      if ( *(_QWORD *)(v43 + 8) == v6 )
      {
        *(_QWORD *)(v43 + 8) = *(_QWORD *)(v6 + 8);
      }
      v27 = *(_DWORD *)(v6 + 100);
      if ( (v27 & 0x2000) == 0 && (v27 & 0x4000) == 0 && (v27 & 0x10000) == 0 )
      {
        --*(_DWORD *)(v43 + 16);
        v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v30 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
          WPP_RECORDER_AND_TRACE_SF_qiqdd(
            WPP_GLOBAL_Control->Logger,
            v28,
            v29,
            *(void **)(v30 + 70528),
            v39,
            v40,
            0x1Bu,
            (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids);
          v9 = (__int64 *)v43;
        }
      }
      if ( v6 == v9[4] )
      {
        v9[4] = 0LL;
      }
      FreeQEntry(v6, a2);
      v7 = v41;
LABEL_56:
      v6 = *v9;
    }
    v15 = W32GetUserSessionState(a1, a2);
    v18 = *(_DWORD *)(W32GetUserSessionState(v17, v16) + 21064) * (unsigned int)(unsigned __int16)v10
        + *(_QWORD *)(v15 + 21056);
    v19 = (_QWORD *)HMPkheFromPhe(v18);
    LOWORD(v10) = WORD1(v10) & 0x7FFF;
    if ( (WORD1(v10) & 0x7FFF) != *(_WORD *)(v18 + 26)
      && (_WORD)v10 != 0x7FFF
      && ((_WORD)v10 || !PsGetCurrentProcessWow64Process())
      || (*(_BYTE *)(v18 + 25) & 1) != 0
      || *(_BYTE *)(v18 + 24) != 1
      || (v11 = (_QWORD *)*v19) == 0LL )
    {
      v9 = (__int64 *)v43;
      goto LABEL_27;
    }
LABEL_8:
    if ( a6 )
    {
      v32 = a3 ? *a3 : 0LL;
      if ( v32 == *(_QWORD *)(v6 + 16) && *(_DWORD *)(v6 + 24) == -2147482652 )
      {
        v33 = HMValidateHandleNoRip(*(_QWORD *)(v6 + 40), 11);
        a1 = v33;
        if ( v33 )
        {
          if ( (*(_DWORD *)(v33 + 64) & 0x200) != 0 )
          {
            FreeDdeXact((struct _HEAD *)v33);
            v9 = (__int64 *)v43;
            DelQEntry(v43, v6, 1);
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
        v21 = 1;
        goto LABEL_21;
      }
    }
    v21 = 0;
LABEL_21:
    if ( v21 )
    {
      break;
    }
LABEL_22:
    v6 = *(_QWORD *)v6;
    v9 = (__int64 *)v43;
  }
  v20 = *(_DWORD *)(v6 + 24);
  if ( v20 >= 0x800003E1 && v20 <= 0x800003E8 )
  {
    v20 &= ~0x80000000;
  }
  a1 = a4;
  if ( a4 )
  {
    if ( a4 > a5 )
    {
      if ( v20 >= a5 && v20 <= a4 )
      {
        goto LABEL_22;
      }
    }
    else
    {
      if ( v20 < a4 )
      {
        goto LABEL_22;
      }
LABEL_59:
      if ( v20 > a5 )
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
    v41 = v7;
    goto LABEL_22;
  }
  return v6;
}
