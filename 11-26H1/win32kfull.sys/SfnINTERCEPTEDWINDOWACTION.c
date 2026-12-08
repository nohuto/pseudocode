/*
 * XREFs of SfnINTERCEPTEDWINDOWACTION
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
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall SfnINTERCEPTEDWINDOWACTION(__int64 *a1, int a2, __int64 a3, __int128 *a4, __int64 a5, __int64 a6)
{
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 result; // rax
  int v20; // [rsp+30h] [rbp-138h] BYREF
  _QWORD Destination[5]; // [rsp+38h] [rbp-130h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-108h] BYREF
  __int64 v23; // [rsp+68h] [rbp-100h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+70h] [rbp-F8h] BYREF
  __int128 v25; // [rsp+90h] [rbp-D8h]
  __int64 v26; // [rsp+A0h] [rbp-C8h] BYREF
  int v27; // [rsp+A8h] [rbp-C0h]
  __int64 v28; // [rsp+B0h] [rbp-B8h]
  __int128 v29; // [rsp+B8h] [rbp-B0h]
  __int128 v30; // [rsp+C8h] [rbp-A0h]
  __int128 v31; // [rsp+D8h] [rbp-90h]
  __int128 v32; // [rsp+E8h] [rbp-80h]
  __int128 v33; // [rsp+F8h] [rbp-70h]
  __int128 v34; // [rsp+108h] [rbp-60h]
  __int64 v35; // [rsp+118h] [rbp-50h]
  __int64 v36; // [rsp+120h] [rbp-48h]

  Source = 0LL;
  v20 = 0;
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
  memset_0(&v26, 0, 0x88uLL);
  v26 = v12;
  v27 = a2 & 0x1FFFF;
  v28 = a3;
  *((_DWORD *)a4 + 7) = 0;
  *((_DWORD *)a4 + 23) = 0;
  v29 = *a4;
  v30 = a4[1];
  v31 = a4[2];
  v32 = a4[3];
  v33 = a4[4];
  v34 = a4[5];
  v35 = a5;
  v36 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v13 = *((_QWORD *)v11 + 64);
  v25 = *(_OWORD *)(v13 + 64);
  v23 = *(_QWORD *)(v13 + 80);
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 72LL) = v12;
  if ( a1 )
  {
    v14 = *a1;
  }
  else
  {
    v14 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 64LL) = v14;
  if ( a1 )
  {
    v15 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v15 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 80LL) = v15;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  EtwTraceBeginCallback(131LL);
  v16 = KeUserModeCallback(131LL, (__int64)&v26, 136LL, (__int64)&Source, (__int64)&v20);
  EtwTraceEndCallback(131LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v17);
  v18 = *((_QWORD *)v11 + 64);
  *(_OWORD *)(v18 + 64) = v25;
  *(_QWORD *)(v18 + 80) = v23;
  if ( v16 < 0 || v20 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  result = Destination[0];
  BugCheckParameter3[2] = Destination[0];
  return result;
}
