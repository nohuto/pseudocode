/*
 * XREFs of SfnINOUTDRAG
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

__int64 __fastcall SfnINOUTDRAG(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int128 *a4,
        __int64 Destination,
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
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-F8h] BYREF
  __int128 v27; // [rsp+60h] [rbp-E8h] BYREF
  __int128 v28; // [rsp+70h] [rbp-D8h]
  __int128 v29; // [rsp+80h] [rbp-C8h]
  __int64 v30; // [rsp+90h] [rbp-B8h]
  __int128 v31; // [rsp+A8h] [rbp-A0h]
  __int64 v32; // [rsp+C0h] [rbp-88h] BYREF
  int v33; // [rsp+C8h] [rbp-80h]
  __int64 v34; // [rsp+D0h] [rbp-78h]
  __int64 v35; // [rsp+D8h] [rbp-70h]
  __int64 v36; // [rsp+E0h] [rbp-68h]
  __int128 v37; // [rsp+E8h] [rbp-60h]
  __int128 v38; // [rsp+F8h] [rbp-50h]
  __int128 v39; // [rsp+108h] [rbp-40h]
  volatile void *Source; // [rsp+150h] [rbp+8h] BYREF
  int v41; // [rsp+158h] [rbp+10h] BYREF

  Source = 0LL;
  v41 = 0;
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
  memset_0(&v32, 0, 0x58uLL);
  v32 = v14;
  v33 = a2;
  v34 = a3;
  *((_DWORD *)a4 + 5) = 0;
  *((_DWORD *)a4 + 11) = 0;
  v37 = *a4;
  v38 = a4[1];
  v39 = a4[2];
  v35 = Destination;
  v36 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v13 + 64);
  v31 = *(_OWORD *)(v16 + 64);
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
  EtwTraceBeginCallback(5LL);
  v19 = KeUserModeCallback(5LL, (__int64)&v32, 88LL, (__int64)&Source, (__int64)&v41);
  EtwTraceEndCallback(5LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v13 + 64);
  *(_OWORD *)(v21 + 64) = v31;
  *(_QWORD *)(v21 + 80) = a6;
  if ( v19 >= 0 && v41 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v22 = Destination;
    v30 = Destination;
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v22;
    }
    v23 = *((_QWORD *)PtiCurrent() + 68);
    if ( !v23 || (*(_DWORD *)(v23 + 84) & 1) == 0 || *(__int128 **)(v23 + 96) != a4 )
    {
      v24 = (volatile void *)*((_QWORD *)Source + 2);
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      RtlCopyFromUser(&v27, v24, 0x30uLL);
      *a4 = v27;
      a4[1] = v28;
      a4[2] = v29;
      return v22;
    }
  }
  return 0LL;
}
