/*
 * XREFs of ?InvokeMarshaledInterceptRequest@MouseInterceptState@CMouseProcessor@@QEAAXXZ
 * Callers:
 *     ExecuteMarshaledInterceptRequest
 * Callees:
 *     ?IsCurrentInputDesktopInterceptable@MouseInterceptState@CMouseProcessor@@AEBA_NXZ
 *     ?UserModeCallout@MouseInterceptState@CMouseProcessor@@QEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::MouseInterceptState::InvokeMarshaledInterceptRequest(
        CMouseProcessor::MouseInterceptState *this)
{
  __int128 v2; // xmm1
  __int128 v3; // xmm0
  unsigned int v4; // edi
  int v5; // eax
  _KEVENT *v6; // rcx
  _BYTE v7[20]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v8[3]; // [rsp+38h] [rbp-38h] BYREF

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this);
  if ( CMouseProcessor::MouseInterceptState::IsCurrentInputDesktopInterceptable(this) )
  {
    if ( *((_DWORD *)this + 6) != (unsigned int)PsGetCurrentThreadId() )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9572);
    }
    v2 = *((_OWORD *)this + 3);
    memset(v7, 0, sizeof(v7));
    v3 = *((_OWORD *)this + 2);
    v8[1] = v2;
    v8[0] = v3;
    v8[2] = *((_OWORD *)this + 4);
    v4 = CMouseProcessor::MouseInterceptState::UserModeCallout(this, v8, (unsigned int *)v7);
    if ( v4 == 2 )
    {
      v5 = *(_DWORD *)&v7[16];
      *((_OWORD *)this + 5) = *(_OWORD *)v7;
      *((_DWORD *)this + 24) = v5;
    }
    else
    {
      if ( v4 > 1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9588);
      }
      *(_DWORD *)v7 = v4;
      *(_OWORD *)&v7[4] = 0LL;
      *((_OWORD *)this + 5) = *(_OWORD *)v7;
      *((_DWORD *)this + 24) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
    }
  }
  v6 = (_KEVENT *)*((_QWORD *)this + 13);
  if ( v6 )
  {
    if ( KeReadStateEvent(v6) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9825);
    }
    KeSetEvent(*((PRKEVENT *)this + 13), 1, 0);
  }
  W32ReleasePushLockExclusiveEx(this);
}
