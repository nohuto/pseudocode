/*
 * XREFs of RIMDeviceNotifyAsyncWorkItem
 * Callers:
 *     RIMOnAsyncWorkItemNotification
 * Callees:
 *     RimDeviceTypeToRimInputType
 *     RIMDoOnPnpNotification
 *     RIMGetPnpActionBitsFromGuid
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_Sd
 */

__int64 __fastcall RIMDeviceNotifyAsyncWorkItem(_QWORD *a1)
{
  struct RawInputManagerObject *v2; // r13
  __int64 v3; // rsi
  unsigned int v4; // r15d
  char v5; // bp
  char v6; // r12
  __int64 v7; // rcx
  char v8; // bl
  char v9; // di
  const wchar_t *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  __int64 v15; // rax
  __int64 v16; // [rsp+20h] [rbp-68h]
  __int64 v17; // [rsp+28h] [rbp-60h]
  __int64 v18; // [rsp+38h] [rbp-50h]
  __int64 v19; // [rsp+40h] [rbp-48h]
  unsigned int v20; // [rsp+90h] [rbp+8h] BYREF
  int v21; // [rsp+98h] [rbp+10h] BYREF
  int v22; // [rsp+A0h] [rbp+18h] BYREF

  v2 = (struct RawInputManagerObject *)a1[3];
  v3 = (a1[7] + 72LL) & -(__int64)(a1[7] != 0LL);
  v4 = 0;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    RimDeviceTypeToRimInputType(v3, *(_DWORD *)(v3 + 48));
    v11 = *(const wchar_t **)(v3 + 200);
    UserSessionState = W32GetUserSessionState(v13, v12);
    WPP_RECORDER_AND_TRACE_SF_Sd(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 20504),
      v16,
      v17,
      0x19u,
      v18,
      v11);
  }
  v22 = 0;
  v20 = 0;
  v21 = 0;
  RIMGetPnpActionBitsFromGuid((__int64)v2, v3, a1 + 10, &v22, &v20, &v21);
  v7 = v20;
  if ( v22 || v20 || v21 )
  {
    *(_DWORD *)(v3 + 168) = (v21 != 0 ? 8 : 0) | (v20 != 0 ? 4 : 0) | (v22 != 0 ? 2 : 0) | *(_DWORD *)(v3 + 168) & 0xFFFFFFF0;
    v4 = RIMDoOnPnpNotification(v2, (struct RIMDEV *)v3);
  }
  v8 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v7 = WPP_GLOBAL_Control->Flags[0];
    if ( (v7 & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v8 = 1;
    }
  }
  v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v15 = W32GetUserSessionState(v7, WPP_GLOBAL_Control);
    LODWORD(v19) = v4;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(v15 + 20504),
      4u,
      1u,
      0x1Au,
      (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids,
      v19);
  }
  return v4;
}
