/*
 * XREFs of ?QueuePTPMouseEvent@CPTPProcessor@@AEAA_NUtagPOINT@@K_K11HPEBUtagUIPI_INFO_INT@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     ?DropInput@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?Serialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@SA?AU12@AEBVSourceSecurityIdentity@2@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CPTPProcessor::QueuePTPMouseEvent(
        LARGE_INTEGER *this,
        struct tagPOINT a2,
        int a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        int a7,
        const struct tagUIPI_INFO_INT *a8,
        const struct UIPrivilegeIsolation::SourceSecurityIdentity *a9)
{
  LONG x; // ebx
  unsigned __int64 *v12; // r12
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  char v16; // bp
  LARGE_INTEGER PerformanceCounter; // rax
  int *QuadPart; // rcx
  __int64 v19; // rdx
  __int64 UserSessionState; // rdi
  __int64 v21; // rsi
  __int64 v22; // rax
  _BYTE v24[20]; // [rsp+20h] [rbp-58h] BYREF
  int v25; // [rsp+34h] [rbp-44h]
  LONG y; // [rsp+8Ch] [rbp+14h]

  y = a2.y;
  x = a2.x;
  v12 = (unsigned __int64 *)(W32GetUserSessionState(this, a2) + 3328);
  W32AcquirePushLockExclusiveEx(v12);
  if ( *(_DWORD *)this[336].QuadPart < 0x40u )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    QuadPart = (int *)this[335].QuadPart;
    this[332] = PerformanceCounter;
    *QuadPart = ((unsigned __int8)*QuadPart + 1) & 0x3F;
    UserSessionState = W32GetUserSessionState(QuadPart, v19);
    v21 = 152 * (*(unsigned int *)this[335].QuadPart + 22LL);
    *(LARGE_INTEGER *)(v21 + UserSessionState) = this[66];
    *(_QWORD *)(v21 + UserSessionState + 48) = a6;
    *(_QWORD *)(v21 + UserSessionState + 32) = 0LL;
    *(_QWORD *)(v21 + UserSessionState + 40) = 0LL;
    *(_OWORD *)(v21 + UserSessionState + 56) = *(_OWORD *)&this[328].LowPart;
    *(_OWORD *)(v21 + UserSessionState + 72) = *(_OWORD *)&this[330].LowPart;
    *(_OWORD *)(v21 + UserSessionState + 88) = *(_OWORD *)&this[332].LowPart;
    *(LARGE_INTEGER *)(v21 + UserSessionState + 104) = this[334];
    *(_DWORD *)(v21 + UserSessionState + 132) = a7;
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      v22 = UIPrivilegeIsolation::SourceSecurityIdentityStorage::Serialize((__int64)v24, (int *)a9);
      *(_OWORD *)(v21 + UserSessionState + 112) = *(_OWORD *)v22;
      *(_DWORD *)(v21 + UserSessionState + 128) = *(_DWORD *)(v22 + 16);
    }
    else
    {
      *(_OWORD *)(v21 + UserSessionState + 136) = *(_OWORD *)a8;
    }
    *(_DWORD *)v24 = 0x800000;
    v25 = 0;
    *(_OWORD *)&v24[4] = 0LL;
    *(_OWORD *)(v21 + UserSessionState + 8) = *(_OWORD *)v24;
    *(_QWORD *)(v21 + UserSessionState + 24) = 0LL;
    if ( (a3 & 2) != 0 )
    {
      *(_WORD *)(v21 + UserSessionState + 12) |= 1u;
    }
    else
    {
      switch ( a3 )
      {
        case 4:
          *(_WORD *)(v21 + UserSessionState + 12) |= 2u;
          goto LABEL_9;
        case 8:
          *(_WORD *)(v21 + UserSessionState + 12) |= 4u;
          goto LABEL_9;
        case 16:
          *(_WORD *)(v21 + UserSessionState + 12) |= 8u;
          goto LABEL_9;
      }
    }
    if ( (a3 & 1) != 0 )
    {
      *(_DWORD *)(v21 + UserSessionState + 24) = y;
      *(_DWORD *)(v21 + UserSessionState + 20) = x;
LABEL_19:
      v16 = 1;
      ++*(_DWORD *)this[336].QuadPart;
      goto LABEL_20;
    }
LABEL_9:
    if ( *(_DWORD *)(v21 + UserSessionState + 20) || *(_DWORD *)(v21 + UserSessionState + 24) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1514);
    }
    goto LABEL_19;
  }
  v15 = W32GetUserSessionState(v14, v13);
  ++*(_DWORD *)(v15 + 13184);
  InputTraceLogging::Mouse::DropInput(0LL, 6LL);
  v16 = 0;
LABEL_20:
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v12);
  return v16;
}
