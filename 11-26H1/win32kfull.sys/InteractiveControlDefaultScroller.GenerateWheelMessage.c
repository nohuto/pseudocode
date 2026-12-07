/*
 * XREFs of ?GenerateWheelMessage@InteractiveControlDefaultScroller@@AEAAJFPEAUtagWND@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callers:
 *     ?GenerateMessages@InteractiveControlDefaultScroller@@QEAAJPEAUtagINTERACTIVECTRL_INFO@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callees:
 *     ?InjectInput@Mouse@InputTraceLogging@@SAXW4InjectionSource@12@_K@Z
 *     ?SendZoomHotkey@InteractiveControlDefaultScroller@@AEAAHF@Z
 *     ?SendZoomModifiers@InteractiveControlDefaultScroller@@CAXEH@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall InteractiveControlDefaultScroller::GenerateWheelMessage(
        InteractiveControlDefaultScroller *this,
        __int16 a2,
        struct tagWND *a3,
        const struct UIPrivilegeIsolation::SourceSecurityIdentity *a4)
{
  int v4; // r13d
  unsigned int v5; // ebx
  __int64 v7; // rcx
  struct tagWND *v10; // r9
  __int128 v11; // xmm0
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 QuadPart; // r15
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int128 *v16; // rsi
  int v17; // ecx
  int v18; // eax
  __int64 v20; // [rsp+20h] [rbp-59h]
  int v21; // [rsp+50h] [rbp-29h] BYREF
  int v22; // [rsp+54h] [rbp-25h]
  __int128 v23; // [rsp+58h] [rbp-21h] BYREF
  __int128 v24; // [rsp+68h] [rbp-11h] BYREF
  __int64 v25; // [rsp+78h] [rbp-1h]

  v4 = *((_DWORD *)this + 14);
  v5 = 0;
  v25 = 0LL;
  v7 = *((_QWORD *)a3 + 2);
  v24 = 0LL;
  if ( a2 )
  {
    if ( (*((_DWORD *)a3 + 95) & 0x40000000) != 0 && (v10 = *(struct tagWND **)(*(_QWORD *)(v7 + 464) + 144LL)) != 0LL )
    {
      v11 = *(_OWORD *)(*((_QWORD *)v10 + 5) + 104LL);
    }
    else
    {
      v10 = a3;
      v11 = *(_OWORD *)(*((_QWORD *)a3 + 5) + 88LL);
    }
    v23 = v11;
    v21 = v11 + (DWORD2(v11) - (int)v11) / 2;
    v22 = DWORD1(v11) + (HIDWORD(v11) - DWORD1(v11)) / 2;
    LogicalToPhysicalDPIPoint((__int64)&v21, (__int64)&v21, *(unsigned int *)(*((_QWORD *)v10 + 5) + 288LL), 0LL);
    if ( v4 == 2 )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
        && (!a4 || (unsigned __int8)UIPrivilegeIsolation::SourceSecurityIdentity::HasProcessIdentity((__int64)a4)) )
      {
        return (unsigned int)-1073741790;
      }
      if ( !(unsigned int)InteractiveControlDefaultScroller::SendZoomHotkey(this, a2) )
      {
        goto LABEL_19;
      }
    }
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    *(_DWORD *)((char *)&v24 + 2) = 67109376;
    WORD3(v24) = a2;
    QuadPart = PerformanceCounter.QuadPart;
    InputTraceLogging::Mouse::InjectInput(5, PerformanceCounter.QuadPart);
    UserSessionSwitchLeaveCrit(v15, v14);
    HIDWORD(v24) = v21;
    LODWORD(v25) = v22;
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      v23 = 0LL;
      v16 = 0LL;
      if ( (unsigned __int8)UIPrivilegeIsolation::SourceSecurityIdentity::HasProcessIdentity((__int64)a4) )
      {
        v17 = *((unsigned __int8 *)a4 + 12);
        v16 = &v23;
        *(_QWORD *)&v23 = *(_QWORD *)a4;
        DWORD2(v23) = *((_DWORD *)a4 + 2);
        HIDWORD(v23) = v17;
        v18 = (_BYTE)v17 != 0 ? 34936 : 34840;
      }
      else
      {
        v18 = 34920;
      }
      LODWORD(v20) = v18;
      SynthesizeMouseInput(
        0LL,
        (__int64)&v24,
        (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
        QuadPart,
        v20,
        0LL,
        (__int64)v16);
    }
    else
    {
      LODWORD(v20) = 34920;
      SynthesizeMouseInput(
        0LL,
        (__int64)&v24,
        (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
        QuadPart,
        v20,
        0LL,
        0LL);
    }
    EnterCrit(1LL, 0LL);
    xxxProcessMouseEvent();
    if ( v4 == 2 )
    {
LABEL_19:
      InteractiveControlDefaultScroller::SendZoomModifiers(*((_BYTE *)this + 53), 0);
    }
  }
  return v5;
}
