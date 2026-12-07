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
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  __int64 UserSessionState; // rax
  unsigned int v19; // edx
  int v20; // r8d
  __int64 v21; // rdx
  __int16 v22; // ax
  int v23; // eax
  int v24; // ecx
  int v25; // ecx
  int v26; // esi
  __int16 v27; // ax
  __int64 v28; // rcx
  BOOL v29; // r12d
  char v30; // al
  __int64 v31; // r8
  __m128i *ScreenRect; // rax
  __m128i v33; // xmm6
  int v34; // ebx
  int v35; // eax
  int v36; // ebx
  __int64 v37; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // r9
  __m128i *PhysicalScreenRect; // rax
  __int32 v43; // r8d
  __m128i v44; // xmm6
  int v45; // eax
  INT v46; // eax
  struct tagTHREADINFO *v47; // r12
  int v48; // eax
  int v49; // ebx
  int v50; // edx
  int v51; // ecx
  __int64 v52; // r8
  __int64 v54; // [rsp+28h] [rbp-A1h]
  unsigned int aa; // [rsp+58h] [rbp-71h]
  __int64 v56; // [rsp+60h] [rbp-69h] BYREF
  _DWORD v57[2]; // [rsp+68h] [rbp-61h] BYREF
  struct tagTHREADINFO *v58; // [rsp+70h] [rbp-59h]
  __int16 v59; // [rsp+78h] [rbp-51h] BYREF
  __int16 v60; // [rsp+7Ah] [rbp-4Fh]
  int v61; // [rsp+7Ch] [rbp-4Dh]
  int v62; // [rsp+80h] [rbp-49h]
  unsigned __int64 v63; // [rsp+84h] [rbp-45h]
  int v64; // [rsp+8Ch] [rbp-3Dh]
  __m128i v65; // [rsp+90h] [rbp-39h] BYREF

  aa = a2;
  v60 = 0;
  v12 = a5;
  v58 = PtiCurrent();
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
  InputTraceLogging::Mouse::InjectInput(2, PerformanceCounter.QuadPart);
  v14 = *((_QWORD *)v58 + 57);
  UserSessionState = W32GetUserSessionState(v16, v15, v17);
  v19 = a4 & 0x187E;
  *(_QWORD *)(UserSessionState + 20008) = v14;
  v20 = 0;
  if ( (a4 & 0x180) != 0 && ((a4 & 0x800) != 0 || (a4 & 0x1000) != 0) )
  {
    v19 = a4 & 0x7E;
  }
  else if ( (a4 & 0x1800) == 0x1800 )
  {
    v19 = a4 & 0x7E;
  }
  else if ( (a4 & 0x1800) != 0 )
  {
    v20 = 0x7FFF;
    v23 = -32768;
    if ( a3 >= -32768 )
    {
      v23 = a3;
    }
    if ( v23 < 0x7FFF )
    {
      v20 = -32768;
      if ( a3 >= -32768 )
      {
        v20 = a3;
      }
    }
  }
  else if ( (a3 & 0xFFFFFFFC) == 0 )
  {
    if ( (a4 & 0x80u) != 0 )
    {
      v24 = v19 | 0x80;
      if ( (a3 & 1) == 0 )
      {
        v24 = a4 & 0x187E;
      }
      v19 = v24;
      if ( (a3 & 2) != 0 )
      {
        v19 = v24 | 0x200;
      }
    }
    if ( (a4 & 0x100) != 0 )
    {
      v25 = v19 | 0x100;
      if ( (a3 & 1) == 0 )
      {
        v25 = v19;
      }
      v19 = v25;
      if ( (a3 & 2) != 0 )
      {
        v19 = v25 | 0x400;
      }
    }
  }
  v21 = v19 >> 1;
  v59 = -2;
  if ( (a4 & 0x8000) != 0 )
  {
    v22 = 1;
    v60 = 1;
  }
  else
  {
    v22 = 0;
    v60 = 0;
  }
  if ( (a4 & 0x4000) != 0 )
  {
    v22 |= 2u;
    v60 = v22;
  }
  if ( (a4 & 0x2000) != 0 )
  {
    v22 |= 8u;
    v60 = v22;
  }
  if ( (a4 & 0x20000) != 0 )
  {
    v22 |= 0x20u;
    v60 = v22;
  }
  v26 = 16;
  if ( (a4 & 0x10000) != 0 )
  {
    v22 |= 0x10u;
    v60 = v22;
  }
  if ( (a4 & 0x40000) != 0 )
  {
    v60 = v22 | 0x40;
  }
  v61 = v21;
  v27 = WORD1(v21);
  v28 = 49153LL;
  v29 = 0;
  if ( (a4 & 0x40000) == 0 )
  {
    v29 = (a4 & 0x10000) == 0;
  }
  if ( v20 )
  {
    v27 = v20;
  }
  HIWORD(v61) = v27;
  if ( (a4 & 0xC001) != 0xC001
    || (v30 = W32GetCurrentThreadDpiAwarenessContext(49153LL), v28 = 2LL, (v30 & 0xF) == 2)
    || (v28 = *(_QWORD *)(W32GetUserSessionState(2, v21, v31) + 58104), **(_DWORD **)v28 <= 1u) )
  {
    v46 = aa;
  }
  else
  {
    ScreenRect = GetScreenRect(&v65);
    v33 = *ScreenRect;
    v34 = _mm_cvtsi128_si32(*ScreenRect);
    v35 = v34 + EngMulDiv(a, ScreenRect->m128i_i32[2] - v34, 0xFFFF);
    v36 = _mm_cvtsi128_si32(_mm_srli_si128(v33, 4));
    v57[0] = v35;
    v56 = 0LL;
    v57[1] = v36 + EngMulDiv(aa, _mm_cvtsi128_si32(_mm_srli_si128(v33, 12)) - v36, 0xFFFF);
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v37);
    LogicalToPhysicalDPIPoint((__int64)&v56, (__int64)v57, CurrentThreadDpiAwarenessContext, 0LL);
    PhysicalScreenRect = (__m128i *)GetPhysicalScreenRect(&v65, v39, v40, v41);
    v43 = PhysicalScreenRect->m128i_i32[2];
    v44 = *PhysicalScreenRect;
    LODWORD(PhysicalScreenRect) = _mm_cvtsi128_si32(*PhysicalScreenRect);
    a = EngMulDiv(v56 - (_DWORD)PhysicalScreenRect, 0xFFFF, v43 - (_DWORD)PhysicalScreenRect);
    v45 = _mm_cvtsi128_si32(_mm_srli_si128(v44, 4));
    v46 = EngMulDiv(HIDWORD(v56) - v45, 0xFFFF, _mm_cvtsi128_si32(_mm_srli_si128(v44, 12)) - v45);
    aa = v46;
  }
  v64 = a7;
  v62 = 0;
  v63 = __PAIR64__(v46, a);
  UserSessionSwitchLeaveCrit(v28, v21);
  if ( (a4 & 1) != 0 )
  {
    if ( !v29 )
    {
      v26 = 18;
    }
  }
  else
  {
    v63 = 0LL;
    v60 &= ~1u;
    v26 = 24;
  }
  v47 = v58;
  v48 = v26 | 0x40;
  if ( *(int *)(*((_QWORD *)v58 + 57) + 12LL) >= 0 )
  {
    v48 = v26;
  }
  v49 = v48 | 0x100;
  if ( a8 )
  {
    v49 = v48;
  }
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    UIPrivilegeIsolation::SourceSecurityIdentity::CaptureFromProcess((__int64)&v65, *((_QWORD *)v47 + 57), 1LL);
  }
  LODWORD(v54) = v49;
  SynthesizeMouseInput(0LL, (__int64)&v59, v12, PerformanceCounter.QuadPart, v54, 0LL, 0LL);
  EnterCrit(1LL, 0LL);
  if ( a8 )
  {
    xxxProcessMouseEvent();
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v51, v50, v52) + 68144) & 0x100) != 0 )
  {
    ResetAccessibilityCountersOnMouseInput();
  }
  EtwTraceEndInjectMouse((unsigned int)v12, a, aa);
  return 1LL;
}
