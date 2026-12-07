/*
 * XREFs of SfnINLPWINDOWPOS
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
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

ULONG_PTR __fastcall SfnINLPWINDOWPOS(__int64 *a1, int a2, __int64 a3, __int128 *a4, ULONG_PTR Destination, __int64 a6)
{
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  ULONG_PTR result; // rax
  ULONG_PTR BugCheckParameter3[4]; // [rsp+50h] [rbp-A8h] BYREF
  __int128 v22; // [rsp+70h] [rbp-88h]
  __int64 v23; // [rsp+80h] [rbp-78h] BYREF
  int v24; // [rsp+88h] [rbp-70h]
  __int64 v25; // [rsp+90h] [rbp-68h]
  __int128 v26; // [rsp+98h] [rbp-60h]
  __int128 v27; // [rsp+A8h] [rbp-50h]
  __int64 v28; // [rsp+B8h] [rbp-40h]
  __int64 v29; // [rsp+C0h] [rbp-38h]
  __int64 v30; // [rsp+C8h] [rbp-30h]
  volatile void *Source; // [rsp+100h] [rbp+8h] BYREF
  int v32; // [rsp+108h] [rbp+10h] BYREF

  Source = 0LL;
  v32 = 0;
  v10 = PtiCurrent();
  v11 = v10;
  if ( a1 )
  {
    v12 = a1[5] - *((_QWORD *)v10 + 63);
  }
  else
  {
    v12 = 0LL;
  }
  memset_0(&v23, 0, 0x50uLL);
  v23 = v12;
  v24 = a2;
  v25 = a3;
  *((_DWORD *)a4 + 9) = 0;
  v26 = *a4;
  v27 = a4[1];
  v28 = *((_QWORD *)a4 + 4);
  v29 = Destination;
  v30 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v14 = *((_QWORD *)v11 + 64);
  v22 = *(_OWORD *)(v14 + 64);
  a6 = *(_QWORD *)(v14 + 80);
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 72LL) = v12;
  if ( a1 )
  {
    v15 = *a1;
  }
  else
  {
    v15 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 64LL) = v15;
  if ( a1 )
  {
    v16 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v16 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 80LL) = v16;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v13);
  EtwTraceBeginCallback(17LL);
  v17 = KeUserModeCallback(17LL, (__int64)&v23, 80LL, (__int64)&Source, (__int64)&v32);
  EtwTraceEndCallback(17LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v18);
  v19 = *((_QWORD *)v11 + 64);
  *(_OWORD *)(v19 + 64) = v22;
  *(_QWORD *)(v19 + 80) = a6;
  if ( v17 < 0 || v32 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  BugCheckParameter3[2] = Destination;
  return result;
}
