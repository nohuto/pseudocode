/*
 * XREFs of ?AllocQEntryEx@@YAPEAUtagQMSG@@PEAUtagMLIST@@PEAU1@W4_AllocQEntryPosition@@@Z
 * Callers:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PostInputMessageWithSourceIdentity@@YA_NPEAUtagQ@@I_K_JK11W4PostInputFlags@@AEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostInputDelegation@@AEBUPostInputOptions@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _PostThreadMessageEx
 *     PostInputMessage
 * Callees:
 *     memset_0
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_qqdd
 */

_DWORD *__fastcall AllocQEntryEx(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  _DWORD *v5; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 UserSessionState; // rax
  _DWORD *v12; // rax
  int v13; // eax
  _QWORD *v14; // rax
  char v15; // bp
  char v16; // r15
  __int64 v17; // rax
  __int64 v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // [rsp+20h] [rbp-58h]
  __int64 v22; // [rsp+28h] [rbp-50h]
  __int64 v23; // [rsp+30h] [rbp-48h]
  __int64 v24; // [rsp+38h] [rbp-40h]

  v4 = a3;
  v5 = a2;
  v7 = *(unsigned int *)(W32GetUserSessionState(a1, a2, a3, a4) + 70440);
  if ( *(_DWORD *)(a1 + 16) >= (unsigned int)v7 )
  {
    UserSetLastError(1816);
    return 0LL;
  }
  if ( !v5 )
  {
    UserSessionState = W32GetUserSessionState(v8, v7, v9, v10);
    v12 = (_DWORD *)Win32AllocateFromPagedLookasideList(*(_QWORD *)(UserSessionState + 17912));
    v5 = v12;
    if ( !v12 )
    {
      UserSetLastError(8);
      return 0LL;
    }
    memset_0(v12, 0, 0xC0uLL);
  }
  v13 = 8;
  if ( *(_DWORD *)(a1 + 20) != 2 )
  {
    v13 = 4;
  }
  v5[25] |= v13;
  v14 = *(_QWORD **)(a1 + 8);
  if ( !v14 )
  {
    *(_QWORD *)a1 = v5;
    *(_QWORD *)(a1 + 8) = v5;
LABEL_9:
    *(_QWORD *)(a1 + 32) = 0LL;
    goto LABEL_10;
  }
  if ( v4 == 2 )
  {
    if ( *(_QWORD *)(a1 + 32) )
    {
      *((_QWORD *)v5 + 1) = *(_QWORD *)(a1 + 32);
      *(_QWORD *)v5 = **(_QWORD **)(a1 + 32);
      v19 = *(_QWORD *)(a1 + 32);
      if ( *(_QWORD *)v19 )
      {
        *(_QWORD *)(*(_QWORD *)v19 + 8LL) = v5;
      }
      v20 = *(_QWORD **)(a1 + 32);
      if ( v20 == *(_QWORD **)(a1 + 8) )
      {
        *(_QWORD *)(a1 + 8) = v5;
      }
      *v20 = v5;
      goto LABEL_9;
    }
  }
  else if ( v4 )
  {
    *v14 = v5;
    *((_QWORD *)v5 + 1) = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = v5;
    goto LABEL_10;
  }
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v5;
  *(_QWORD *)v5 = *(_QWORD *)a1;
  *(_QWORD *)a1 = v5;
LABEL_10:
  ++*(_DWORD *)(a1 + 16);
  v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v9, v10);
    WPP_RECORDER_AND_TRACE_SF_qqdd(WPP_GLOBAL_Control->Logger, v15, v16, *(void **)(v17 + 70528), v21, v22, v23, v24);
  }
  return v5;
}
