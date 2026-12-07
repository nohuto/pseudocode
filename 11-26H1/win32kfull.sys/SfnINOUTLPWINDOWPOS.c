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
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 *v21; // rax
  __int64 v22; // rcx
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  volatile void *v32; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-D8h] BYREF
  __int128 v35; // [rsp+60h] [rbp-C8h] BYREF
  __int128 v36; // [rsp+70h] [rbp-B8h]
  __int64 v37; // [rsp+80h] [rbp-A8h]
  __int64 v38; // [rsp+88h] [rbp-A0h]
  __int128 v39; // [rsp+A0h] [rbp-88h]
  __int64 v40; // [rsp+B0h] [rbp-78h] BYREF
  int v41; // [rsp+B8h] [rbp-70h]
  __int64 v42; // [rsp+C0h] [rbp-68h]
  __int128 v43; // [rsp+C8h] [rbp-60h]
  __int128 v44; // [rsp+D8h] [rbp-50h]
  __int64 v45; // [rsp+E8h] [rbp-40h]
  __int64 v46; // [rsp+F0h] [rbp-38h]
  __int64 v47; // [rsp+F8h] [rbp-30h]
  volatile void *Source; // [rsp+130h] [rbp+8h] BYREF
  int v49; // [rsp+138h] [rbp+10h] BYREF

  v10 = a2;
  Source = 0LL;
  v49 = 0;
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
  memset_0(&v40, 0, 0x50uLL);
  v40 = v14;
  v41 = v10;
  v42 = a3;
  *((_DWORD *)a4 + 9) = 0;
  v43 = *a4;
  v44 = a4[1];
  v45 = *((_QWORD *)a4 + 4);
  v46 = Destination;
  v47 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *(_QWORD *)(v13 + 512);
  v39 = *(_OWORD *)(v16 + 64);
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
  HIDWORD(Destination) = 1;
  if ( (_DWORD)Destination )
  {
    v21 = (__int64 *)PsGetCurrentThreadWin32Thread(v20, v19);
    if ( v21 )
    {
      v22 = *v21;
    }
    else
    {
      v22 = 0LL;
    }
    HIDWORD(Destination) = *(_BYTE *)(v22 + 1764) != 1;
    UserSessionSwitchLeaveCrit();
  }
  EtwTraceBeginCallback(22LL);
  v23 = KeUserModeCallback(22LL, (__int64)&v40, 80LL, (__int64)&Source, (__int64)&v49);
  EtwTraceEndCallback(22LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v24);
  v25 = *(_QWORD *)(v13 + 512);
  *(_OWORD *)(v25 + 64) = v39;
  *(_QWORD *)(v25 + 80) = a6;
  if ( v23 < 0 || v49 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v28 = Destination;
  v38 = Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    return v28;
  }
  v29 = (__int64 *)PsGetCurrentThreadWin32Thread(v27, v26);
  if ( v29 )
  {
    v30 = *v29;
  }
  else
  {
    v30 = 0LL;
  }
  v31 = *(_QWORD *)(v30 + 544);
  if ( !v31 || (*(_DWORD *)(v31 + 84) & 1) == 0 || *(__int128 **)(v31 + 96) != a4 )
  {
    v32 = (volatile void *)*((_QWORD *)Source + 2);
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    RtlCopyFromUser(&v35, v32, 0x28uLL);
    *a4 = v35;
    a4[1] = v36;
    *((_QWORD *)a4 + 4) = v37;
    return v28;
  }
  return 0LL;
}
