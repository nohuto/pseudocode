/*
 * XREFs of RIMAddToActiveDevices
 * Callers:
 *     rimProcessPointerDeviceButtonContact
 *     rimProcessPointerDeviceContact
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     ApiSetPostPointerDeviceInRangeMessage
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimQueueApiSetPostPointerDeviceRangeMessageAsyncWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMAddToActiveDevices(struct RawInputManagerObject *a1, __int64 a2)
{
  __int64 v2; // rsi
  char *v3; // r14
  char *v4; // rdi
  unsigned int v5; // ebp
  char *v8; // rsi
  __int64 v9; // rdx
  _QWORD *v10; // rsi
  __int64 v11; // r8
  __int64 v12; // r12
  char v13; // di
  char v14; // bp
  __int64 UserSessionState; // rax
  char *v16; // rax
  char **v17; // rcx
  void *v18; // rcx
  char *v20; // rax
  int v21; // eax
  LARGE_INTEGER DueTime; // [rsp+80h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a2 + 16);
  v3 = (char *)a1 + 448;
  v4 = (char *)*((_QWORD *)a1 + 56);
  v5 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    ApiSetPostPointerDeviceInRangeMessage(a2);
  }
  else
  {
    rimQueueApiSetPostPointerDeviceRangeMessageAsyncWorkItem(a1, v2, 1);
  }
  do
  {
    v8 = v4;
    if ( v4 == v3 )
    {
      v10 = Win32AllocPoolZInitImpl(256LL, 0x20uLL, 2020635474LL);
      if ( v10 )
      {
        v12 = *(_QWORD *)(a2 + 16);
        *(_DWORD *)(v12 + 172) |= 0x10u;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v13 = 0;
        }
        v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v11);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v13,
            v14,
            *(void **)(UserSessionState + 20504),
            4u,
            1u,
            0x27u,
            &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids,
            v12);
        }
        *v10 = a2;
        v16 = (char *)(v10 + 1);
        v17 = (char **)*((_QWORD *)v3 + 1);
        if ( *v17 != v3 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v16 = v3;
        v5 = 1;
        v10[2] = v17;
        *v17 = v16;
        *((_QWORD *)v3 + 1) = v16;
        if ( *((_DWORD *)a1 + 116) == -1 )
        {
          DueTime.LowPart = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3233);
        }
        if ( ++*((_DWORD *)a1 + 116) == 1 )
        {
          v18 = (void *)*((_QWORD *)a1 + 42);
          DueTime.QuadPart = -1000000LL;
          ZwSetTimer(v18, &DueTime, 0LL, 0LL, 0, 0, 0LL);
        }
      }
      return v5;
    }
    v20 = v4 - 8;
    v4 = *(char **)v4;
  }
  while ( *(_QWORD *)v20 != a2 );
  if ( (*((_DWORD *)v8 + 4) & 2) != 0 )
  {
    DueTime.LowPart = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3206);
  }
  v21 = *((_DWORD *)v8 + 4);
  if ( (v21 & 1) != 0 )
  {
    *((_DWORD *)v8 + 4) = v21 & 0xFFFFFFFE;
  }
  return 1;
}
