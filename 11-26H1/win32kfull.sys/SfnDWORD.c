/*
 * XREFs of SfnDWORD
 * Callers:
 *     ?_SfnINBOXSTRING@@YA_JJPEAUtagWND@@I_K_J1P6A_JXZKPEAUtagSMS@@@Z
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 *     xxxDispatchMessage
 *     xxxHkCallHook
 *     xxxSendMessageCallback
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     RtlCopyFromUser
 *     UserSetLastError
 */

__int64 __fastcall SfnDWORD(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 Destination, __int64 a6)
{
  int v8; // r12d
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // ebx
  __int64 *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 result; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v27; // [rsp+60h] [rbp-78h] BYREF
  int v28; // [rsp+68h] [rbp-70h]
  int v29; // [rsp+6Ch] [rbp-6Ch]
  __int64 v30; // [rsp+70h] [rbp-68h]
  __int64 v31; // [rsp+78h] [rbp-60h]
  __int64 v32; // [rsp+80h] [rbp-58h]
  __int64 v33; // [rsp+88h] [rbp-50h]
  __int64 v34; // [rsp+90h] [rbp-48h]
  __int128 v35; // [rsp+A0h] [rbp-38h]
  volatile void *Source; // [rsp+E0h] [rbp+8h] BYREF
  int v37; // [rsp+E8h] [rbp+10h] BYREF

  v8 = a2;
  Source = 0LL;
  v37 = 0;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v11 = *CurrentThreadWin32Thread;
  }
  else
  {
    v11 = 0LL;
  }
  if ( a1 )
  {
    v12 = a1[5] - *(_QWORD *)(v11 + 504);
  }
  else
  {
    v12 = 0LL;
  }
  v29 = 0;
  v27 = v12;
  v28 = v8;
  v30 = a3;
  v31 = a4;
  v32 = Destination;
  v33 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v13 = *(_QWORD *)(v11 + 512);
  v35 = *(_OWORD *)(v13 + 64);
  a6 = *(_QWORD *)(v13 + 80);
  *(_QWORD *)(*(_QWORD *)(v11 + 512) + 72LL) = v12;
  if ( a1 )
  {
    v14 = *a1;
  }
  else
  {
    v14 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v11 + 512) + 64LL) = v14;
  if ( a1 )
  {
    v15 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v15 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v11 + 512) + 80LL) = v15;
  LODWORD(Destination) = GET_USERCRIT_DISPOSITION();
  v18 = 1;
  HIDWORD(Destination) = 1;
  if ( (_DWORD)Destination )
  {
    v19 = (__int64 *)PsGetCurrentThreadWin32Thread(v17, v16);
    if ( v19 )
    {
      v21 = *v19;
    }
    else
    {
      v21 = 0LL;
    }
    if ( *(_BYTE *)(v21 + 1764) == 1 )
    {
      v18 = 0;
    }
    HIDWORD(Destination) = v18;
    UserSessionSwitchLeaveCrit(v21, v20);
  }
  EtwTraceBeginCallback(2LL);
  v22 = KeUserModeCallback(2LL, (__int64)&v27, 48LL, (__int64)&Source, (__int64)&v37);
  EtwTraceEndCallback(2LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v23);
  v24 = *(_QWORD *)(v11 + 512);
  *(_OWORD *)(v24 + 64) = v35;
  *(_QWORD *)(v24 + 80) = a6;
  if ( v22 < 0 || v37 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  v34 = Destination;
  return result;
}
