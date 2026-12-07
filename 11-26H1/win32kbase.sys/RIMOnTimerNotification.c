/*
 * XREFs of RIMOnTimerNotification
 * Callers:
 *     ?OnTimerNotification@CBaseInput@@AEAAJXZ
 *     NtRIMOnTimerNotification
 * Callees:
 *     RIMEndAllStaleContacts
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMOnTimerNotification(char *Handle, __int64 a2, __int64 a3)
{
  unsigned __int64 *v4; // rbx
  WPP_TRACE_CONTROL_BLOCK *v5; // rdx
  char v6; // di
  char v7; // si
  __int64 UserSessionState; // rax
  NTSTATUS v9; // edi
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // si
  char v15; // bp
  __int64 v16; // rax
  void *v17; // rcx
  char v18; // bl
  char v19; // si
  __int64 v20; // rax
  char v22; // si
  char v23; // bp
  __int64 v24; // rax
  PVOID Object; // [rsp+80h] [rbp+8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+88h] [rbp+10h] BYREF

  v4 = 0LL;
  v5 = WPP_GLOBAL_Control;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(Handle, WPP_GLOBAL_Control, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x40u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
  }
  if ( (unsigned __int64)(Handle - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v9 = STATUS_INVALID_HANDLE;
  }
  else
  {
    Object = 0LL;
    v9 = ObReferenceObjectByHandle(Handle, 3u, ExRawInputManagerObjectType, 1, &Object, 0LL);
    if ( v9 >= 0 )
    {
      if ( *((_DWORD *)Object + 1) == 1 )
      {
        v4 = (unsigned __int64 *)Object;
      }
      else
      {
        v9 = STATUS_OBJECT_TYPE_MISMATCH;
        ObfDereferenceObject(Object);
      }
    }
    if ( v9 >= 0 )
    {
      RIMLockExclusive(v4 + 13);
      if ( *((_BYTE *)v4 + 81) || *((_BYTE *)v4 + 82) )
      {
        v9 = STATUS_NOT_SUPPORTED;
        v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v22,
            v23,
            *(void **)(v24 + 20504),
            3u,
            1u,
            0x42u,
            (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
        }
      }
      else
      {
        RIMLockExclusive(v4 + 95);
        v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v14,
            v15,
            *(void **)(v16 + 20504),
            4u,
            1u,
            0x41u,
            (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
        }
        RIMEndAllStaleContacts((struct RawInputManagerObject *)v4);
        v17 = (void *)v4[42];
        if ( *((_DWORD *)v4 + 116) )
        {
          DueTime.QuadPart = -1000000LL;
          ZwSetTimer(v17, &DueTime, 0LL, 0LL, 0, 0, 0LL);
        }
        else
        {
          ZwCancelTimer(v17, 0LL);
          *((_DWORD *)v4 + 117) = 0;
        }
        RIMUnlockExclusive(v4 + 95);
      }
      RIMUnlockExclusive(v4 + 13);
      ObfDereferenceObject(v4);
    }
  }
  v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v5, a3);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v18,
      v19,
      *(void **)(v20 + 20504),
      4u,
      1u,
      0x43u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      v9);
  }
  return (unsigned int)v9;
}
