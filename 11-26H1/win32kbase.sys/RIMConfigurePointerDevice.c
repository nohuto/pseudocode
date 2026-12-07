/*
 * XREFs of RIMConfigurePointerDevice
 * Callers:
 *     RIMAllocateHidDesc
 *     RIMApplyPTPConfigRemedyWorker
 *     RIMUpdateDeviceForInputMode
 * Callees:
 *     RIMDeliverConfigRequest
 *     RIMFindConfigDeviceForInput
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

__int64 __fastcall RIMConfigurePointerDevice(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  ULONG v7; // esi
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // r15d
  char v11; // bl
  char v12; // bp
  void *v13; // r9
  const char *v14; // rax
  __int64 *v15; // rdx
  struct RIMDEV *v16; // rcx
  char v17; // bl
  char v18; // bp
  __int64 UserSessionState; // rax
  struct RIMDEV *v20; // [rsp+90h] [rbp+18h] BYREF

  v20 = 0LL;
  result = *(unsigned __int16 *)(a3 + 40);
  if ( (_WORD)result == 4 || (_WORD)result == 5 )
  {
    v7 = 3;
    if ( (*(_DWORD *)(a2 + 168) & 0x80u) == 0 )
    {
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(UserSessionState + 20504),
          3u,
          1u,
          0x48u,
          (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids);
      }
    }
    v10 = RIMFindConfigDeviceForInput(a1, a3, a2, (__int64 *)&v20);
    v11 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v8 = WPP_GLOBAL_Control->Flags[0];
      if ( (v8 & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        v11 = 1;
      }
    }
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = *(void **)(W32GetUserSessionState(v8, WPP_GLOBAL_Control, v9) + 20504);
      v14 = "found config device";
      if ( !v10 )
      {
        v14 = "NO config device found";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        v13,
        4u,
        1u,
        0x49u,
        (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
        v14);
    }
    if ( !v10 )
    {
      v15 = (__int64 *)(a2 + 480);
LABEL_12:
      result = *v15;
      *(_DWORD *)(*v15 + 368) |= 0x1000u;
      return result;
    }
    v16 = v20;
    if ( *(_WORD *)(a3 + 40) == 4 )
    {
      *((_DWORD *)v20 + 42) |= 0x800u;
      v7 = 2;
    }
    else
    {
      *((_DWORD *)v20 + 42) |= 0x1000u;
    }
    result = RIMDeliverConfigRequest(v16, *((_QWORD *)v16 + 58), 82, v7);
    v15 = (__int64 *)(a2 + 480);
    *(_DWORD *)(*(_QWORD *)(a2 + 480) + 368LL) &= ~0x1000u;
    if ( (int)result < 0 )
    {
      goto LABEL_12;
    }
  }
  return result;
}
