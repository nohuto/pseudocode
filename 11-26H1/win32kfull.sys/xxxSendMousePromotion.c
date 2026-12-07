/*
 * XREFs of ?xxxSendMousePromotion@@YAXAEBUtagMOUSE_PROMOTION_ENTRY@@W4MouseInputDataProcessingOptions@@PEBUtagUIPI_INFO_INT@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callers:
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 * Callees:
 *     ?InjectInput@Mouse@InputTraceLogging@@SAXW4InjectionSource@12@_K@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_HHLssLLL
 */

__int64 __fastcall xxxSendMousePromotion(__int64 a1, int a2, __int64 a3)
{
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rcx
  int v8; // ecx
  int v9; // eax
  int v10; // eax
  int v11; // ebx
  int v12; // esi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  unsigned int v17; // ecx
  char v18; // si
  int v19; // eax
  int v20; // r14d
  int v21; // r12d
  char v22; // di
  void *v23; // r9
  int v24; // ebx
  int v25; // eax
  __int64 v27; // [rsp+20h] [rbp-89h]
  __int64 v28; // [rsp+28h] [rbp-81h]
  __int64 v29; // [rsp+30h] [rbp-79h]
  __int64 v30; // [rsp+38h] [rbp-71h]
  __int64 QuadPart; // [rsp+98h] [rbp-11h]
  __int128 v34; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v35; // [rsp+B0h] [rbp+7h]

  Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline();
  v35 = 0LL;
  v34 = 0LL;
  LOWORD(v34) = -2;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v5 = ((unsigned int)((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                      * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64) << 8)
     - (*(_DWORD *)(a1 + 24) << 8);
  QuadPart = PerformanceCounter.QuadPart;
  InputTraceLogging::Mouse::InjectInput(3, PerformanceCounter.QuadPart);
  v7 = *(unsigned int *)(a1 + 16);
  if ( (_DWORD)v7 == 3 )
  {
    v8 = *(unsigned __int16 *)(a1 + 40);
    WORD1(v34) |= 0x40u;
    v7 = v5 | v8;
    v9 = *(_DWORD *)(a1 + 64);
    HIDWORD(v35) = v7;
    if ( (v9 & 0x40) != 0 )
    {
      LODWORD(v7) = v7 | 0x80;
      HIDWORD(v35) = v7;
    }
  }
  else if ( (_DWORD)v7 == 2 )
  {
    v10 = *(unsigned __int16 *)(a1 + 40);
    WORD1(v34) |= 0x10u;
    HIDWORD(v35) = v5 | v10 | 0x80;
  }
  v11 = 0;
  v12 = -(*(_DWORD *)(a1 + 64) & 1);
  v13 = *(_QWORD *)(W32GetUserSessionState(v7, 64LL, 0LL, v6) + 21040);
  v16 = 0;
  if ( *(_DWORD *)(v13 + 1988) )
  {
    LOBYTE(v16) = v12 == 0;
  }
  else
  {
    LOBYTE(v16) = v12 != 0;
  }
  v17 = *(_DWORD *)(a1 + 20);
  v18 = 1;
  if ( (v17 & 0x40000) != 0 )
  {
    WORD2(v34) |= v16 != 0 ? 2 : 8;
    v11 = (v17 >> 15) & 1;
  }
  else if ( (v17 & 0x10000) != 0 )
  {
    WORD2(v34) |= v16 != 0 ? 1 : 4;
  }
  v19 = *(_DWORD *)(a1 + 64);
  if ( (v19 & 2) == 0 || (v20 = 0, (v19 & 4) != 0) )
  {
    v20 = 1;
  }
  v21 = *(_DWORD *)(a1 + 12);
  HIDWORD(v34) = *(_DWORD *)(a1 + 8);
  LODWORD(v35) = v21;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
    || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v22 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v18 = 0;
  }
  if ( v22 || v18 )
  {
    v23 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v14, v15) + 70528);
    WPP_RECORDER_AND_TRACE_SF_HHLssLLL(WPP_GLOBAL_Control->Logger, v22, v18, v23, v27, v28, v29, v30);
  }
  v24 = a2 | ((v11 << 12) + 10294);
  v25 = v24 | 0x40;
  if ( !v20 )
  {
    v25 = v24;
  }
  LODWORD(v27) = v25;
  return SynthesizeMouseInput(
           0LL,
           (__int64)&v34,
           (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
          * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
           QuadPart,
           v27,
           0LL,
           a3);
}
