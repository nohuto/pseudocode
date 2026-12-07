/*
 * XREFs of SfnINOUTNEXTMENU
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

__int64 __fastcall SfnINOUTNEXTMENU(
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
  struct tagTHREADINFO *v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rax
  __int128 v17; // xmm6
  __int64 v18; // xmm7_8
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rcx
  volatile void *v26; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+60h] [rbp-B8h]
  __int64 v30; // [rsp+70h] [rbp-A8h] BYREF
  int v31; // [rsp+78h] [rbp-A0h]
  int v32; // [rsp+7Ch] [rbp-9Ch]
  __int64 v33; // [rsp+80h] [rbp-98h]
  _BYTE v34[24]; // [rsp+88h] [rbp-90h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-78h]
  __int64 v36; // [rsp+A8h] [rbp-70h]
  __int64 v37; // [rsp+B0h] [rbp-68h]
  volatile void *Source; // [rsp+120h] [rbp+8h] BYREF
  int v39; // [rsp+128h] [rbp+10h] BYREF

  Source = 0LL;
  v39 = 0;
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
  v32 = 0;
  memset(v34, 0, sizeof(v34));
  v30 = v14;
  v31 = a2;
  v33 = a3;
  v35 = Destination;
  v36 = a6;
  *(_OWORD *)v34 = *(_OWORD *)a4;
  *(_QWORD *)&v34[16] = *(_QWORD *)(a4 + 16);
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v13 + 64);
  v17 = *(_OWORD *)(v16 + 64);
  v18 = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(v16 + 72) = v14;
  if ( a1 )
  {
    v19 = *a1;
  }
  else
  {
    v19 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 64LL) = v19;
  if ( a1 )
  {
    v20 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v20 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 80LL) = v20;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v15);
  EtwTraceBeginCallback(30LL);
  v21 = KeUserModeCallback(30LL, (__int64)&v30, 64LL, (__int64)&Source, (__int64)&v39);
  EtwTraceEndCallback(30LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v22);
  v23 = *((_QWORD *)v13 + 64);
  *(_OWORD *)(v23 + 64) = v17;
  *(_QWORD *)(v23 + 80) = v18;
  if ( v21 >= 0 && v39 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v24 = Destination;
    v37 = Destination;
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v24;
    }
    v25 = *((_QWORD *)PtiCurrent() + 68);
    if ( !v25 || (*(_DWORD *)(v25 + 84) & 1) == 0 || *(_QWORD *)(v25 + 96) != a4 )
    {
      v26 = (volatile void *)*((_QWORD *)Source + 2);
      *(_OWORD *)BugCheckParameter3 = 0LL;
      v29 = 0LL;
      RtlCopyFromUser(BugCheckParameter3, v26, 0x18uLL);
      *(_OWORD *)a4 = *(_OWORD *)BugCheckParameter3;
      *(_QWORD *)(a4 + 16) = v29;
      return v24;
    }
  }
  return 0LL;
}
