/*
 * XREFs of SfnINWPARAMCHAR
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
 *     RtlWCSMessageWParamCharToMB
 *     SetLastNtError
 */

__int64 __fastcall SfnINWPARAMCHAR(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 Destination,
        __int64 a6,
        char a7)
{
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 result; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v22; // [rsp+60h] [rbp-78h] BYREF
  int v23; // [rsp+68h] [rbp-70h]
  int v24; // [rsp+6Ch] [rbp-6Ch]
  __int64 v25; // [rsp+70h] [rbp-68h]
  __int64 v26; // [rsp+78h] [rbp-60h]
  __int64 v27; // [rsp+80h] [rbp-58h]
  __int64 v28; // [rsp+88h] [rbp-50h]
  __int64 v29; // [rsp+90h] [rbp-48h]
  __int128 v30; // [rsp+A0h] [rbp-38h]
  __int64 v31; // [rsp+E0h] [rbp+8h] BYREF
  int v32; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v33; // [rsp+F0h] [rbp+18h] BYREF
  volatile void *Source; // [rsp+F8h] [rbp+20h] BYREF

  v33 = a3;
  Source = 0LL;
  v32 = 0;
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
  v24 = 0;
  v22 = v12;
  v23 = a2;
  if ( (a7 & 1) != 0 )
  {
    if ( a2 == 47 || a2 == 288 )
    {
      v31 = (unsigned __int16)v33;
      RtlWCSMessageWParamCharToMB(a2, (__int64)&v31);
      v33 = (WORD1(v33) << 16) | (unsigned __int16)v31;
    }
    else
    {
      RtlWCSMessageWParamCharToMB(a2, (__int64)&v33);
    }
  }
  v25 = v33;
  v26 = a4;
  v27 = Destination;
  v28 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v14 = *((_QWORD *)v11 + 64);
  v30 = *(_OWORD *)(v14 + 64);
  a6 = *(_QWORD *)(v14 + 80);
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 72LL) = v12;
  if ( a1 )
  {
    v15 = *a1;
  }
  else
  {
    v15 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 64LL) = v15;
  if ( a1 )
  {
    v16 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v16 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 80LL) = v16;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v13);
  EtwTraceBeginCallback(2LL);
  v17 = KeUserModeCallback(2LL, (__int64)&v22, 48LL, (__int64)&Source, (__int64)&v32);
  EtwTraceEndCallback(2LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v18);
  v19 = *((_QWORD *)v11 + 64);
  *(_OWORD *)(v19 + 64) = v30;
  *(_QWORD *)(v19 + 80) = a6;
  if ( v17 < 0 || v32 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  v29 = Destination;
  return result;
}
