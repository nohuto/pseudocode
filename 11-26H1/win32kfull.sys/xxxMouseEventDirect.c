/*
 * XREFs of ?xxxMouseEventDirect@@YAHKKKK_K00H@Z
 * Callers:
 *     ?xxxSendInput@@YAIIPEAUtagINPUT@@@Z
 * Callees:
 *     ?InjectInput@Mouse@InputTraceLogging@@SAXW4InjectionSource@12@_K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     GetPhysicalScreenRect
 *     GetScreenRect
 */

__int64 __fastcall xxxMouseEventDirect(
        unsigned int a,
        unsigned int a2,
        int a3,
        int a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        int a8)
{
  __int64 v12; // r14
  LARGE_INTEGER PerformanceCounter; // r15
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 UserSessionState; // rax
  unsigned int v18; // edx
  int v19; // r8d
  __int64 v20; // rdx
  __int16 v21; // ax
  int v22; // eax
  int v23; // ecx
  int v24; // ecx
  int v25; // esi
  __int16 v26; // ax
  __int64 v27; // rcx
  BOOL v28; // r12d
  char v29; // al
  __m128i *ScreenRect; // rax
  __m128i v31; // xmm6
  int v32; // ebx
  int v33; // eax
  int v34; // ebx
  __int64 v35; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v37; // rdx
  __m128i *PhysicalScreenRect; // rax
  __int32 v39; // r8d
  __m128i v40; // xmm6
  int v41; // eax
  INT v42; // eax
  struct tagTHREADINFO *v43; // r12
  int v44; // eax
  int v45; // ebx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v49; // [rsp+28h] [rbp-A1h]
  unsigned int aa; // [rsp+58h] [rbp-71h]
  __int64 v51; // [rsp+60h] [rbp-69h] BYREF
  _DWORD v52[2]; // [rsp+68h] [rbp-61h] BYREF
  struct tagTHREADINFO *v53; // [rsp+70h] [rbp-59h]
  __int16 v54; // [rsp+78h] [rbp-51h] BYREF
  __int16 v55; // [rsp+7Ah] [rbp-4Fh]
  int v56; // [rsp+7Ch] [rbp-4Dh]
  int v57; // [rsp+80h] [rbp-49h]
  unsigned __int64 v58; // [rsp+84h] [rbp-45h]
  int v59; // [rsp+8Ch] [rbp-3Dh]
  __m128i v60; // [rsp+90h] [rbp-39h] BYREF

  aa = a2;
  v55 = 0;
  v12 = a5;
  v53 = PtiCurrent();
  EtwTraceBeginInjectMouse((unsigned int)a5, a, a2);
  if ( a5 )
  {
    PerformanceCounter.QuadPart = a6;
  }
  else
  {
    v12 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  InputTraceLogging::Mouse::InjectInput(2);
  v14 = *((_QWORD *)v53 + 57);
  UserSessionState = W32GetUserSessionState(v16, v15);
  v18 = a4 & 0x187E;
  *(_QWORD *)(UserSessionState + 20008) = v14;
  v19 = 0;
  if ( (a4 & 0x180) != 0 && ((a4 & 0x800) != 0 || (a4 & 0x1000) != 0) )
  {
    v18 = a4 & 0x7E;
  }
  else if ( (a4 & 0x1800) == 0x1800 )
  {
    v18 = a4 & 0x7E;
  }
  else if ( (a4 & 0x1800) != 0 )
  {
    v19 = 0x7FFF;
    v22 = -32768;
    if ( a3 >= -32768 )
    {
      v22 = a3;
    }
    if ( v22 < 0x7FFF )
    {
      v19 = -32768;
      if ( a3 >= -32768 )
      {
        v19 = a3;
      }
    }
  }
  else if ( (a3 & 0xFFFFFFFC) == 0 )
  {
    if ( (a4 & 0x80u) != 0 )
    {
      v23 = v18 | 0x80;
      if ( (a3 & 1) == 0 )
      {
        v23 = a4 & 0x187E;
      }
      v18 = v23;
      if ( (a3 & 2) != 0 )
      {
        v18 = v23 | 0x200;
      }
    }
    if ( (a4 & 0x100) != 0 )
    {
      v24 = v18 | 0x100;
      if ( (a3 & 1) == 0 )
      {
        v24 = v18;
      }
      v18 = v24;
      if ( (a3 & 2) != 0 )
      {
        v18 = v24 | 0x400;
      }
    }
  }
  v20 = v18 >> 1;
  v54 = -2;
  if ( (a4 & 0x8000) != 0 )
  {
    v21 = 1;
    v55 = 1;
  }
  else
  {
    v21 = 0;
    v55 = 0;
  }
  if ( (a4 & 0x4000) != 0 )
  {
    v21 |= 2u;
    v55 = v21;
  }
  if ( (a4 & 0x2000) != 0 )
  {
    v21 |= 8u;
    v55 = v21;
  }
  if ( (a4 & 0x20000) != 0 )
  {
    v21 |= 0x20u;
    v55 = v21;
  }
  v25 = 16;
  if ( (a4 & 0x10000) != 0 )
  {
    v21 |= 0x10u;
    v55 = v21;
  }
  if ( (a4 & 0x40000) != 0 )
  {
    v55 = v21 | 0x40;
  }
  v56 = v20;
  v26 = WORD1(v20);
  v27 = 49153LL;
  v28 = 0;
  if ( (a4 & 0x40000) == 0 )
  {
    v28 = (a4 & 0x10000) == 0;
  }
  if ( v19 )
  {
    v26 = v19;
  }
  HIWORD(v56) = v26;
  if ( (a4 & 0xC001) != 0xC001
    || (v29 = W32GetCurrentThreadDpiAwarenessContext(49153LL), v27 = 2LL, (v29 & 0xF) == 2)
    || (v27 = *(_QWORD *)(W32GetUserSessionState(2LL, v20) + 58104), **(_DWORD **)v27 <= 1u) )
  {
    v42 = aa;
  }
  else
  {
    ScreenRect = GetScreenRect(&v60);
    v31 = *ScreenRect;
    v32 = _mm_cvtsi128_si32(*ScreenRect);
    v33 = v32 + EngMulDiv(a, ScreenRect->m128i_i32[2] - v32, 0xFFFF);
    v34 = _mm_cvtsi128_si32(_mm_srli_si128(v31, 4));
    v52[0] = v33;
    v51 = 0LL;
    v52[1] = v34 + EngMulDiv(aa, _mm_cvtsi128_si32(_mm_srli_si128(v31, 12)) - v34, 0xFFFF);
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v35);
    LogicalToPhysicalDPIPoint((__int64)&v51, (__int64)v52, CurrentThreadDpiAwarenessContext, 0LL);
    PhysicalScreenRect = (__m128i *)GetPhysicalScreenRect((struct tagRECT *)&v60, v37);
    v39 = PhysicalScreenRect->m128i_i32[2];
    v40 = *PhysicalScreenRect;
    LODWORD(PhysicalScreenRect) = _mm_cvtsi128_si32(*PhysicalScreenRect);
    a = EngMulDiv(v51 - (_DWORD)PhysicalScreenRect, 0xFFFF, v39 - (_DWORD)PhysicalScreenRect);
    v41 = _mm_cvtsi128_si32(_mm_srli_si128(v40, 4));
    v42 = EngMulDiv(HIDWORD(v51) - v41, 0xFFFF, _mm_cvtsi128_si32(_mm_srli_si128(v40, 12)) - v41);
    aa = v42;
  }
  v59 = a7;
  v57 = 0;
  v58 = __PAIR64__(v42, a);
  UserSessionSwitchLeaveCrit(v27, v20);
  if ( (a4 & 1) != 0 )
  {
    if ( !v28 )
    {
      v25 = 18;
    }
  }
  else
  {
    v58 = 0LL;
    v55 &= ~1u;
    v25 = 24;
  }
  v43 = v53;
  v44 = v25 | 0x40;
  if ( *(int *)(*((_QWORD *)v53 + 57) + 12LL) >= 0 )
  {
    v44 = v25;
  }
  v45 = v44 | 0x100;
  if ( a8 )
  {
    v45 = v44;
  }
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    UIPrivilegeIsolation::SourceSecurityIdentity::CaptureFromProcess((__int64)&v60, *((_QWORD *)v43 + 57), 1LL);
  }
  LODWORD(v49) = v45;
  SynthesizeMouseInput(0LL, (__int64)&v54, v12, PerformanceCounter.QuadPart, v49, 0LL, 0LL);
  EnterCrit(1LL, 0LL);
  if ( a8 )
  {
    xxxProcessMouseEvent();
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v47, v46) + 68144) & 0x100) != 0 )
  {
    ResetAccessibilityCountersOnMouseInput();
  }
  EtwTraceEndInjectMouse((unsigned int)v12, a, aa);
  return 1LL;
}
