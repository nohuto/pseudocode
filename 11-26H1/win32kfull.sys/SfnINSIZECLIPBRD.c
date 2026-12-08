/*
 * XREFs of SfnINSIZECLIPBRD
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
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall SfnINSIZECLIPBRD(__int64 *a1, int a2, __int64 a3, __int128 *a4, __int64 a5, __int64 a6)
{
  __int64 v10; // rbx
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // rsi
  __int64 v13; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int128 v17; // xmm6
  __int64 v18; // xmm7_8
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // edi
  __int64 v22; // rdx
  __int64 v23; // rax
  int v25; // [rsp+30h] [rbp-E8h] BYREF
  _QWORD Destination[5]; // [rsp+38h] [rbp-E0h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-B8h] BYREF
  ULONG_PTR BugCheckParameter3[4]; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+88h] [rbp-90h] BYREF
  int v30; // [rsp+90h] [rbp-88h]
  int v31; // [rsp+94h] [rbp-84h]
  __int64 v32; // [rsp+98h] [rbp-80h]
  __int128 v33; // [rsp+A0h] [rbp-78h]
  __int64 v34; // [rsp+B0h] [rbp-68h]
  __int64 v35; // [rsp+B8h] [rbp-60h]

  v10 = 0LL;
  Source = 0LL;
  v25 = 0;
  v11 = PtiCurrent();
  v12 = v11;
  if ( a1 )
  {
    v13 = a1[5] - *((_QWORD *)v11 + 63);
  }
  else
  {
    v13 = 0LL;
  }
  v31 = 0;
  v33 = 0LL;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v15 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v15 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)CurrentProcessWin32Process >> 64) & CurrentProcessWin32Process;
  }
  if ( RtlAreAllAccessesGranted(*(_DWORD *)(v15 + 688), 4u) )
  {
    v29 = v13;
    v30 = a2;
    v32 = a3;
    v33 = *a4;
    v34 = a5;
    v35 = a6;
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
    v16 = *((_QWORD *)v12 + 64);
    v17 = *(_OWORD *)(v16 + 64);
    v18 = *(_QWORD *)(v16 + 80);
    *(_QWORD *)(v16 + 72) = v13;
    v19 = 0LL;
    if ( a1 )
    {
      v19 = *a1;
    }
    *(_QWORD *)(*((_QWORD *)v12 + 64) + 64LL) = v19;
    if ( a1 )
    {
      v20 = *(_QWORD *)(a1[5] + 224);
    }
    else
    {
      v20 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v12 + 64) + 80LL) = v20;
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
    EtwTraceBeginCallback(24LL);
    v21 = KeUserModeCallback(24LL, (__int64)&v29, 56LL, (__int64)&Source, (__int64)&v25);
    EtwTraceEndCallback(24LL);
    LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v22);
    v23 = *((_QWORD *)v12 + 64);
    *(_OWORD *)(v23 + 64) = v17;
    *(_QWORD *)(v23 + 80) = v18;
    if ( v21 < 0 || v25 != 24 )
    {
      return 0LL;
    }
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v10 = Destination[0];
    BugCheckParameter3[2] = Destination[0];
  }
  return v10;
}
