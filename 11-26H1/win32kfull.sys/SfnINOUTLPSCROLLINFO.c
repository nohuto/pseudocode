/*
 * XREFs of SfnINOUTLPSCROLLINFO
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

__int64 __fastcall SfnINOUTLPSCROLLINFO(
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
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v23; // rcx
  volatile void *v24; // rdx
  int v25; // [rsp+30h] [rbp-118h] BYREF
  _QWORD Destination[5]; // [rsp+38h] [rbp-110h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-E8h] BYREF
  __int128 v28; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v29; // [rsp+78h] [rbp-D0h]
  int v30; // [rsp+80h] [rbp-C8h]
  __int64 v31; // [rsp+88h] [rbp-C0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+C0h] [rbp-88h] BYREF
  int v34; // [rsp+C8h] [rbp-80h]
  __int64 v35; // [rsp+D0h] [rbp-78h]
  __int128 v36; // [rsp+D8h] [rbp-70h]
  __int64 v37; // [rsp+E8h] [rbp-60h]
  int v38; // [rsp+F0h] [rbp-58h]
  __int64 v39; // [rsp+F8h] [rbp-50h]
  __int64 v40; // [rsp+100h] [rbp-48h]

  Source = 0LL;
  v25 = 0;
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
  memset_0(&v33, 0, 0x48uLL);
  v33 = v14;
  v34 = a2;
  v35 = a3;
  v36 = *a4;
  v37 = *((_QWORD *)a4 + 2);
  v38 = *((_DWORD *)a4 + 6);
  v39 = a5;
  v40 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v15 = *((_QWORD *)v13 + 64);
  v28 = *(_OWORD *)(v15 + 64);
  v31 = *(_QWORD *)(v15 + 80);
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 72LL) = v14;
  if ( a1 )
  {
    v16 = *a1;
  }
  else
  {
    v16 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 64LL) = v16;
  if ( a1 )
  {
    v17 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 80LL) = v17;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  EtwTraceBeginCallback(19LL);
  v18 = KeUserModeCallback(19LL, (__int64)&v33, 72LL, (__int64)&Source, (__int64)&v25);
  EtwTraceEndCallback(19LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v19);
  v20 = *((_QWORD *)v13 + 64);
  *(_OWORD *)(v20 + 64) = v28;
  *(_QWORD *)(v20 + 80) = v31;
  if ( v18 >= 0 && v25 == 24 )
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v21 = Destination[0];
    BugCheckParameter3[2] = Destination[0];
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v21;
    }
    v23 = *((_QWORD *)PtiCurrent() + 68);
    if ( !v23 || (*(_DWORD *)(v23 + 84) & 1) == 0 || *(__int128 **)(v23 + 96) != a4 )
    {
      v24 = (volatile void *)*((_QWORD *)Source + 2);
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0;
      RtlCopyFromUser(&v28, v24, 0x1CuLL);
      *a4 = v28;
      *((_QWORD *)a4 + 2) = v29;
      *((_DWORD *)a4 + 6) = v30;
      return v21;
    }
  }
  return 0LL;
}
