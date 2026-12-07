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
  __int64 v8; // rdx
  char *v9; // rsi
  __int64 v10; // rdx
  _QWORD *v11; // rsi
  __int64 v12; // r8
  __int64 v13; // r12
  char v14; // di
  char v15; // bp
  __int64 UserSessionState; // rax
  char *v17; // rax
  char **v18; // rcx
  void *v19; // rcx
  char *v21; // rax
  int v22; // eax
  LARGE_INTEGER DueTime; // [rsp+80h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a2 + 16);
  v3 = (char *)a1 + 448;
  v4 = (char *)*((_QWORD *)a1 + 56);
  v5 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    ApiSetPostPointerDeviceInRangeMessage(a2, v8);
  }
  else
  {
    rimQueueApiSetPostPointerDeviceRangeMessageAsyncWorkItem(a1, v2, 1);
  }
  do
  {
    v9 = v4;
    if ( v4 == v3 )
    {
      v11 = Win32AllocPoolZInitImpl(256LL, 0x20uLL, 2020635474LL);
      if ( v11 )
      {
        v13 = *(_QWORD *)(a2 + 16);
        *(_DWORD *)(v13 + 172) |= 0x10u;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v14 = 0;
        }
        v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v12);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v14,
            v15,
            *(void **)(UserSessionState + 20504),
            4u,
            1u,
            0x27u,
            &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids,
            v13);
        }
        *v11 = a2;
        v17 = (char *)(v11 + 1);
        v18 = (char **)*((_QWORD *)v3 + 1);
        if ( *v18 != v3 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v17 = v3;
        v5 = 1;
        v11[2] = v18;
        *v18 = v17;
        *((_QWORD *)v3 + 1) = v17;
        if ( *((_DWORD *)a1 + 116) == -1 )
        {
          DueTime.LowPart = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3233);
        }
        if ( ++*((_DWORD *)a1 + 116) == 1 )
        {
          v19 = (void *)*((_QWORD *)a1 + 42);
          DueTime.QuadPart = -1000000LL;
          ZwSetTimer(v19, &DueTime, 0LL, 0LL, 0, 0, 0LL);
        }
      }
      return v5;
    }
    v21 = v4 - 8;
    v4 = *(char **)v4;
  }
  while ( *(_QWORD *)v21 != a2 );
  if ( (*((_DWORD *)v9 + 4) & 2) != 0 )
  {
    DueTime.LowPart = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3206);
  }
  v22 = *((_DWORD *)v9 + 4);
  if ( (v22 & 1) != 0 )
  {
    *((_DWORD *)v9 + 4) = v22 & 0xFFFFFFFE;
  }
  return 1;
}
