/*
 * XREFs of SfnINLPUAHNCPAINTMENUPOPUP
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
 *     _ServerFixupMenuDC
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall SfnINLPUAHNCPAINTMENUPOPUP(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 Destination,
        __int64 a6,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rsi
  __int64 v14; // rdi
  Gre::Base *v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rax
  __int128 v18; // xmm6
  __int64 v19; // xmm7_8
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rcx
  HDC v25; // rdx
  __int64 v26; // rbx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h] BYREF
  int v30; // [rsp+68h] [rbp-A0h]
  int v31; // [rsp+6Ch] [rbp-9Ch]
  __int64 v32; // [rsp+70h] [rbp-98h]
  _BYTE v33[24]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v34; // [rsp+90h] [rbp-78h]
  __int64 v35; // [rsp+98h] [rbp-70h]
  __int64 v36; // [rsp+A0h] [rbp-68h]
  volatile void *Source; // [rsp+110h] [rbp+8h] BYREF
  int v38; // [rsp+118h] [rbp+10h] BYREF
  __int64 v39; // [rsp+120h] [rbp+18h]

  Source = 0LL;
  v38 = 0;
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
  v31 = 0;
  memset(v33, 0, sizeof(v33));
  v39 = 0LL;
  v15 = ServerFixupMenuDC(*(_QWORD *)(a4 + 8), *(_QWORD *)a4, 0, 0);
  if ( v15 )
  {
    v39 = *(_QWORD *)(a4 + 8);
    *(_QWORD *)(a4 + 8) = v15;
  }
  v29 = v14;
  v30 = a2 & 0x1FFFF;
  v32 = a3;
  *(_DWORD *)(a4 + 20) = 0;
  *(_OWORD *)v33 = *(_OWORD *)a4;
  *(_QWORD *)&v33[16] = *(_QWORD *)(a4 + 16);
  v34 = Destination;
  v35 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v17 = *((_QWORD *)v13 + 64);
  v18 = *(_OWORD *)(v17 + 64);
  v19 = *(_QWORD *)(v17 + 80);
  *(_QWORD *)(v17 + 72) = v14;
  if ( a1 )
  {
    v20 = *a1;
  }
  else
  {
    v20 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 64LL) = v20;
  if ( a1 )
  {
    v21 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v21 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 80LL) = v21;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v16);
  EtwTraceBeginCallback(110LL);
  v22 = KeUserModeCallback(110LL, (__int64)&v29, 64LL, (__int64)&Source, (__int64)&v38);
  EtwTraceEndCallback(110LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v23);
  v24 = *((_QWORD *)v13 + 64);
  *(_OWORD *)(v24 + 64) = v18;
  *(_QWORD *)(v24 + 80) = v19;
  if ( v22 < 0 || v38 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v26 = Destination;
  v36 = Destination;
  if ( v15 )
  {
    _ReleaseDC((HWND)v15, v25);
    if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
    {
      *(_QWORD *)(a4 + 8) = v39;
    }
  }
  return v26;
}
