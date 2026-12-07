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
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // edi
  __int64 v22; // rdx
  __int64 v23; // rax
  HDC v24; // rdx
  int v26; // [rsp+30h] [rbp-118h] BYREF
  _QWORD Destination[5]; // [rsp+38h] [rbp-110h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-E0h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+70h] [rbp-D8h] BYREF
  __int128 v31; // [rsp+90h] [rbp-B8h]
  __int64 v32; // [rsp+A0h] [rbp-A8h] BYREF
  int v33; // [rsp+A8h] [rbp-A0h]
  __int64 v34; // [rsp+B0h] [rbp-98h]
  HWND hWnd[2]; // [rsp+B8h] [rbp-90h]
  __int128 v36; // [rsp+C8h] [rbp-80h]
  __int128 v37; // [rsp+D8h] [rbp-70h]
  __int128 v38; // [rsp+E8h] [rbp-60h]
  __int64 v39; // [rsp+F8h] [rbp-50h]
  __int64 v40; // [rsp+100h] [rbp-48h]
  __int64 v41; // [rsp+108h] [rbp-40h]

  v10 = 0LL;
  Source = 0LL;
  v26 = 0;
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
  memset_0(&v32, 0, 0x70uLL);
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
  v32 = v13;
  v33 = a2;
  v34 = a3;
  *(_DWORD *)(a4 + 68) = 0;
  *(_OWORD *)hWnd = *(_OWORD *)a4;
  v36 = *(_OWORD *)(a4 + 16);
  v37 = *(_OWORD *)(a4 + 32);
  v38 = *(_OWORD *)(a4 + 48);
  v39 = *(_QWORD *)(a4 + 64);
  v40 = a5;
  v41 = a6;
  v16 = (HWND)WindowFromDC(*(_QWORD *)a4);
  hWnd[0] = (HWND)_GetDC(v16);
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v18 = *((_QWORD *)v12 + 64);
  v31 = *(_OWORD *)(v18 + 64);
  v29 = *(_QWORD *)(v18 + 80);
  *(_QWORD *)(*((_QWORD *)v12 + 64) + 72LL) = v13;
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination, v17);
  EtwTraceBeginCallback(23LL);
  v21 = KeUserModeCallback(23LL, (__int64)&v32, 112LL, (__int64)&Source, (__int64)&v26);
  EtwTraceEndCallback(23LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v22);
  v23 = *((_QWORD *)v12 + 64);
  *(_OWORD *)(v23 + 64) = v31;
  *(_QWORD *)(v23 + 80) = v29;
  if ( v21 >= 0 && v26 == 24 )
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v10 = Destination[0];
    BugCheckParameter3[2] = Destination[0];
    _ReleaseDC(hWnd[0], v24);
    return v10;
  }
  return 0LL;
}
