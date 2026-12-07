/*
 * XREFs of SfnOPTOUTLPDWORDOPTOUTLPDWORD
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
 *     RtlCopyFromUser
 *     RtlReadULongFromUser
 *     SetLastNtError
 */

__int64 __fastcall SfnOPTOUTLPDWORDOPTOUTLPDWORD(
        __int64 *a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        __int64 Destination,
        __int64 a6,
        char a7,
        __int64 a8)
{
  int v10; // r14d
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // ebx
  __int64 *v22; // rax
  __int64 v23; // rcx
  int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rbx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v30; // [rsp+70h] [rbp-68h] BYREF
  int v31; // [rsp+78h] [rbp-60h]
  int v32; // [rsp+7Ch] [rbp-5Ch]
  __int64 v33; // [rsp+80h] [rbp-58h]
  __int64 v34; // [rsp+88h] [rbp-50h]
  __int64 v35; // [rsp+90h] [rbp-48h]
  __int128 v36; // [rsp+A0h] [rbp-38h]
  volatile void *Source; // [rsp+E0h] [rbp+8h] BYREF
  int v38; // [rsp+E8h] [rbp+10h] BYREF

  v10 = a2;
  Source = 0LL;
  v38 = 0;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v13 = *CurrentThreadWin32Thread;
  }
  else
  {
    v13 = 0LL;
  }
  if ( a1 )
  {
    v14 = a1[5] - *(_QWORD *)(v13 + 504);
  }
  else
  {
    v14 = 0LL;
  }
  v32 = 0;
  v30 = v14;
  v31 = v10;
  v33 = Destination;
  v34 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *(_QWORD *)(v13 + 512);
  v36 = *(_OWORD *)(v16 + 64);
  a6 = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(*(_QWORD *)(v13 + 512) + 72LL) = v14;
  v17 = 0LL;
  if ( a1 )
  {
    v17 = *a1;
  }
  *(_QWORD *)(*(_QWORD *)(v13 + 512) + 64LL) = v17;
  if ( a1 )
  {
    v18 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v13 + 512) + 80LL) = v18;
  LODWORD(Destination) = GET_USERCRIT_DISPOSITION(v18, v15);
  v21 = 1;
  HIDWORD(Destination) = 1;
  if ( (_DWORD)Destination )
  {
    v22 = (__int64 *)PsGetCurrentThreadWin32Thread(v20, v19);
    if ( v22 )
    {
      v23 = *v22;
    }
    else
    {
      v23 = 0LL;
    }
    if ( *(_BYTE *)(v23 + 1764) == 1 )
    {
      v21 = 0;
    }
    HIDWORD(Destination) = v21;
    UserSessionSwitchLeaveCrit();
  }
  EtwTraceBeginCallback(31LL);
  v24 = KeUserModeCallback(31LL, (__int64)&v30, 32LL, (__int64)&Source, (__int64)&v38);
  EtwTraceEndCallback(31LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v25);
  v26 = *(_QWORD *)(v13 + 512);
  *(_OWORD *)(v26 + 64) = v36;
  *(_QWORD *)(v26 + 80) = a6;
  if ( v24 < 0 || v38 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v27 = Destination;
  v35 = Destination;
  if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
  {
    if ( a3 )
    {
      *a3 = RtlReadULongFromUser(*((unsigned int **)Source + 2));
    }
    if ( a4 )
    {
      *a4 = RtlReadULongFromUser((unsigned int *)(*((_QWORD *)Source + 2) + 4LL));
    }
  }
  return v27;
}
