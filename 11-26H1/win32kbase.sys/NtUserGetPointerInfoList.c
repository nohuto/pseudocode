/*
 * XREFs of NtUserGetPointerInfoList
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetPointerFrameInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKHKPEAI1PEAE@Z
 *     ?GetPointerInfoHistoryInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKKPEAIPEAE@Z
 *     ?GetPointerInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKKPEAUtagPOINTER_INFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GetPointerInfoSize
 *     RtlCopyToUser
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerInfoList(
        int a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned int *a7,
        struct tagPOINTER_TOUCH_INFO *Address)
{
  int v9; // r14d
  int v12; // esi
  unsigned int *v13; // rdx
  __int64 v14; // r12
  unsigned int *v15; // rbx
  struct tagPOINTER_TOUCH_INFO *v16; // r14
  unsigned int ULongFromUser; // eax
  __int64 v18; // r15
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned __int64 v22; // rcx
  int v23; // ecx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned __int64 v28; // r15
  __int64 CurrentProcessWow64Process; // rax
  _DWORD *v30; // rax
  unsigned int v31; // r15d
  unsigned int v32; // r12d
  __int64 v33; // rdx
  __int64 v34; // rax
  int PointerFrameInfoInternal; // eax
  __int64 UserSessionState; // rax
  __int64 v37; // rax
  unsigned int v38; // [rsp+50h] [rbp-F8h] BYREF
  struct tagTHREADINFO *v39; // [rsp+58h] [rbp-F0h] BYREF
  unsigned int v40[4]; // [rsp+A0h] [rbp-A8h]
  _OWORD Source[9]; // [rsp+B0h] [rbp-98h] BYREF
  unsigned int v42; // [rsp+150h] [rbp+8h] BYREF
  unsigned int v43; // [rsp+158h] [rbp+10h]
  int v44; // [rsp+160h] [rbp+18h]
  int v45; // [rsp+168h] [rbp+20h]

  v45 = a4;
  v44 = a3;
  v43 = a2;
  v9 = a3;
  *(_QWORD *)v40 = 0LL;
  v12 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v39, 1LL, a3);
  LODWORD(v13) = 0;
  if ( !a1 )
  {
    goto LABEL_14;
  }
  if ( HIWORD(a1) )
  {
    goto LABEL_14;
  }
  v14 = a5;
  if ( !a5 )
  {
    goto LABEL_14;
  }
  if ( (_DWORD)v14 != (unsigned int)GetPointerInfoSize(a2) )
  {
    goto LABEL_14;
  }
  v15 = a6;
  if ( !a6 || a7 == v13 )
  {
    goto LABEL_14;
  }
  if ( v9 || a4 )
  {
    v16 = Address;
  }
  else
  {
    v16 = Address;
    if ( !Address )
    {
LABEL_14:
      v23 = 87;
LABEL_15:
      v12 = (int)v13;
LABEL_16:
      UserSetLastError(v23);
      goto LABEL_17;
    }
  }
  if ( a4 && (*((_DWORD *)v39 + 340) & 0x100LL) != 0 )
  {
    v23 = 5;
    goto LABEL_15;
  }
  ULongFromUser = RtlReadULongFromUser(a6);
  v18 = ULongFromUser;
  v42 = ULongFromUser;
  v19 = RtlReadULongFromUser(a7);
  v38 = v19;
  LODWORD(v13) = 0;
  if ( v16 )
  {
    if ( !(_DWORD)v18 )
    {
      goto LABEL_14;
    }
    if ( !v19 )
    {
      goto LABEL_14;
    }
    v22 = v18 * v19;
    if ( v22 > 0xFFFFFFFF )
    {
      goto LABEL_14;
    }
    v28 = v14 * (unsigned int)v22;
    *(_QWORD *)v40 = v28;
    if ( v28 > 0xFFFFFFFF )
    {
      goto LABEL_14;
    }
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v22, 0LL);
    ProbeForWrite(v16, (unsigned int)v28, CurrentProcessWow64Process != 0 ? 1 : 4);
  }
  else
  {
    LODWORD(v28) = v40[0];
  }
  if ( a1 == 1 )
  {
    v30 = (_DWORD *)*((_QWORD *)PtiCurrent() + 192);
    if ( !v30 || (*v30 & 1) == 0 )
    {
      v12 = 0;
      v23 = 87;
      goto LABEL_16;
    }
    v31 = 1;
    v32 = 1;
    if ( v16 )
    {
      v33 = *((_QWORD *)PtiCurrent() + 192);
      Source[0] = *(_OWORD *)(v33 + 24);
      Source[1] = *(_OWORD *)(v33 + 40);
      Source[2] = *(_OWORD *)(v33 + 56);
      Source[3] = *(_OWORD *)(v33 + 72);
      Source[4] = *(_OWORD *)(v33 + 88);
      Source[5] = *(_OWORD *)(v33 + 104);
      RtlCopyToUser(v16, Source, 0x60uLL);
    }
LABEL_27:
    RtlWriteULongToUser(v15, v31);
    RtlWriteULongToUser(a7, v32);
    goto LABEL_17;
  }
  if ( v45 )
  {
    UserSessionState = W32GetUserSessionState(v20, 0LL, v21);
    PointerFrameInfoInternal = CTouchProcessor::GetPointerFrameInfoInternal(
                                 *(CTouchProcessor **)(UserSessionState + 3248),
                                 v39,
                                 a1,
                                 v43,
                                 v44,
                                 v28,
                                 &v42,
                                 &v38,
                                 &v16->pointerInfo);
    v31 = v42;
    v32 = v38;
  }
  else
  {
    v32 = 1;
    if ( v44 )
    {
      v37 = W32GetUserSessionState(v20, 0LL, v21);
      PointerFrameInfoInternal = CTouchProcessor::GetPointerInfoHistoryInternal(
                                   *(CTouchProcessor **)(v37 + 3248),
                                   v39,
                                   a1,
                                   v43,
                                   v28,
                                   &v42,
                                   (unsigned __int8 *)v16);
      v31 = v42;
    }
    else
    {
      v31 = 1;
      v34 = W32GetUserSessionState(v20, 0LL, v21);
      PointerFrameInfoInternal = CTouchProcessor::GetPointerInfoInternal(
                                   *(PERESOURCE **)(v34 + 3248),
                                   v39,
                                   a1,
                                   v43,
                                   v40[0],
                                   v16);
    }
  }
  v12 = PointerFrameInfoInternal;
  if ( PointerFrameInfoInternal )
  {
    goto LABEL_27;
  }
LABEL_17:
  UserSessionSwitchLeaveCritWithNonPaged(v25, v24, v26);
  return v12;
}
