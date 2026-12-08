/*
 * XREFs of SfnGESTURE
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
 *     HMValidateHandleWithDescriptor
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall SfnGESTURE(_QWORD *a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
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
  _QWORD Destination[5]; // [rsp+30h] [rbp-B8h] BYREF
  volatile void *Source; // [rsp+58h] [rbp-90h] BYREF
  __int64 v22; // [rsp+60h] [rbp-88h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+68h] [rbp-80h] BYREF
  __int64 v24; // [rsp+78h] [rbp-70h] BYREF
  int v25; // [rsp+80h] [rbp-68h]
  int v26; // [rsp+84h] [rbp-64h]
  __int64 v27; // [rsp+88h] [rbp-60h]
  __int64 v28; // [rsp+90h] [rbp-58h]
  __int64 v29; // [rsp+98h] [rbp-50h]
  __int64 v30; // [rsp+A0h] [rbp-48h]
  __int64 v31; // [rsp+A8h] [rbp-40h]
  __int128 v32; // [rsp+B8h] [rbp-30h]
  int v33; // [rsp+F0h] [rbp+8h] BYREF

  Source = 0LL;
  v33 = 0;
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
  v26 = 0;
  if ( !HMValidateHandleWithDescriptor(a4, 0x15u, 0) )
  {
    return 0LL;
  }
  v24 = v12;
  v25 = a2;
  v27 = a3;
  v28 = a4;
  v29 = a5;
  v30 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v13 = *((_QWORD *)v11 + 64);
  v32 = *(_OWORD *)(v13 + 64);
  v22 = *(_QWORD *)(v13 + 80);
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 72LL) = v12;
  v14 = a1 ? *a1 : 0LL;
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 64LL) = v14;
  v15 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 80LL) = v15;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  EtwTraceBeginCallback(113LL);
  v16 = KeUserModeCallback(113LL, (__int64)&v24, 48LL, (__int64)&Source, (__int64)&v33);
  EtwTraceEndCallback(113LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v17);
  v18 = *((_QWORD *)v11 + 64);
  *(_OWORD *)(v18 + 64) = v32;
  *(_QWORD *)(v18 + 80) = v22;
  if ( v16 < 0 || v33 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  result = Destination[0];
  v31 = Destination[0];
  return result;
}
