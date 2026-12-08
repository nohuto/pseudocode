/*
 * XREFs of SfnINLPUAHDRAWMENUITEM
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

ULONG_PTR __fastcall SfnINLPUAHDRAWMENUITEM(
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
  struct tagTHREADINFO *v12; // rsi
  __int64 v13; // r14
  __int64 v14; // r12
  Gre::Base *v15; // rax
  HWND v16; // r15
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // edi
  __int64 v21; // rdx
  __int64 v22; // rcx
  HDC v23; // rdx
  ULONG_PTR v24; // rdi
  ULONG_PTR Destination; // [rsp+30h] [rbp-168h] BYREF
  int v27[10]; // [rsp+38h] [rbp-160h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-138h] BYREF
  __int64 v29; // [rsp+68h] [rbp-130h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+70h] [rbp-128h] BYREF
  __int128 v31; // [rsp+90h] [rbp-108h]
  __int64 v32; // [rsp+A0h] [rbp-F8h] BYREF
  int v33; // [rsp+A8h] [rbp-F0h]
  __int64 v34; // [rsp+B0h] [rbp-E8h]
  __int128 v35; // [rsp+B8h] [rbp-E0h]
  __int128 v36; // [rsp+C8h] [rbp-D0h]
  __int128 v37; // [rsp+D8h] [rbp-C0h]
  __int128 v38; // [rsp+E8h] [rbp-B0h]
  __int128 v39; // [rsp+F8h] [rbp-A0h]
  __int128 v40; // [rsp+108h] [rbp-90h]
  __int128 v41; // [rsp+118h] [rbp-80h]
  __int128 v42; // [rsp+128h] [rbp-70h]
  __int128 v43; // [rsp+138h] [rbp-60h]
  __int64 v44; // [rsp+148h] [rbp-50h]
  __int64 v45; // [rsp+150h] [rbp-48h]

  LODWORD(Destination) = a2;
  Source = 0LL;
  v27[0] = 0;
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
  memset_0(&v32, 0, 0xB8uLL);
  v14 = 0LL;
  v15 = ServerFixupMenuDC(*((_QWORD *)a4 + 4), *((_QWORD *)a4 + 8), *((_DWORD *)a4 + 22), 1);
  v16 = (HWND)v15;
  if ( v15 )
  {
    v14 = *((_QWORD *)a4 + 4);
    *((_QWORD *)a4 + 4) = v15;
    *((_QWORD *)a4 + 9) = v15;
  }
  v32 = v13;
  v33 = Destination;
  v34 = a3;
  *((_DWORD *)a4 + 5) = 0;
  *((_DWORD *)a4 + 21) = 0;
  v35 = *a4;
  v36 = a4[1];
  v37 = a4[2];
  v38 = a4[3];
  v39 = a4[4];
  v40 = a4[5];
  v41 = a4[6];
  v42 = a4[7];
  v43 = a4[8];
  v44 = a5;
  v45 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v17 = *((_QWORD *)v12 + 64);
  v31 = *(_OWORD *)(v17 + 64);
  v29 = *(_QWORD *)(v17 + 80);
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  EtwTraceBeginCallback(107LL);
  v20 = KeUserModeCallback(107LL, (__int64)&v32, 184LL, (__int64)&Source, (__int64)v27);
  EtwTraceEndCallback(107LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
  v22 = *((_QWORD *)v12 + 64);
  *(_OWORD *)(v22 + 64) = v31;
  *(_QWORD *)(v22 + 80) = v29;
  if ( v20 < 0 || v27[0] != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v24 = Destination;
  BugCheckParameter3[2] = Destination;
  if ( v16 )
  {
    _ReleaseDC(v16, v23);
    if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
    {
      *((_QWORD *)a4 + 4) = v14;
      *((_QWORD *)a4 + 9) = v14;
    }
  }
  return v24;
}
