/*
 * XREFs of RIMGetSourceProcessId
 * Callers:
 *     NtRIMGetSourceProcessId
 * Callees:
 *     RawInputManagerDeviceObjectResolveHandle
 *     RawInputManagerObjectResolveHandle
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     RtlCopyToUser
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMGetSourceProcessId(char *a1, char *a2, volatile void *a3)
{
  char v4; // si
  char v5; // r14
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // r14d
  char v10; // si
  char v11; // r15
  _BYTE *v13; // r13
  unsigned __int64 *v14; // r12
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  PVOID v21; // rsi
  char *v22; // r15
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rax
  char v29; // si
  char v30; // r15
  __int64 v31; // rax
  PVOID Object; // [rsp+50h] [rbp-48h] BYREF
  PVOID v33[8]; // [rsp+58h] [rbp-40h] BYREF
  int Source; // [rsp+B8h] [rbp+20h] BYREF

  Object = 0LL;
  v33[0] = 0LL;
  Source = 0;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x86u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
  }
  v9 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v9 >= 0 )
  {
    v13 = Object;
    v14 = (unsigned __int64 *)((char *)Object + 104);
    v33[1] = (char *)Object + 104;
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( v13[81] )
    {
      v9 = -1073741637;
      v29 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v31 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v15, v16);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v29,
          v30,
          *(void **)(v31 + 20504),
          3u,
          1u,
          0x87u,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
      }
    }
    else
    {
      v9 = RawInputManagerDeviceObjectResolveHandle(a2, 3u, 1, v33);
      if ( v9 >= 0 )
      {
        v21 = v33[0];
        if ( v33[0] )
        {
          v22 = (char *)v33[0] + 72;
        }
        else
        {
          v22 = 0LL;
        }
        if ( *((_QWORD *)v22 + 46) )
        {
          v23 = W32GetUserSessionState(v18, v17, v19);
          RIMLockExclusive((PULONG_PTR)(v23 + 48));
          v27 = *(_QWORD *)(*((_QWORD *)v22 + 46) + 88LL);
          if ( v27 )
          {
            Source = *(_DWORD *)(v27 + 56);
          }
          v28 = W32GetUserSessionState(v25, v24, v26);
          RIMUnlockExclusive((unsigned __int64 *)(v28 + 48));
        }
        RtlCopyToUser(a3, &Source, 4uLL);
        ObfDereferenceObject(v21);
      }
    }
    RIMUnlockExclusive(v14);
    ObfDereferenceObject(v13);
  }
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v8);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(v20 + 20504),
      4u,
      1u,
      0x88u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      v9);
  }
  return (unsigned int)v9;
}
