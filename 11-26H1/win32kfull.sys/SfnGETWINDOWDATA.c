/*
 * XREFs of SfnGETWINDOWDATA
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 *     xxxDispatchMessage
 *     xxxHkCallHook
 *     xxxSendMessageCallback
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall SfnGETWINDOWDATA(__int64 *a1, int a2, __int64 a3, __int64 a4, __int64 Destination)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  int v16; // ebx
  __int64 v18; // [rsp+40h] [rbp-48h] BYREF
  int v19; // [rsp+48h] [rbp-40h]
  int v20; // [rsp+4Ch] [rbp-3Ch]
  __int64 v21; // [rsp+50h] [rbp-38h]
  __int64 v22; // [rsp+58h] [rbp-30h]
  __int64 v23; // [rsp+60h] [rbp-28h]
  __int64 v24; // [rsp+68h] [rbp-20h]
  volatile void *Source; // [rsp+90h] [rbp+8h] BYREF
  int v26; // [rsp+98h] [rbp+10h] BYREF

  Source = 0LL;
  v26 = 0;
  PtiCurrent();
  v20 = 0;
  if ( a1 )
  {
    v13 = *a1;
  }
  else
  {
    v13 = 0LL;
  }
  v18 = v13;
  v19 = a2;
  v21 = a3;
  v22 = a4;
  v23 = Destination;
  if ( (*(_BYTE *)(a1[5] + 18) & 8) != 0 )
  {
    v14 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 21040) + 424LL);
  }
  else
  {
    v14 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 21040) + 616LL);
  }
  v24 = v14;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v15);
  EtwTraceBeginCallback(125LL);
  v16 = KeUserModeCallback(125LL, (__int64)&v18, 48LL, (__int64)&Source, (__int64)&v26);
  EtwTraceEndCallback(125LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  if ( v16 < 0 || v26 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  return Destination;
}
