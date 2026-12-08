/*
 * XREFs of SfnINPAINTCLIPBRD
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
 *     _WindowFromDC
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall SfnINPAINTCLIPBRD(__int64 *a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v10; // rbx
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // rsi
  __int64 v13; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rcx
  HWND v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // edi
  __int64 v21; // rdx
  __int64 v22; // rax
  HDC v23; // rdx
  int v25; // [rsp+30h] [rbp-118h] BYREF
  _QWORD Destination[5]; // [rsp+38h] [rbp-110h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-E0h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+70h] [rbp-D8h] BYREF
  __int128 v30; // [rsp+90h] [rbp-B8h]
  __int64 v31; // [rsp+A0h] [rbp-A8h] BYREF
  int v32; // [rsp+A8h] [rbp-A0h]
  __int64 v33; // [rsp+B0h] [rbp-98h]
  HWND hWnd[2]; // [rsp+B8h] [rbp-90h]
  __int128 v35; // [rsp+C8h] [rbp-80h]
  __int128 v36; // [rsp+D8h] [rbp-70h]
  __int128 v37; // [rsp+E8h] [rbp-60h]
  __int64 v38; // [rsp+F8h] [rbp-50h]
  __int64 v39; // [rsp+100h] [rbp-48h]
  __int64 v40; // [rsp+108h] [rbp-40h]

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
  memset_0(&v31, 0, 0x70uLL);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v15 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v15 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)CurrentProcessWin32Process >> 64) & CurrentProcessWin32Process;
  }
  if ( !RtlAreAllAccessesGranted(*(_DWORD *)(v15 + 688), 4u) )
  {
    return v10;
  }
  v31 = v13;
  v32 = a2;
  v33 = a3;
  *(_DWORD *)(a4 + 68) = 0;
  *(_OWORD *)hWnd = *(_OWORD *)a4;
  v35 = *(_OWORD *)(a4 + 16);
  v36 = *(_OWORD *)(a4 + 32);
  v37 = *(_OWORD *)(a4 + 48);
  v38 = *(_QWORD *)(a4 + 64);
  v39 = a5;
  v40 = a6;
  v16 = (HWND)WindowFromDC(*(_QWORD *)a4);
  hWnd[0] = (HWND)_GetDC(v16);
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v17 = *((_QWORD *)v12 + 64);
  v30 = *(_OWORD *)(v17 + 64);
  v28 = *(_QWORD *)(v17 + 80);
  *(_QWORD *)(*((_QWORD *)v12 + 64) + 72LL) = v13;
  v18 = 0LL;
  if ( a1 )
  {
    v18 = *a1;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 64) + 64LL) = v18;
  if ( a1 )
  {
    v19 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v19 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 64) + 80LL) = v19;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  EtwTraceBeginCallback(23LL);
  v20 = KeUserModeCallback(23LL, (__int64)&v31, 112LL, (__int64)&Source, (__int64)&v25);
  EtwTraceEndCallback(23LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
  v22 = *((_QWORD *)v12 + 64);
  *(_OWORD *)(v22 + 64) = v30;
  *(_QWORD *)(v22 + 80) = v28;
  if ( v20 >= 0 && v25 == 24 )
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v10 = Destination[0];
    BugCheckParameter3[2] = Destination[0];
    _ReleaseDC(hWnd[0], v23);
    return v10;
  }
  return 0LL;
}
