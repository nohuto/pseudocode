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
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rcx
  HDC v23; // rdx
  __int64 v24; // r14
  __int64 v26; // rcx
  volatile void *v27; // rbx
  int v28; // [rsp+30h] [rbp-1C8h] BYREF
  _QWORD Destination[5]; // [rsp+38h] [rbp-1C0h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-198h] BYREF
  __int64 v31; // [rsp+68h] [rbp-190h]
  __int64 v32; // [rsp+70h] [rbp-188h]
  ULONG_PTR BugCheckParameter3[5]; // [rsp+78h] [rbp-180h] BYREF
  __int128 v34; // [rsp+A0h] [rbp-158h]
  _OWORD v35[7]; // [rsp+B0h] [rbp-148h] BYREF
  __int64 v36; // [rsp+120h] [rbp-D8h] BYREF
  int v37; // [rsp+128h] [rbp-D0h]
  __int64 v38; // [rsp+130h] [rbp-C8h]
  __int128 v39; // [rsp+138h] [rbp-C0h]
  __int128 v40; // [rsp+148h] [rbp-B0h]
  __int128 v41; // [rsp+158h] [rbp-A0h]
  __int128 v42; // [rsp+168h] [rbp-90h]
  __int128 v43; // [rsp+178h] [rbp-80h]
  __int128 v44; // [rsp+188h] [rbp-70h]
  __int128 v45; // [rsp+198h] [rbp-60h]
  __int64 v46; // [rsp+1A8h] [rbp-50h]
  __int64 v47; // [rsp+1B0h] [rbp-48h]

  Source = 0LL;
  v28 = 0;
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
  memset_0(&v36, 0, 0x98uLL);
  v31 = 0LL;
  v15 = ServerFixupMenuDC(*((_QWORD *)a4 + 5), *((_QWORD *)a4 + 4), *((_DWORD *)a4 + 14), 1);
  if ( v15 )
  {
    v31 = *((_QWORD *)a4 + 5);
    *((_QWORD *)a4 + 5) = v15;
  }
  v36 = v14;
  v37 = a2 & 0x1FFFF;
  v38 = a3;
  v39 = *a4;
  v40 = a4[1];
  v41 = a4[2];
  v42 = a4[3];
  v43 = a4[4];
  v44 = a4[5];
  v45 = a4[6];
  DWORD1(v40) = 0;
  DWORD1(v42) = 0;
  v46 = a5;
  v47 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v17 = *((_QWORD *)v13 + 64);
  v34 = *(_OWORD *)(v17 + 64);
  v32 = *(_QWORD *)(v17 + 80);
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 72LL) = v14;
  if ( a1 )
  {
    v18 = *a1;
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 64LL) = v18;
  if ( a1 )
  {
    v19 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v19 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 80LL) = v19;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination, v16);
  EtwTraceBeginCallback(109LL);
  v20 = KeUserModeCallback(109LL, (__int64)&v36, 152LL, (__int64)&Source, (__int64)&v28);
  EtwTraceEndCallback(109LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
  v22 = *((_QWORD *)v13 + 64);
  *(_OWORD *)(v22 + 64) = v34;
  *(_QWORD *)(v22 + 80) = v32;
  if ( v20 < 0 || v28 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v24 = Destination[0];
  BugCheckParameter3[2] = Destination[0];
  if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
  {
    v26 = *((_QWORD *)PtiCurrent() + 68);
    if ( !v26 || (*(_DWORD *)(v26 + 84) & 1) == 0 || *(__int128 **)(v26 + 96) != a4 )
    {
      v27 = (volatile void *)*((_QWORD *)Source + 2);
      memset_0(v35, 0, sizeof(v35));
      RtlCopyFromUser(v35, v27, 0x70uLL);
      *a4 = v35[0];
      a4[1] = v35[1];
      a4[2] = v35[2];
      a4[3] = v35[3];
      a4[4] = v35[4];
      a4[5] = v35[5];
      a4[6] = v35[6];
      goto LABEL_15;
    }
    return 0LL;
  }
LABEL_15:
  if ( v15 )
  {
    _ReleaseDC((HWND)v15, v23);
    if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
    {
      *((_QWORD *)a4 + 5) = v31;
    }
  }
  return v24;
}
