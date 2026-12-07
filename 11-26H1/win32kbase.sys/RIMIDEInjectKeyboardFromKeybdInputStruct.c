/*
 * XREFs of RIMIDEInjectKeyboardFromKeybdInputStruct
 * Callers:
 *     NtUserInjectKeyboardInput
 * Callees:
 *     ?InjectInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4InputTracing_RimInjectionSource@@K@Z
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIDEInjectKeyboardInput
 *     RIMIDEValidateKeybdInputStruct
 *     RIMIsRunningOnDesktop
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMIDEInjectKeyboardFromKeybdInputStruct(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int i; // ebp
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  char v11; // al
  unsigned int v12; // r8d
  __int16 v13; // ax
  __int16 v14; // ax
  __int16 v15; // dx
  __int16 v16; // dx
  __int16 v17; // ax
  _WORD *v18; // rcx
  __int16 v19; // ax
  ULONG64 v20; // rcx
  bool v21; // zf
  char v22; // bl
  char v23; // di
  __int64 UserSessionState; // rax
  int v25; // ebx
  __int64 v26; // rcx
  char v27; // di
  char v28; // si
  __int64 v29; // rax
  __int64 v31[24]; // [rsp+60h] [rbp-108h] BYREF

  memset(v31, 0, sizeof(v31));
  if ( a3 > 0x10 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1646);
  }
  InputTraceLogging::RIM::InjectInput(-(__int64)(a1 != 0) & (a1 + 72), 2, a3);
  for ( i = 0; i < a3; ++i )
  {
    v7 = a2 + 24LL * i;
    if ( !(unsigned int)RIMIDEValidateKeybdInputStruct((unsigned __int16 *)v7) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v22 = 0;
      }
      v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(UserSessionState + 20504),
          2u,
          1u,
          0x22u,
          (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids);
      }
      return (unsigned int)-1073741811;
    }
    if ( *(_DWORD *)(a1 + 460) || (v21 = !RIMIsRunningOnDesktop(v9, v8, v10), v11 = 0, v21) )
    {
      v11 = 1;
    }
    v12 = *(_DWORD *)(v7 + 4);
    if ( (v12 & 0x8000) == 0 || (v21 = v11 == 0, v13 = -3, v21) )
    {
      v13 = -2;
    }
    *((_WORD *)v31 + 6 * i) = v13;
    v14 = 8 * (v12 & 0x10);
    if ( (v12 & 4) != 0 )
    {
      v15 = v14 | 0x20;
    }
    else
    {
      v15 = 8 * (v12 & 0x10);
      if ( *(_WORD *)v7 && (v12 & 8) == 0 )
      {
        v15 = v14 | 0x40;
      }
    }
    v16 = (2 * (v12 & 1)) | (v12 >> 1) & 1 | v15;
    if ( (v12 & 0x8000) != 0 )
    {
      v17 = *(_WORD *)(v7 + 16);
      if ( v17 == 256 )
      {
        v16 |= 0x100u;
      }
      else if ( v17 == 512 )
      {
        v16 |= 0x200u;
      }
    }
    *((_WORD *)v31 + 6 * i + 2) = v16;
    v18 = (_WORD *)(a2 + 24LL * i);
    if ( (v16 & 0x40) == 0 )
    {
      v18 = (_WORD *)(v7 + 2);
    }
    *((_WORD *)v31 + 6 * i + 1) = *v18;
    if ( (v12 & 0x20) != 0 )
    {
      v19 = *(_WORD *)(v7 + 18);
    }
    else
    {
      v19 = 0;
    }
    *((_WORD *)v31 + 6 * i + 3) = v19;
    LODWORD(v20) = *(_DWORD *)(v7 + 8);
    if ( !(_DWORD)v20 )
    {
      v20 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    }
    *((_DWORD *)&v31[1] + 3 * i) = v20;
  }
  v25 = RIMIDEInjectKeyboardInput(a1, v31, a3);
  if ( v25 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v26 = WPP_GLOBAL_Control->Flags[0], (v26 & 1) == 0)
      || (v27 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v27 = 0;
    }
    v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v29 = W32GetUserSessionState(v26, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v27,
        v28,
        *(void **)(v29 + 20504),
        2u,
        1u,
        0x23u,
        (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
        v25);
    }
  }
  return (unsigned int)v25;
}
