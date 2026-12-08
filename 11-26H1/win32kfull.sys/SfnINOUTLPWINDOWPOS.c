/*
 * XREFs of SfnINOUTLPWINDOWPOS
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

__int64 __fastcall SfnINOUTLPWINDOWPOS(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        __int64 Destination,
        __int64 a6,
        char a7,
        __int64 a8)
{
  int v10; // r12d
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // rcx
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  volatile void *v31; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-D8h] BYREF
  __int128 v34; // [rsp+60h] [rbp-C8h] BYREF
  __int128 v35; // [rsp+70h] [rbp-B8h]
  __int64 v36; // [rsp+80h] [rbp-A8h]
  __int64 v37; // [rsp+88h] [rbp-A0h]
  __int128 v38; // [rsp+A0h] [rbp-88h]
  __int64 v39; // [rsp+B0h] [rbp-78h] BYREF
  int v40; // [rsp+B8h] [rbp-70h]
  __int64 v41; // [rsp+C0h] [rbp-68h]
  __int128 v42; // [rsp+C8h] [rbp-60h]
  __int128 v43; // [rsp+D8h] [rbp-50h]
  __int64 v44; // [rsp+E8h] [rbp-40h]
  __int64 v45; // [rsp+F0h] [rbp-38h]
  __int64 v46; // [rsp+F8h] [rbp-30h]
  volatile void *Source; // [rsp+130h] [rbp+8h] BYREF
  int v48; // [rsp+138h] [rbp+10h] BYREF

  v10 = a2;
  Source = 0LL;
  v48 = 0;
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
  memset_0(&v39, 0, 0x50uLL);
  v39 = v14;
  v40 = v10;
  v41 = a3;
  *((_DWORD *)a4 + 9) = 0;
  v42 = *a4;
  v43 = a4[1];
  v44 = *((_QWORD *)a4 + 4);
  v45 = Destination;
  v46 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v15 = *(_QWORD *)(v13 + 512);
  v38 = *(_OWORD *)(v15 + 64);
  a6 = *(_QWORD *)(v15 + 80);
  *(_QWORD *)(*(_QWORD *)(v13 + 512) + 72LL) = v14;
  v16 = 0LL;
  if ( a1 )
  {
    v16 = *a1;
  }
  *(_QWORD *)(*(_QWORD *)(v13 + 512) + 64LL) = v16;
  if ( a1 )
  {
    v17 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v13 + 512) + 80LL) = v17;
  LODWORD(Destination) = GET_USERCRIT_DISPOSITION();
  HIDWORD(Destination) = 1;
  if ( (_DWORD)Destination )
  {
    v20 = (__int64 *)PsGetCurrentThreadWin32Thread(v19, v18);
    if ( v20 )
    {
      v21 = *v20;
    }
    else
    {
      v21 = 0LL;
    }
    HIDWORD(Destination) = *(_BYTE *)(v21 + 1764) != 1;
    UserSessionSwitchLeaveCrit();
  }
  EtwTraceBeginCallback(22LL);
  v22 = KeUserModeCallback(22LL, (__int64)&v39, 80LL, (__int64)&Source, (__int64)&v48);
  EtwTraceEndCallback(22LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v23);
  v24 = *(_QWORD *)(v13 + 512);
  *(_OWORD *)(v24 + 64) = v38;
  *(_QWORD *)(v24 + 80) = a6;
  if ( v22 < 0 || v48 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v27 = Destination;
  v37 = Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    return v27;
  }
  v28 = (__int64 *)PsGetCurrentThreadWin32Thread(v26, v25);
  if ( v28 )
  {
    v29 = *v28;
  }
  else
  {
    v29 = 0LL;
  }
  v30 = *(_QWORD *)(v29 + 544);
  if ( !v30 || (*(_DWORD *)(v30 + 84) & 1) == 0 || *(__int128 **)(v30 + 96) != a4 )
  {
    v31 = (volatile void *)*((_QWORD *)Source + 2);
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    RtlCopyFromUser(&v34, v31, 0x28uLL);
    *a4 = v34;
    a4[1] = v35;
    *((_QWORD *)a4 + 4) = v36;
    return v27;
  }
  return 0LL;
}
