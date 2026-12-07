/*
 * XREFs of RIMAreSiblingDevices
 * Callers:
 *     NtRIMAreSiblingDevices
 * Callees:
 *     RawInputManagerDeviceObjectResolveHandle
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMAreSiblingDevices(char *a1, char *a2, BOOL *a3)
{
  char v6; // bl
  char v7; // di
  __int64 UserSessionState; // rax
  unsigned int v9; // edi
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rdx
  PVOID v13; // r15
  int v14; // ebp
  PVOID v15; // rsi
  const void *v16; // rcx
  BOOL v17; // r14d
  const void *v18; // rdx
  unsigned int v19; // eax
  int v20; // r8d
  char v21; // bl
  char v22; // si
  __int64 v23; // rax
  PVOID Object; // [rsp+50h] [rbp-38h] BYREF
  PVOID v26; // [rsp+A8h] [rbp+20h] BYREF

  Object = 0LL;
  v26 = 0LL;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x7Cu,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
  }
  v9 = 0;
  v10 = RawInputManagerDeviceObjectResolveHandle(a1, 3u, 1, &Object);
  v11 = RawInputManagerDeviceObjectResolveHandle(a2, 3u, 1, &v26);
  v13 = v26;
  v14 = v11;
  if ( v10 < 0 )
  {
    v9 = v10;
  }
  else
  {
    v15 = Object;
    if ( v11 < 0 )
    {
      v9 = v11;
    }
    else
    {
      v16 = (const void *)*((_QWORD *)Object + 47);
      v17 = 0;
      if ( v16 )
      {
        v18 = (const void *)*((_QWORD *)v26 + 47);
        if ( v18 )
        {
          v19 = *((_DWORD *)Object + 96);
          if ( v19 )
          {
            v20 = *((_DWORD *)v26 + 96);
            if ( v20 )
            {
              if ( v19 == v20 )
              {
                v17 = RtlCompareMemory(v16, v18, v19) == v19;
              }
            }
          }
        }
      }
      *a3 = v17;
    }
    ObfDereferenceObject(v15);
  }
  if ( v14 >= 0 )
  {
    ObfDereferenceObject(v13);
  }
  v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v21,
      v22,
      *(void **)(v23 + 20504),
      4u,
      1u,
      0x7Du,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      v9);
  }
  return v9;
}
