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
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rcx
  ULONG_PTR v21; // rdi
  _QWORD *v22; // rbx
  __int128 v24; // [rsp+60h] [rbp-B8h] BYREF
  volatile void *Address; // [rsp+70h] [rbp-A8h]
  ULONG_PTR BugCheckParameter3[5]; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-78h] BYREF
  int v28; // [rsp+A8h] [rbp-70h]
  __int64 v29; // [rsp+B0h] [rbp-68h]
  __int128 v30; // [rsp+B8h] [rbp-60h]
  __int128 v31; // [rsp+C8h] [rbp-50h]
  ULONG_PTR v32; // [rsp+D8h] [rbp-40h]
  __int64 v33; // [rsp+E0h] [rbp-38h]
  volatile void *Source; // [rsp+120h] [rbp+8h] BYREF
  int v35; // [rsp+128h] [rbp+10h] BYREF

  Source = 0LL;
  v35 = 0;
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
  memset_0(&v27, 0, 0x48uLL);
  v27 = v14;
  v28 = a2;
  v29 = a3;
  v30 = *a4;
  v31 = a4[1];
  v32 = Destination;
  v33 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v15 = *((_QWORD *)v13 + 64);
  v24 = *(_OWORD *)(v15 + 64);
  a6 = *(_QWORD *)(v15 + 80);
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  EtwTraceBeginCallback(102LL);
  v18 = KeUserModeCallback(102LL, (__int64)&v27, 72LL, (__int64)&Source, (__int64)&v35);
  EtwTraceEndCallback(102LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v19);
  v20 = *((_QWORD *)v13 + 64);
  *(_OWORD *)(v20 + 64) = v24;
  *(_QWORD *)(v20 + 80) = a6;
  if ( v18 >= 0 && v35 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v21 = Destination;
    BugCheckParameter3[2] = Destination;
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v21;
    }
    v24 = 0LL;
    Address = 0LL;
    RtlCopyFromUser(&v24, Source, 0x18uLL);
    if ( DWORD2(v24) == 8 )
    {
      v22 = Address;
      ProbeForRead(Address, 8uLL, 4u);
      *((_QWORD *)a4 + 3) = *v22;
      return v21;
    }
  }
  return 0LL;
}
