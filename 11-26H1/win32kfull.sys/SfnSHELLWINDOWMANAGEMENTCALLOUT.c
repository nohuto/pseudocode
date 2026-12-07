/*
 * XREFs of SfnSHELLWINDOWMANAGEMENTCALLOUT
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

__int64 __fastcall SfnSHELLWINDOWMANAGEMENTCALLOUT(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rsi
  __int64 v14; // r14
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // rcx
  volatile void *v24; // rbx
  int v26; // [rsp+30h] [rbp-1A8h] BYREF
  _QWORD Destination[5]; // [rsp+38h] [rbp-1A0h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-178h] BYREF
  __int64 v29; // [rsp+68h] [rbp-170h]
  ULONG_PTR BugCheckParameter3[5]; // [rsp+70h] [rbp-168h] BYREF
  __int128 v31; // [rsp+98h] [rbp-140h]
  _OWORD v32[6]; // [rsp+A8h] [rbp-130h] BYREF
  __int64 v33; // [rsp+108h] [rbp-D0h]
  __int64 v34; // [rsp+110h] [rbp-C8h] BYREF
  int v35; // [rsp+118h] [rbp-C0h]
  __int64 v36; // [rsp+120h] [rbp-B8h]
  __int128 v37; // [rsp+128h] [rbp-B0h]
  __int128 v38; // [rsp+138h] [rbp-A0h]
  __int128 v39; // [rsp+148h] [rbp-90h]
  __int128 v40; // [rsp+158h] [rbp-80h]
  __int128 v41; // [rsp+168h] [rbp-70h]
  __int128 v42; // [rsp+178h] [rbp-60h]
  __int64 v43; // [rsp+188h] [rbp-50h]
  __int64 v44; // [rsp+190h] [rbp-48h]
  __int64 v45; // [rsp+198h] [rbp-40h]

  Source = 0LL;
  v26 = 0;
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
  memset_0(&v34, 0, 0x90uLL);
  v34 = v14;
  v35 = a2 & 0x1FFFF;
  v36 = a3;
  v37 = *a4;
  v38 = a4[1];
  v39 = a4[2];
  v40 = a4[3];
  v41 = a4[4];
  v42 = a4[5];
  v43 = *((_QWORD *)a4 + 12);
  v44 = a5;
  v45 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v13 + 64);
  v31 = *(_OWORD *)(v16 + 64);
  v29 = *(_QWORD *)(v16 + 80);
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination, v15);
  EtwTraceBeginCallback(53LL);
  v19 = KeUserModeCallback(53LL, (__int64)&v34, 144LL, (__int64)&Source, (__int64)&v26);
  EtwTraceEndCallback(53LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v13 + 64);
  *(_OWORD *)(v21 + 64) = v31;
  *(_QWORD *)(v21 + 80) = v29;
  if ( v19 >= 0 && v26 == 24 )
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v22 = Destination[0];
    BugCheckParameter3[2] = Destination[0];
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v22;
    }
    v23 = *((_QWORD *)PtiCurrent() + 68);
    if ( !v23 || (*(_DWORD *)(v23 + 84) & 1) == 0 || *(__int128 **)(v23 + 96) != a4 )
    {
      v24 = (volatile void *)*((_QWORD *)Source + 2);
      memset_0(v32, 0, 0x68uLL);
      RtlCopyFromUser(v32, v24, 0x68uLL);
      *a4 = v32[0];
      a4[1] = v32[1];
      a4[2] = v32[2];
      a4[3] = v32[3];
      a4[4] = v32[4];
      a4[5] = v32[5];
      *((_QWORD *)a4 + 12) = v33;
      return v22;
    }
  }
  return 0LL;
}
