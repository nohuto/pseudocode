/*
 * XREFs of SfnDWORDOPTINLPMSG
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 *     xxxDispatchMessage
 *     xxxHkCallHook
 *     xxxSendMessageCallback
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

ULONG_PTR __fastcall SfnDWORDOPTINLPMSG(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        ULONG_PTR Destination,
        __int64 a6)
{
  int v8; // r12d
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v11; // rsi
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // ebx
  __int64 *v19; // rax
  __int64 v20; // rcx
  int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rcx
  ULONG_PTR result; // rax
  ULONG_PTR BugCheckParameter3[4]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v26; // [rsp+70h] [rbp-98h]
  __int64 v27; // [rsp+80h] [rbp-88h] BYREF
  int v28; // [rsp+88h] [rbp-80h]
  __int64 v29; // [rsp+90h] [rbp-78h]
  BOOL v30; // [rsp+98h] [rbp-70h]
  __int64 v31; // [rsp+A0h] [rbp-68h]
  __int64 v32; // [rsp+A8h] [rbp-60h]
  __int128 v33; // [rsp+B0h] [rbp-58h]
  __int128 v34; // [rsp+C0h] [rbp-48h]
  __int128 v35; // [rsp+D0h] [rbp-38h]
  volatile void *Source; // [rsp+110h] [rbp+8h] BYREF
  int v37; // [rsp+118h] [rbp+10h] BYREF

  v8 = a2;
  Source = 0LL;
  v37 = 0;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v11 = *CurrentThreadWin32Thread;
  }
  else
  {
    v11 = 0LL;
  }
  if ( a1 )
  {
    v12 = a1[5] - *(_QWORD *)(v11 + 504);
  }
  else
  {
    v12 = 0LL;
  }
  memset_0(&v27, 0, 0x60uLL);
  v27 = v12;
  v28 = v8;
  v29 = a3;
  if ( a4 )
  {
    *((_DWORD *)a4 + 3) = 0;
    *((_DWORD *)a4 + 11) = 0;
  }
  v30 = a4 != 0LL;
  if ( a4 )
  {
    v33 = *a4;
    v34 = a4[1];
    v35 = a4[2];
  }
  v31 = Destination;
  v32 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v13 = *(_QWORD *)(v11 + 512);
  v26 = *(_OWORD *)(v13 + 64);
  a6 = *(_QWORD *)(v13 + 80);
  *(_QWORD *)(*(_QWORD *)(v11 + 512) + 72LL) = v12;
  v14 = 0LL;
  if ( a1 )
  {
    v14 = *a1;
  }
  *(_QWORD *)(*(_QWORD *)(v11 + 512) + 64LL) = v14;
  if ( a1 )
  {
    v15 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v15 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v11 + 512) + 80LL) = v15;
  LODWORD(Destination) = GET_USERCRIT_DISPOSITION();
  v18 = 1;
  HIDWORD(Destination) = 1;
  if ( (_DWORD)Destination )
  {
    v19 = (__int64 *)PsGetCurrentThreadWin32Thread(v17, v16);
    if ( v19 )
    {
      v20 = *v19;
    }
    else
    {
      v20 = 0LL;
    }
    if ( *(_BYTE *)(v20 + 1764) == 1 )
    {
      v18 = 0;
    }
    HIDWORD(Destination) = v18;
    UserSessionSwitchLeaveCrit();
  }
  EtwTraceBeginCallback(4LL);
  v21 = KeUserModeCallback(4LL, (__int64)&v27, 96LL, (__int64)&Source, (__int64)&v37);
  EtwTraceEndCallback(4LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v22);
  v23 = *(_QWORD *)(v11 + 512);
  *(_OWORD *)(v23 + 64) = v26;
  *(_QWORD *)(v23 + 80) = a6;
  if ( v21 < 0 || v37 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  BugCheckParameter3[2] = Destination;
  return result;
}
