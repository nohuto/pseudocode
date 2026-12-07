/*
 * XREFs of SfnSHELLSYNCDISPLAYCHANGED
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

__int64 __fastcall SfnSHELLSYNCDISPLAYCHANGED(
        __int64 *a1,
        int a2,
        __int64 a3,
        _OWORD *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // r14
  __int64 v14; // rsi
  _OWORD *v15; // rax
  char *v16; // rcx
  __int64 v17; // r15
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rsi
  __int64 v27; // rcx
  volatile void *v28; // rbx
  _OWORD *v29; // rax
  int v31; // [rsp+30h] [rbp-A48h] BYREF
  _QWORD Destination[5]; // [rsp+38h] [rbp-A40h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-A18h] BYREF
  __int64 v34; // [rsp+68h] [rbp-A10h]
  ULONG_PTR BugCheckParameter3[5]; // [rsp+70h] [rbp-A08h] BYREF
  __int128 v36; // [rsp+98h] [rbp-9E0h]
  _BYTE v37[1208]; // [rsp+A8h] [rbp-9D0h] BYREF
  __int64 v38; // [rsp+560h] [rbp-518h] BYREF
  int v39; // [rsp+568h] [rbp-510h]
  __int64 v40; // [rsp+570h] [rbp-508h]
  char v41; // [rsp+578h] [rbp-500h] BYREF
  __int64 v42; // [rsp+A30h] [rbp-48h]
  __int64 v43; // [rsp+A38h] [rbp-40h]

  Source = 0LL;
  v31 = 0;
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
  memset_0(&v38, 0, 0x4E0uLL);
  v38 = v14;
  v39 = a2 & 0x1FFFF;
  v40 = a3;
  v15 = a4;
  v16 = &v41;
  v17 = 9LL;
  v18 = 9LL;
  do
  {
    *(_OWORD *)v16 = *v15;
    *((_OWORD *)v16 + 1) = v15[1];
    *((_OWORD *)v16 + 2) = v15[2];
    *((_OWORD *)v16 + 3) = v15[3];
    *((_OWORD *)v16 + 4) = v15[4];
    *((_OWORD *)v16 + 5) = v15[5];
    *((_OWORD *)v16 + 6) = v15[6];
    v16 += 128;
    *((_OWORD *)v16 - 1) = v15[7];
    v15 += 8;
    --v18;
  }
  while ( v18 );
  *(_OWORD *)v16 = *v15;
  *((_OWORD *)v16 + 1) = v15[1];
  *((_OWORD *)v16 + 2) = v15[2];
  *((_DWORD *)v16 + 12) = *((_DWORD *)v15 + 12);
  v42 = a5;
  v43 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v20 = *((_QWORD *)v13 + 64);
  v36 = *(_OWORD *)(v20 + 64);
  v34 = *(_QWORD *)(v20 + 80);
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 72LL) = v14;
  if ( a1 )
  {
    v21 = *a1;
  }
  else
  {
    v21 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 64LL) = v21;
  if ( a1 )
  {
    v22 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v22 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 80LL) = v22;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination, v19);
  EtwTraceBeginCallback(129LL);
  v23 = KeUserModeCallback(129LL, (__int64)&v38, 1248LL, (__int64)&Source, (__int64)&v31);
  EtwTraceEndCallback(129LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v24);
  v25 = *((_QWORD *)v13 + 64);
  *(_OWORD *)(v25 + 64) = v36;
  *(_QWORD *)(v25 + 80) = v34;
  if ( v23 < 0 || v31 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v26 = Destination[0];
  BugCheckParameter3[2] = Destination[0];
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    return v26;
  }
  v27 = *((_QWORD *)PtiCurrent() + 68);
  if ( !v27 || (*(_DWORD *)(v27 + 84) & 1) == 0 || *(_OWORD **)(v27 + 96) != a4 )
  {
    v28 = (volatile void *)*((_QWORD *)Source + 2);
    memset_0(v37, 0, 0x4B4uLL);
    RtlCopyFromUser(v37, v28, 0x4B4uLL);
    v29 = v37;
    do
    {
      *a4 = *v29;
      a4[1] = v29[1];
      a4[2] = v29[2];
      a4[3] = v29[3];
      a4[4] = v29[4];
      a4[5] = v29[5];
      a4[6] = v29[6];
      a4 += 8;
      *(a4 - 1) = v29[7];
      v29 += 8;
      --v17;
    }
    while ( v17 );
    *a4 = *v29;
    a4[1] = v29[1];
    a4[2] = v29[2];
    *((_DWORD *)a4 + 12) = *((_DWORD *)v29 + 12);
    return v26;
  }
  return 0LL;
}
