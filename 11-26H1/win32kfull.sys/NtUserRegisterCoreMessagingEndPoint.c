/*
 * XREFs of NtUserRegisterCoreMessagingEndPoint
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Feature_490443067__private_IsEnabledDeviceUsageNoInline
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 *     UserSetLastStatus
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall NtUserRegisterCoreMessagingEndPoint(int a1, volatile void *a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  char v6; // di
  int v7; // ecx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // r14
  int v10; // edx
  __int64 v11; // r8
  char v12; // r14
  __int64 UserSessionState; // rax
  __int64 v14; // r8
  int v15; // r15d
  char v16; // r14
  char v17; // r12
  __int64 v18; // rax
  NTSTATUS v19; // ecx
  int CoreMsgPort; // eax
  __int128 Destination; // [rsp+60h] [rbp-88h] BYREF
  __int128 v23; // [rsp+70h] [rbp-78h]
  __int64 v24; // [rsp+80h] [rbp-68h]
  __int128 v25; // [rsp+88h] [rbp-60h] BYREF
  __int128 v26; // [rsp+98h] [rbp-50h]
  __int64 v27; // [rsp+A8h] [rbp-40h]

  v5 = 0;
  if ( !(unsigned int)Feature_490443067__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a1 >= 2 )
    {
      goto LABEL_3;
    }
    v6 = 1;
LABEL_7:
    if ( !a1 && !(unsigned __int8)HasTcbPrivilege() )
    {
      v7 = 5;
      goto LABEL_4;
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    v9 = *(_QWORD *)(*(_QWORD *)(CurrentProcessWin32Process + 1200) + 73448LL);
    if ( (unsigned int)Feature_490443067__private_IsEnabledDeviceUsageNoInline() && !v9 )
    {
      v7 = 5023;
      goto LABEL_4;
    }
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    if ( a2 )
    {
      Destination = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      RtlCopyFromUser(&Destination, a2, 0x28uLL);
      v25 = Destination;
      v26 = v23;
      v27 = v24;
      if ( DWORD1(v25) != (unsigned int)PsGetCurrentThreadId() )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v6 = 0;
        }
        v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v10, v11);
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v6,
            v12,
            *(void **)(UserSessionState + 70528),
            2u,
            8u,
            0x6Fu,
            (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
            a1,
            DWORD1(v25));
        }
        goto LABEL_3;
      }
      v15 = CoreMessagingKPort::RegisterEndpoint(v9, (unsigned int)a1, (__int64)&v25);
      if ( v15 < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
          || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v16 = 0;
        }
        v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v18 = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, (_DWORD)WPP_GLOBAL_Control, v14);
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v16,
            v17,
            *(void **)(v18 + 70528),
            2u,
            8u,
            0x70u,
            (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
            a1,
            v15);
        }
        v19 = v15;
        goto LABEL_33;
      }
    }
    else
    {
      CoreMsgPort = CoreMessagingKPort::CreateCoreMsgPort(v9);
      if ( CoreMsgPort < 0 )
      {
        v19 = CoreMsgPort;
LABEL_33:
        UserSetLastStatus(v19, 1);
        return v5;
      }
    }
    return 1;
  }
  v6 = 1;
  if ( (unsigned int)a1 <= 1 )
  {
    goto LABEL_7;
  }
LABEL_3:
  v7 = 87;
LABEL_4:
  UserSetLastError(v7);
  return v5;
}
