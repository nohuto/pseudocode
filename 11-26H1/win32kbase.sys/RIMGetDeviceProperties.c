/*
 * XREFs of RIMGetDeviceProperties
 * Callers:
 *     NtRIMGetDeviceProperties
 * Callees:
 *     RawInputManagerObjectResolveHandle
 *     RIMGetDevicePropertiesLockfree
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMGetDeviceProperties(char *a1, char *a2, _DWORD *a3, int a4)
{
  char v8; // bl
  char v9; // di
  __int64 v10; // rdx
  int v11; // edi
  __int64 v12; // r8
  PVOID v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r8
  char v16; // bl
  char v17; // si
  __int64 v18; // rax
  __int64 UserSessionState; // rax
  char v21; // bl
  char v22; // bp
  __int64 v23; // rax
  PVOID Object; // [rsp+50h] [rbp-38h] BYREF

  Object = 0LL;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x79u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
  }
  v11 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v11 >= 0 )
  {
    v13 = Object;
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v13 + 81) )
    {
      v11 = -1073741637;
      v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v15);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v21,
          v22,
          *(void **)(v23 + 20504),
          3u,
          1u,
          0x7Au,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
      }
    }
    else
    {
      v11 = RIMGetDevicePropertiesLockfree(a2, a3, a4);
    }
    RIMUnlockExclusive((unsigned __int64 *)v13 + 13);
    ObfDereferenceObject(v13);
  }
  v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v12);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v16,
      v17,
      *(void **)(v18 + 20504),
      4u,
      1u,
      0x7Bu,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      v11);
  }
  return (unsigned int)v11;
}
