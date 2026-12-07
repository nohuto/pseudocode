/*
 * XREFs of ?CreateCoreMsgPort@CoreMessagingKPort@@QEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     CoreMsgCreatePort
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CoreMessagingKPort::CreateCoreMsgPort(void **this)
{
  unsigned __int64 *v2; // rdi
  char v4; // bl
  __int64 v5; // rdx
  int Port; // esi
  char v7; // cl
  __int64 v8; // rdx
  char v9; // bp
  __int64 v10; // rax
  char v11; // di
  __int64 UserSessionState; // rax
  PVOID P; // [rsp+60h] [rbp+8h] BYREF

  v2 = (unsigned __int64 *)(this + 1);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v2, 0);
  if ( *this )
  {
    ExReleasePushLockSharedEx(v2, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  else
  {
    ExReleasePushLockSharedEx(v2, 0);
    KeLeaveCriticalRegion();
    P = 0LL;
    v4 = 1;
    Port = SeConvertStringSecurityDescriptorToSecurityDescriptor(
             (__int64)L"D:(A;;GA;;;SY)(A;;0x001F0000;;;WD)(A;;0x001F0000;;;AC)",
             1LL,
             (__int64)&P);
    if ( Port < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v4 = 0;
      }
      v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v4,
          v11,
          *(void **)(UserSessionState + 70512),
          2u,
          3u,
          0xCu,
          &WPP_3ccbe7d519863ea957e7d8c580b69285_Traceguids,
          Port);
      }
    }
    else
    {
      W32AcquirePushLockExclusiveEx(v2);
      Port = CoreMsgCreatePort(v7, P, L"Kernel\\SystemCoreMessagingPort", this);
      if ( Port < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v4 = 0;
        }
        v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v10 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v4,
            v9,
            *(void **)(v10 + 70512),
            2u,
            3u,
            0xBu,
            &WPP_3ccbe7d519863ea957e7d8c580b69285_Traceguids,
            Port);
        }
      }
      W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v2);
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return (unsigned int)Port;
  }
}
