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
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rcx
  HDC v23; // rdx
  ULONG_PTR v24; // rbx
  __int64 v26; // rcx
  HWND v27; // rax
  ULONG_PTR Destination; // [rsp+30h] [rbp-118h] BYREF
  int v29[10]; // [rsp+38h] [rbp-110h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v31; // [rsp+68h] [rbp-E0h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+70h] [rbp-D8h] BYREF
  __int128 v33; // [rsp+90h] [rbp-B8h]
  __int64 v34; // [rsp+A0h] [rbp-A8h] BYREF
  int v35; // [rsp+A8h] [rbp-A0h]
  __int64 v36; // [rsp+B0h] [rbp-98h]
  __int128 v37; // [rsp+B8h] [rbp-90h]
  __int128 v38; // [rsp+C8h] [rbp-80h]
  __int128 v39; // [rsp+D8h] [rbp-70h]
  __int128 v40; // [rsp+E8h] [rbp-60h]
  __int64 v41; // [rsp+F8h] [rbp-50h]
  __int64 v42; // [rsp+100h] [rbp-48h]

  LODWORD(Destination) = a2;
  Source = 0LL;
  v29[0] = 0;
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
  memset_0(&v34, 0, 0x68uLL);
  v14 = 0LL;
  CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
  if ( (unsigned int)GreGetObjectOwner(*((_QWORD *)a4 + 4), 1LL) != (CurrentProcessId & 0xFFFFFFFC) )
  {
    v26 = *((_QWORD *)a4 + 4);
    if ( v26 )
    {
      v27 = (HWND)WindowFromDC(v26);
      if ( v27 )
      {
        v14 = *((_QWORD *)a4 + 4);
        *((_QWORD *)a4 + 4) = _GetDC(v27);
      }
    }
  }
  v34 = v13;
  v35 = Destination;
  v36 = a3;
  *((_DWORD *)a4 + 5) = 0;
  v37 = *a4;
  v38 = a4[1];
  v39 = a4[2];
  v40 = a4[3];
  v41 = a5;
  v42 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v17 = *((_QWORD *)v12 + 64);
  v33 = *(_OWORD *)(v17 + 64);
  v31 = *(_QWORD *)(v17 + 80);
  *(_QWORD *)(*((_QWORD *)v12 + 64) + 72LL) = v13;
  if ( a1 )
  {
    v18 = *a1;
  }
  else
  {
    v18 = 0LL;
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v16);
  EtwTraceBeginCallback(12LL);
  v20 = KeUserModeCallback(12LL, (__int64)&v34, 104LL, (__int64)&Source, (__int64)v29);
  EtwTraceEndCallback(12LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
  v22 = *((_QWORD *)v12 + 64);
  *(_OWORD *)(v22 + 64) = v33;
  *(_QWORD *)(v22 + 80) = v31;
  if ( v20 < 0 || v29[0] != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v24 = Destination;
  BugCheckParameter3[2] = Destination;
  if ( v14 && (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
  {
    _ReleaseDC(*((HWND *)a4 + 4), v23);
    *((_QWORD *)a4 + 4) = v14;
  }
  return v24;
}
