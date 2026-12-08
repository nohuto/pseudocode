/*
 * XREFs of SfnINLPDRAWITEMSTRUCT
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

ULONG_PTR __fastcall SfnINLPDRAWITEMSTRUCT(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // r15
  __int64 v13; // r14
  __int64 v14; // r12
  unsigned int CurrentProcessId; // ebx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  HDC v22; // rdx
  ULONG_PTR v23; // rbx
  __int64 v25; // rcx
  HWND v26; // rax
  ULONG_PTR Destination; // [rsp+30h] [rbp-118h] BYREF
  int v28[10]; // [rsp+38h] [rbp-110h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v30; // [rsp+68h] [rbp-E0h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+70h] [rbp-D8h] BYREF
  __int128 v32; // [rsp+90h] [rbp-B8h]
  __int64 v33; // [rsp+A0h] [rbp-A8h] BYREF
  int v34; // [rsp+A8h] [rbp-A0h]
  __int64 v35; // [rsp+B0h] [rbp-98h]
  __int128 v36; // [rsp+B8h] [rbp-90h]
  __int128 v37; // [rsp+C8h] [rbp-80h]
  __int128 v38; // [rsp+D8h] [rbp-70h]
  __int128 v39; // [rsp+E8h] [rbp-60h]
  __int64 v40; // [rsp+F8h] [rbp-50h]
  __int64 v41; // [rsp+100h] [rbp-48h]

  LODWORD(Destination) = a2;
  Source = 0LL;
  v28[0] = 0;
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
  memset_0(&v33, 0, 0x68uLL);
  v14 = 0LL;
  CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
  if ( (unsigned int)GreGetObjectOwner(*((_QWORD *)a4 + 4), 1LL) != (CurrentProcessId & 0xFFFFFFFC) )
  {
    v25 = *((_QWORD *)a4 + 4);
    if ( v25 )
    {
      v26 = (HWND)WindowFromDC(v25);
      if ( v26 )
      {
        v14 = *((_QWORD *)a4 + 4);
        *((_QWORD *)a4 + 4) = _GetDC(v26);
      }
    }
  }
  v33 = v13;
  v34 = Destination;
  v35 = a3;
  *((_DWORD *)a4 + 5) = 0;
  v36 = *a4;
  v37 = a4[1];
  v38 = a4[2];
  v39 = a4[3];
  v40 = a5;
  v41 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v12 + 64);
  v32 = *(_OWORD *)(v16 + 64);
  v30 = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(*((_QWORD *)v12 + 64) + 72LL) = v13;
  if ( a1 )
  {
    v17 = *a1;
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 64) + 64LL) = v17;
  if ( a1 )
  {
    v18 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 64) + 80LL) = v18;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  EtwTraceBeginCallback(12LL);
  v19 = KeUserModeCallback(12LL, (__int64)&v33, 104LL, (__int64)&Source, (__int64)v28);
  EtwTraceEndCallback(12LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v12 + 64);
  *(_OWORD *)(v21 + 64) = v32;
  *(_QWORD *)(v21 + 80) = v30;
  if ( v19 < 0 || v28[0] != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v23 = Destination;
  BugCheckParameter3[2] = Destination;
  if ( v14 && (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
  {
    _ReleaseDC(*((HWND *)a4 + 4), v22);
    *((_QWORD *)a4 + 4) = v14;
  }
  return v23;
}
