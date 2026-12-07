/*
 * XREFs of RIMIDEInjectHIDReportFromPointerInfo
 * Callers:
 *     NtUserInjectPointerInput
 * Callees:
 *     ?RIMIDEInjectPartialFrameFromPointerInfo@@YAJPEAURawInputManagerDeviceObject@@PEAUtagPOINTER_TYPE_INFO@@III@Z
 *     RIMIDEGetTimeStampDelta
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMIDEInjectHIDReportFromPointerInfo(
        struct RawInputManagerDeviceObject *a1,
        struct tagPOINTER_TYPE_INFO *a2,
        int a3)
{
  POINTER_INPUT_TYPE type; // eax
  struct tagPOINTER_TYPE_INFO *v5; // rsi
  unsigned int v7; // ebx
  __int64 v8; // rdx
  char v9; // bl
  char v10; // di
  __int64 UserSessionState; // rax
  __int64 result; // rax
  unsigned int v13; // r15d
  unsigned int v14; // edi
  unsigned int v15; // [rsp+68h] [rbp+10h] BYREF

  type = a2->type;
  v5 = a2;
  if ( a2->type == 2 )
  {
    v7 = 10;
  }
  else if ( type == 3 )
  {
    v7 = 1;
  }
  else
  {
    v7 = 5;
    if ( type != 5 )
    {
      return 3221225485LL;
    }
  }
  v15 = 0;
  if ( !(unsigned int)RIMIDEGetTimeStampDelta((__int64)a1, (__int64)&a2->pointerInfo, &v15) )
  {
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(UserSessionState + 20504),
        2u,
        1u,
        0x34u,
        (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids);
    }
    return 3221225485LL;
  }
  v13 = v15;
  result = 0LL;
  v14 = a3;
  while ( v14 )
  {
    if ( v14 <= v7 )
    {
      return RIMIDEInjectPartialFrameFromPointerInfo(a1, v5, v14, a3, v13);
    }
    result = RIMIDEInjectPartialFrameFromPointerInfo(a1, v5, v7, a3, v13);
    v14 -= v7;
    a3 = 0;
    v5 += v7;
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  return result;
}
