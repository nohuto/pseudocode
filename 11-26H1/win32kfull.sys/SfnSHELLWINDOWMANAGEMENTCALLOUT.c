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
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rsi
  __int64 v22; // rcx
  volatile void *v23; // rbx
  int v25; // [rsp+30h] [rbp-1A8h] BYREF
  _QWORD Destination[5]; // [rsp+38h] [rbp-1A0h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-178h] BYREF
  __int64 v28; // [rsp+68h] [rbp-170h]
  ULONG_PTR BugCheckParameter3[5]; // [rsp+70h] [rbp-168h] BYREF
  __int128 v30; // [rsp+98h] [rbp-140h]
  _OWORD v31[6]; // [rsp+A8h] [rbp-130h] BYREF
  __int64 v32; // [rsp+108h] [rbp-D0h]
  __int64 v33; // [rsp+110h] [rbp-C8h] BYREF
  int v34; // [rsp+118h] [rbp-C0h]
  __int64 v35; // [rsp+120h] [rbp-B8h]
  __int128 v36; // [rsp+128h] [rbp-B0h]
  __int128 v37; // [rsp+138h] [rbp-A0h]
  __int128 v38; // [rsp+148h] [rbp-90h]
  __int128 v39; // [rsp+158h] [rbp-80h]
  __int128 v40; // [rsp+168h] [rbp-70h]
  __int128 v41; // [rsp+178h] [rbp-60h]
  __int64 v42; // [rsp+188h] [rbp-50h]
  __int64 v43; // [rsp+190h] [rbp-48h]
  __int64 v44; // [rsp+198h] [rbp-40h]

  Source = 0LL;
  v25 = 0;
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
  memset_0(&v33, 0, 0x90uLL);
  v33 = v14;
  v34 = a2 & 0x1FFFF;
  v35 = a3;
  v36 = *a4;
  v37 = a4[1];
  v38 = a4[2];
  v39 = a4[3];
  v40 = a4[4];
  v41 = a4[5];
  v42 = *((_QWORD *)a4 + 12);
  v43 = a5;
  v44 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v15 = *((_QWORD *)v13 + 64);
  v30 = *(_OWORD *)(v15 + 64);
  v28 = *(_QWORD *)(v15 + 80);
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  EtwTraceBeginCallback(53LL);
  v18 = KeUserModeCallback(53LL, (__int64)&v33, 144LL, (__int64)&Source, (__int64)&v25);
  EtwTraceEndCallback(53LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v19);
  v20 = *((_QWORD *)v13 + 64);
  *(_OWORD *)(v20 + 64) = v30;
  *(_QWORD *)(v20 + 80) = v28;
  if ( v18 >= 0 && v25 == 24 )
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v21 = Destination[0];
    BugCheckParameter3[2] = Destination[0];
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v21;
    }
    v22 = *((_QWORD *)PtiCurrent() + 68);
    if ( !v22 || (*(_DWORD *)(v22 + 84) & 1) == 0 || *(__int128 **)(v22 + 96) != a4 )
    {
      v23 = (volatile void *)*((_QWORD *)Source + 2);
      memset_0(v31, 0, 0x68uLL);
      RtlCopyFromUser(v31, v23, 0x68uLL);
      *a4 = v31[0];
      a4[1] = v31[1];
      a4[2] = v31[2];
      a4[3] = v31[3];
      a4[4] = v31[4];
      a4[5] = v31[5];
      *((_QWORD *)a4 + 12) = v32;
      return v21;
    }
  }
  return 0LL;
}
