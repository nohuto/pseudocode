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
  unsigned __int64 v21; // rcx
  int v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  unsigned __int64 v27; // r15
  __int64 CurrentProcessWow64Process; // rax
  _DWORD *v29; // rax
  unsigned int v30; // r15d
  unsigned int v31; // r12d
  __int64 v32; // rdx
  __int64 v33; // rax
  int PointerFrameInfoInternal; // eax
  __int64 UserSessionState; // rax
  __int64 v36; // rax
  unsigned int v37; // [rsp+50h] [rbp-F8h] BYREF
  struct tagTHREADINFO *v38; // [rsp+58h] [rbp-F0h] BYREF
  unsigned int v39[4]; // [rsp+A0h] [rbp-A8h]
  _OWORD Source[9]; // [rsp+B0h] [rbp-98h] BYREF
  unsigned int v41; // [rsp+150h] [rbp+8h] BYREF
  unsigned int v42; // [rsp+158h] [rbp+10h]
  int v43; // [rsp+160h] [rbp+18h]
  int v44; // [rsp+168h] [rbp+20h]

  v44 = a4;
  v43 = a3;
  v42 = a2;
  v9 = a3;
  *(_QWORD *)v39 = 0LL;
  v12 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v38, 1LL, a3);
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
      v22 = 87;
LABEL_15:
      v12 = (int)v13;
LABEL_16:
      UserSetLastError(v22);
      goto LABEL_17;
    }
  }
  if ( a4 && (*((_DWORD *)v38 + 340) & 0x100LL) != 0 )
  {
    v22 = 5;
    goto LABEL_15;
  }
  ULongFromUser = RtlReadULongFromUser(a6);
  v18 = ULongFromUser;
  v41 = ULongFromUser;
  v19 = RtlReadULongFromUser(a7);
  v37 = v19;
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
    v21 = v18 * v19;
    if ( v21 > 0xFFFFFFFF )
    {
      goto LABEL_14;
    }
    v27 = v14 * (unsigned int)v21;
    *(_QWORD *)v39 = v27;
    if ( v27 > 0xFFFFFFFF )
    {
      goto LABEL_14;
    }
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v21, 0LL);
    ProbeForWrite(v16, (unsigned int)v27, CurrentProcessWow64Process != 0 ? 1 : 4);
  }
  else
  {
    LODWORD(v27) = v39[0];
  }
  if ( a1 == 1 )
  {
    v29 = (_DWORD *)*((_QWORD *)PtiCurrent() + 192);
    if ( !v29 || (*v29 & 1) == 0 )
    {
      v12 = 0;
      v22 = 87;
      goto LABEL_16;
    }
    v30 = 1;
    v31 = 1;
    if ( v16 )
    {
      v32 = *((_QWORD *)PtiCurrent() + 192);
      Source[0] = *(_OWORD *)(v32 + 24);
      Source[1] = *(_OWORD *)(v32 + 40);
      Source[2] = *(_OWORD *)(v32 + 56);
      Source[3] = *(_OWORD *)(v32 + 72);
      Source[4] = *(_OWORD *)(v32 + 88);
      Source[5] = *(_OWORD *)(v32 + 104);
      RtlCopyToUser(v16, Source, 0x60uLL);
    }
LABEL_27:
    RtlWriteULongToUser(v15, v30);
    RtlWriteULongToUser(a7, v31);
    goto LABEL_17;
  }
  if ( v44 )
  {
    UserSessionState = W32GetUserSessionState(v20, 0LL);
    PointerFrameInfoInternal = CTouchProcessor::GetPointerFrameInfoInternal(
                                 *(CTouchProcessor **)(UserSessionState + 3248),
                                 v38,
                                 a1,
                                 v42,
                                 v43,
                                 v27,
                                 &v41,
                                 &v37,
                                 &v16->pointerInfo);
    v30 = v41;
    v31 = v37;
  }
  else
  {
    v31 = 1;
    if ( v43 )
    {
      v36 = W32GetUserSessionState(v20, 0LL);
      PointerFrameInfoInternal = CTouchProcessor::GetPointerInfoHistoryInternal(
                                   *(CTouchProcessor **)(v36 + 3248),
                                   v38,
                                   a1,
                                   v42,
                                   v27,
                                   &v41,
                                   (unsigned __int8 *)v16);
      v30 = v41;
    }
    else
    {
      v30 = 1;
      v33 = W32GetUserSessionState(v20, 0LL);
      PointerFrameInfoInternal = CTouchProcessor::GetPointerInfoInternal(
                                   *(PERESOURCE **)(v33 + 3248),
                                   v38,
                                   a1,
                                   v42,
                                   v39[0],
                                   v16);
    }
  }
  v12 = PointerFrameInfoInternal;
  if ( PointerFrameInfoInternal )
  {
    goto LABEL_27;
  }
LABEL_17:
  UserSessionSwitchLeaveCritWithNonPaged(v24, v23, v25);
  return v12;
}
