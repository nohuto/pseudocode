/*
 * XREFs of SfnINOUTMENUGETOBJECT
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

__int64 __fastcall SfnINOUTMENUGETOBJECT(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int128 *a4,
        ULONG_PTR Destination,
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
  __int64 v22; // rdi
  _QWORD *v23; // rbx
  __int128 v25; // [rsp+60h] [rbp-B8h] BYREF
  volatile void *Address; // [rsp+70h] [rbp-A8h]
  ULONG_PTR BugCheckParameter3[5]; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-78h] BYREF
  int v29; // [rsp+A8h] [rbp-70h]
  __int64 v30; // [rsp+B0h] [rbp-68h]
  __int128 v31; // [rsp+B8h] [rbp-60h]
  __int128 v32; // [rsp+C8h] [rbp-50h]
  __int64 v33; // [rsp+D8h] [rbp-40h]
  __int64 v34; // [rsp+E0h] [rbp-38h]
  volatile void *Source; // [rsp+120h] [rbp+8h] BYREF
  int v36; // [rsp+128h] [rbp+10h] BYREF

  Source = 0LL;
  v36 = 0;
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
  memset_0(&v28, 0, 0x48uLL);
  v28 = v14;
  v29 = a2;
  v30 = a3;
  v31 = *a4;
  v32 = a4[1];
  v33 = Destination;
  v34 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v13 + 64);
  v25 = *(_OWORD *)(v16 + 64);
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
  EtwTraceBeginCallback(102LL);
  v19 = KeUserModeCallback(102LL, (__int64)&v28, 72LL, (__int64)&Source, (__int64)&v36);
  EtwTraceEndCallback(102LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v13 + 64);
  *(_OWORD *)(v21 + 64) = v25;
  *(_QWORD *)(v21 + 80) = a6;
  if ( v19 >= 0 && v36 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v22 = Destination;
    BugCheckParameter3[2] = Destination;
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v22;
    }
    v25 = 0LL;
    Address = 0LL;
    RtlCopyFromUser(&v25, Source, 0x18uLL);
    if ( DWORD2(v25) == 8 )
    {
      v23 = Address;
      ProbeForRead(Address, 8uLL, 4u);
      *((_QWORD *)a4 + 3) = *v23;
      return v22;
    }
  }
  return 0LL;
}
