/*
 * XREFs of SfnOUTLPSCROLLBARINFO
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
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall SfnOUTLPSCROLLBARINFO(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rcx
  volatile void *v24; // rdx
  int v26; // [rsp+30h] [rbp-168h] BYREF
  _QWORD Destination[5]; // [rsp+38h] [rbp-160h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-138h] BYREF
  __int64 v29; // [rsp+68h] [rbp-130h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-128h] BYREF
  __int128 v31; // [rsp+80h] [rbp-118h] BYREF
  __int128 v32; // [rsp+90h] [rbp-108h]
  __int128 v33; // [rsp+A0h] [rbp-F8h]
  __int64 v34; // [rsp+B0h] [rbp-E8h]
  int v35; // [rsp+B8h] [rbp-E0h]
  __int64 v36; // [rsp+C0h] [rbp-D8h]
  __int128 v37; // [rsp+D8h] [rbp-C0h]
  __int64 v38; // [rsp+F0h] [rbp-A8h] BYREF
  int v39; // [rsp+F8h] [rbp-A0h]
  __int64 v40; // [rsp+100h] [rbp-98h]
  __int128 v41; // [rsp+108h] [rbp-90h]
  __int128 v42; // [rsp+118h] [rbp-80h]
  __int128 v43; // [rsp+128h] [rbp-70h]
  __int64 v44; // [rsp+138h] [rbp-60h]
  int v45; // [rsp+140h] [rbp-58h]
  __int64 v46; // [rsp+148h] [rbp-50h]
  __int64 v47; // [rsp+150h] [rbp-48h]

  Source = 0LL;
  v26 = 0;
  v12 = PtiCurrent();
  v13 = v12;
  if ( a1 )
  {
    v14 = a1[5] - *((_QWORD *)v12 + 63);
  }
  else
  {
    v14 = 0LL;
  }
  memset_0(&v38, 0, 0x68uLL);
  v38 = v14;
  v39 = a2;
  v40 = a3;
  v41 = *a4;
  v42 = a4[1];
  v43 = a4[2];
  v44 = *((_QWORD *)a4 + 6);
  v45 = *((_DWORD *)a4 + 14);
  v46 = a5;
  v47 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v13 + 64);
  v37 = *(_OWORD *)(v16 + 64);
  v29 = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 72LL) = v14;
  if ( a1 )
  {
    v17 = *a1;
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 64LL) = v17;
  if ( a1 )
  {
    v18 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 80LL) = v18;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination, v15);
  EtwTraceBeginCallback(105LL);
  v19 = KeUserModeCallback(105LL, (__int64)&v38, 104LL, (__int64)&Source, (__int64)&v26);
  EtwTraceEndCallback(105LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v13 + 64);
  *(_OWORD *)(v21 + 64) = v37;
  *(_QWORD *)(v21 + 80) = v29;
  if ( v19 < 0 || v26 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v22 = Destination[0];
  v36 = Destination[0];
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    return v22;
  }
  v23 = *((_QWORD *)PtiCurrent() + 68);
  if ( !v23 || (*(_DWORD *)(v23 + 84) & 1) == 0 || *(__int128 **)(v23 + 96) != a4 )
  {
    v24 = (volatile void *)*((_QWORD *)Source + 2);
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0;
    RtlCopyFromUser(&v31, v24, 0x3CuLL);
    *a4 = v31;
    a4[1] = v32;
    a4[2] = v33;
    *((_QWORD *)a4 + 6) = v34;
    *((_DWORD *)a4 + 14) = v35;
    return v22;
  }
  return 0LL;
}
