/*
 * XREFs of SfnINOUTLPUAHMEASUREMENUITEM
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
 *     _ServerFixupMenuDC
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall SfnINOUTLPUAHMEASUREMENUITEM(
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
  struct tagTHREADINFO *v13; // rsi
  __int64 v14; // r14
  Gre::Base *v15; // r15
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  HDC v22; // rdx
  __int64 v23; // r14
  __int64 v25; // rcx
  volatile void *v26; // rbx
  int v27; // [rsp+30h] [rbp-1C8h] BYREF
  _QWORD Destination[5]; // [rsp+38h] [rbp-1C0h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-198h] BYREF
  __int64 v30; // [rsp+68h] [rbp-190h]
  __int64 v31; // [rsp+70h] [rbp-188h]
  ULONG_PTR BugCheckParameter3[5]; // [rsp+78h] [rbp-180h] BYREF
  __int128 v33; // [rsp+A0h] [rbp-158h]
  _OWORD v34[7]; // [rsp+B0h] [rbp-148h] BYREF
  __int64 v35; // [rsp+120h] [rbp-D8h] BYREF
  int v36; // [rsp+128h] [rbp-D0h]
  __int64 v37; // [rsp+130h] [rbp-C8h]
  __int128 v38; // [rsp+138h] [rbp-C0h]
  __int128 v39; // [rsp+148h] [rbp-B0h]
  __int128 v40; // [rsp+158h] [rbp-A0h]
  __int128 v41; // [rsp+168h] [rbp-90h]
  __int128 v42; // [rsp+178h] [rbp-80h]
  __int128 v43; // [rsp+188h] [rbp-70h]
  __int128 v44; // [rsp+198h] [rbp-60h]
  __int64 v45; // [rsp+1A8h] [rbp-50h]
  __int64 v46; // [rsp+1B0h] [rbp-48h]

  Source = 0LL;
  v27 = 0;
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
  memset_0(&v35, 0, 0x98uLL);
  v30 = 0LL;
  v15 = ServerFixupMenuDC(*((_QWORD *)a4 + 5), *((_QWORD *)a4 + 4), *((_DWORD *)a4 + 14), 1);
  if ( v15 )
  {
    v30 = *((_QWORD *)a4 + 5);
    *((_QWORD *)a4 + 5) = v15;
  }
  v35 = v14;
  v36 = a2 & 0x1FFFF;
  v37 = a3;
  v38 = *a4;
  v39 = a4[1];
  v40 = a4[2];
  v41 = a4[3];
  v42 = a4[4];
  v43 = a4[5];
  v44 = a4[6];
  DWORD1(v39) = 0;
  DWORD1(v41) = 0;
  v45 = a5;
  v46 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v13 + 64);
  v33 = *(_OWORD *)(v16 + 64);
  v31 = *(_QWORD *)(v16 + 80);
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  EtwTraceBeginCallback(109LL);
  v19 = KeUserModeCallback(109LL, (__int64)&v35, 152LL, (__int64)&Source, (__int64)&v27);
  EtwTraceEndCallback(109LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v13 + 64);
  *(_OWORD *)(v21 + 64) = v33;
  *(_QWORD *)(v21 + 80) = v31;
  if ( v19 < 0 || v27 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v23 = Destination[0];
  BugCheckParameter3[2] = Destination[0];
  if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
  {
    v25 = *((_QWORD *)PtiCurrent() + 68);
    if ( !v25 || (*(_DWORD *)(v25 + 84) & 1) == 0 || *(__int128 **)(v25 + 96) != a4 )
    {
      v26 = (volatile void *)*((_QWORD *)Source + 2);
      memset_0(v34, 0, sizeof(v34));
      RtlCopyFromUser(v34, v26, 0x70uLL);
      *a4 = v34[0];
      a4[1] = v34[1];
      a4[2] = v34[2];
      a4[3] = v34[3];
      a4[4] = v34[4];
      a4[5] = v34[5];
      a4[6] = v34[6];
      goto LABEL_15;
    }
    return 0LL;
  }
LABEL_15:
  if ( v15 )
  {
    _ReleaseDC((HWND)v15, v22);
    if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
    {
      *((_QWORD *)a4 + 5) = v30;
    }
  }
  return v23;
}
