/*
 * XREFs of RIMGetPhysicalDeviceRect
 * Callers:
 *     NtRIMGetPhysicalDeviceRect
 * Callees:
 *     RawInputManagerDeviceObjectResolveHandle
 *     RawInputManagerObjectResolveHandle
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     RtlCopyToUser
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMGetPhysicalDeviceRect(char *a1, char *a2, volatile void *a3)
{
  char v4; // di
  char v5; // si
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  int v8; // edi
  _BYTE *v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rdx
  PVOID v12; // rsi
  char *v13; // rcx
  char v14; // r14
  char v15; // r15
  __int64 v16; // rax
  char v17; // si
  char v18; // r14
  __int64 v19; // rax
  char v20; // si
  char v21; // r14
  __int64 v22; // rax
  PVOID Object; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 *v25; // [rsp+58h] [rbp-30h]
  PVOID v28; // [rsp+A8h] [rbp+20h] BYREF

  v28 = 0LL;
  Object = 0LL;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x82u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
  }
  v8 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &v28);
  if ( v8 >= 0 )
  {
    v9 = v28;
    v25 = (unsigned __int64 *)((char *)v28 + 104);
    RIMLockExclusive((PULONG_PTR)v28 + 13);
    if ( v9[81] )
    {
      v8 = -1073741637;
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(v19 + 20504),
          3u,
          1u,
          0x84u,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
      }
    }
    else
    {
      v8 = RawInputManagerDeviceObjectResolveHandle(a2, 3u, 1, &Object);
      if ( v8 >= 0 )
      {
        v12 = Object;
        if ( Object )
        {
          v13 = (char *)Object + 72;
        }
        else
        {
          v13 = 0LL;
        }
        if ( (*((_DWORD *)v13 + 46) & 0x80u) == 0 )
        {
          v8 = -1073741637;
          v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v14,
              v15,
              *(void **)(v16 + 20504),
              3u,
              1u,
              0x83u,
              (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
          }
          v9 = v28;
        }
        else
        {
          RtlCopyToUser(a3, (volatile void *)(*((_QWORD *)v13 + 60) + 140LL), 0x10uLL);
        }
        ObfDereferenceObject(v12);
      }
    }
    RIMUnlockExclusive(v25);
    ObfDereferenceObject(v9);
  }
  v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v20,
      v21,
      *(void **)(v22 + 20504),
      4u,
      1u,
      0x85u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      v8);
  }
  return (unsigned int)v8;
}
