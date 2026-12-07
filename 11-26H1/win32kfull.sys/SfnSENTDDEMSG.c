/*
 * XREFs of SfnSENTDDEMSG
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
 *     xxxDDETrackGetMessageHook
 */

__int64 __fastcall SfnSENTDDEMSG(__int64 *a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, char a7)
{
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // rsi
  __int64 v13; // r14
  signed int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // rax
  __int128 v17; // xmm6
  __int64 v18; // xmm7_8
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rbx
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 result; // rax
  _QWORD Destination[5]; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-D0h] BYREF
  int v28; // [rsp+60h] [rbp-C8h]
  int v29; // [rsp+64h] [rbp-C4h]
  __int64 v30; // [rsp+68h] [rbp-C0h]
  __int64 v31; // [rsp+70h] [rbp-B8h]
  __int128 v32; // [rsp+78h] [rbp-B0h]
  __int64 v33; // [rsp+88h] [rbp-A0h] BYREF
  signed int v34; // [rsp+90h] [rbp-98h]
  int v35; // [rsp+94h] [rbp-94h]
  __int64 v36; // [rsp+98h] [rbp-90h]
  __int64 v37; // [rsp+A0h] [rbp-88h]
  __int64 v38; // [rsp+A8h] [rbp-80h]
  __int64 v39; // [rsp+B0h] [rbp-78h]
  BOOL v40; // [rsp+B8h] [rbp-70h]
  int v41; // [rsp+BCh] [rbp-6Ch]
  ULONG_PTR BugCheckParameter3[8]; // [rsp+C0h] [rbp-68h] BYREF
  volatile void *Source; // [rsp+130h] [rbp+8h] BYREF
  int v44; // [rsp+138h] [rbp+10h] BYREF

  v29 = 0;
  v32 = 0LL;
  Source = 0LL;
  v44 = 0;
  v11 = PtiCurrent();
  v12 = v11;
  if ( a1 )
  {
    v13 = a1[5] - *((_QWORD *)v11 + 63);
  }
  else
  {
    v13 = 0LL;
  }
  v35 = 0;
  v41 = 0;
  v14 = a2 & 0xBFFFFFFF;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v12 + 64);
  v17 = *(_OWORD *)(v16 + 64);
  v18 = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(v16 + 72) = v13;
  if ( a1 )
  {
    v19 = *a1;
  }
  else
  {
    v19 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 64) + 64LL) = v19;
  if ( a1 )
  {
    v20 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v20 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 64) + 80LL) = v20;
  if ( v14 >= 0 )
  {
    v33 = v13;
    v34 = v14;
    v36 = a3;
    v37 = a4;
  }
  else
  {
    if ( a1 )
    {
      v27 = *a1;
    }
    else
    {
      v27 = 0LL;
    }
    v28 = v14 & 0x7FFFFFFF;
    v30 = a3;
    v31 = a4;
    xxxDDETrackGetMessageHook((__int64)&v27);
    v21 = *((_QWORD *)v12 + 63);
    v33 = _HMObjectFromHandle(v27) - v21;
    v34 = v28;
    v36 = v30;
    v37 = v31;
  }
  v38 = a5;
  v39 = a6;
  v40 = (a7 & 1) == 0;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination, v15);
  EtwTraceBeginCallback(38LL);
  v22 = KeUserModeCallback(38LL, (__int64)&v33, 56LL, (__int64)&Source, (__int64)&v44);
  EtwTraceEndCallback(38LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v23);
  v24 = *((_QWORD *)v12 + 64);
  *(_OWORD *)(v24 + 64) = v17;
  *(_QWORD *)(v24 + 80) = v18;
  if ( v22 < 0 || v44 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  result = Destination[0];
  BugCheckParameter3[2] = Destination[0];
  return result;
}
