/*
 * XREFs of SfnINOUTSTYLECHANGE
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
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall SfnINOUTSTYLECHANGE(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int64 *a4,
        __int64 Destination,
        __int64 a6,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rsi
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v24; // rcx
  volatile void *v25; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v27; // [rsp+60h] [rbp-88h] BYREF
  int v28; // [rsp+68h] [rbp-80h]
  int v29; // [rsp+6Ch] [rbp-7Ch]
  __int64 v30; // [rsp+70h] [rbp-78h]
  __int64 v31; // [rsp+78h] [rbp-70h]
  __int64 v32; // [rsp+80h] [rbp-68h]
  __int64 v33; // [rsp+88h] [rbp-60h]
  __int64 v34; // [rsp+90h] [rbp-58h]
  __int128 v35; // [rsp+A8h] [rbp-40h]
  volatile void *Source; // [rsp+F0h] [rbp+8h] BYREF
  int v37; // [rsp+F8h] [rbp+10h] BYREF

  Source = 0LL;
  v37 = 0;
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
  v29 = 0;
  v27 = v14;
  v28 = a2;
  v30 = a3;
  v32 = Destination;
  v33 = a6;
  v31 = *a4;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v13 + 64);
  v35 = *(_OWORD *)(v16 + 64);
  a6 = *(_QWORD *)(v16 + 80);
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v15);
  EtwTraceBeginCallback(39LL);
  v19 = KeUserModeCallback(39LL, (__int64)&v27, 48LL, (__int64)&Source, (__int64)&v37);
  EtwTraceEndCallback(39LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v13 + 64);
  *(_OWORD *)(v21 + 64) = v35;
  *(_QWORD *)(v21 + 80) = a6;
  if ( v19 < 0 || v37 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v22 = Destination;
  v34 = Destination;
  if ( a2 != 124 || a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    return v22;
  }
  v24 = *((_QWORD *)PtiCurrent() + 68);
  if ( !v24 || (*(_DWORD *)(v24 + 84) & 1) == 0 || *(__int64 **)(v24 + 96) != a4 )
  {
    v25 = (volatile void *)*((_QWORD *)Source + 2);
    Destination = 0LL;
    RtlCopyFromUser(&Destination, v25, 8uLL);
    *a4 = Destination;
    return v22;
  }
  return 0LL;
}
