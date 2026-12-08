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
  __int64 v15; // rax
  __int128 v16; // xmm6
  __int64 v17; // xmm7_8
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rbx
  int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 result; // rax
  _QWORD Destination[5]; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v26; // [rsp+58h] [rbp-D0h] BYREF
  int v27; // [rsp+60h] [rbp-C8h]
  int v28; // [rsp+64h] [rbp-C4h]
  __int64 v29; // [rsp+68h] [rbp-C0h]
  __int64 v30; // [rsp+70h] [rbp-B8h]
  __int128 v31; // [rsp+78h] [rbp-B0h]
  __int64 v32; // [rsp+88h] [rbp-A0h] BYREF
  signed int v33; // [rsp+90h] [rbp-98h]
  int v34; // [rsp+94h] [rbp-94h]
  __int64 v35; // [rsp+98h] [rbp-90h]
  __int64 v36; // [rsp+A0h] [rbp-88h]
  __int64 v37; // [rsp+A8h] [rbp-80h]
  __int64 v38; // [rsp+B0h] [rbp-78h]
  BOOL v39; // [rsp+B8h] [rbp-70h]
  int v40; // [rsp+BCh] [rbp-6Ch]
  ULONG_PTR BugCheckParameter3[8]; // [rsp+C0h] [rbp-68h] BYREF
  volatile void *Source; // [rsp+130h] [rbp+8h] BYREF
  int v43; // [rsp+138h] [rbp+10h] BYREF

  v28 = 0;
  v31 = 0LL;
  Source = 0LL;
  v43 = 0;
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
  v34 = 0;
  v40 = 0;
  v14 = a2 & 0xBFFFFFFF;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v15 = *((_QWORD *)v12 + 64);
  v16 = *(_OWORD *)(v15 + 64);
  v17 = *(_QWORD *)(v15 + 80);
  *(_QWORD *)(v15 + 72) = v13;
  if ( a1 )
  {
    v18 = *a1;
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 64) + 64LL) = v18;
  if ( a1 )
  {
    v19 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v19 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 64) + 80LL) = v19;
  if ( v14 >= 0 )
  {
    v32 = v13;
    v33 = v14;
    v35 = a3;
    v36 = a4;
  }
  else
  {
    if ( a1 )
    {
      v26 = *a1;
    }
    else
    {
      v26 = 0LL;
    }
    v27 = v14 & 0x7FFFFFFF;
    v29 = a3;
    v30 = a4;
    xxxDDETrackGetMessageHook((__int64)&v26);
    v20 = *((_QWORD *)v12 + 63);
    v32 = _HMObjectFromHandle(v26) - v20;
    v33 = v27;
    v35 = v29;
    v36 = v30;
  }
  v37 = a5;
  v38 = a6;
  v39 = (a7 & 1) == 0;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  EtwTraceBeginCallback(38LL);
  v21 = KeUserModeCallback(38LL, (__int64)&v32, 56LL, (__int64)&Source, (__int64)&v43);
  EtwTraceEndCallback(38LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v22);
  v23 = *((_QWORD *)v12 + 64);
  *(_OWORD *)(v23 + 64) = v16;
  *(_QWORD *)(v23 + 80) = v17;
  if ( v21 < 0 || v43 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  result = Destination[0];
  BugCheckParameter3[2] = Destination[0];
  return result;
}
