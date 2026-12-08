/*
 * XREFs of RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 * Callers:
 *     ?OnRemoteOpenNotification@CBaseInput@@AEAAJXZ
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     DeviceTypeToRimInputType
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectResolveHandle
 *     RIMCreateDev
 *     rimDoRimDevChange
 *     RIMFreeDev
 *     RIMLockExclusive
 *     rimOnPnpArrived
 *     RIMUnlockExclusive
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle(
        char *a1,
        unsigned int *a2,
        __int64 a3,
        void *a4,
        int a5,
        _QWORD *a6)
{
  char v7; // si
  char v8; // r14
  __int64 UserSessionState; // rax
  char v10; // si
  char v11; // r14
  __int64 v12; // rax
  __int64 v14; // rdx
  int v15; // esi
  struct RawInputManagerObject *v16; // r14
  __int64 v17; // rdx
  __int64 v18; // rdx
  const UNICODE_STRING *p_DestinationString; // r15
  unsigned __int64 ULong64FromUser; // rax
  ULONG64 v21; // rdx
  char v22; // r15
  char v23; // r12
  void *v24; // r9
  char v25; // r15
  char v26; // r12
  void *v27; // r9
  char v28; // r14
  char v29; // r15
  __int64 v30; // rax
  struct RIMDEV *v31; // [rsp+50h] [rbp-98h] BYREF
  PVOID Object; // [rsp+58h] [rbp-90h] BYREF
  int v33; // [rsp+60h] [rbp-88h]
  __int128 v34; // [rsp+70h] [rbp-78h]
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-68h] BYREF
  UNICODE_STRING *v36; // [rsp+90h] [rbp-58h]
  unsigned __int64 *v37; // [rsp+98h] [rbp-50h]
  UNICODE_STRING SourceString; // [rsp+A0h] [rbp-48h] BYREF
  char *v39; // [rsp+F0h] [rbp+8h]
  unsigned int v41; // [rsp+100h] [rbp+18h]

  v41 = a3;
  v39 = a1;
  Object = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x1Eu,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
    a1 = v39;
  }
  if ( a4 )
  {
    v15 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
    if ( v15 >= 0 )
    {
      v16 = (struct RawInputManagerObject *)Object;
      v37 = (unsigned __int64 *)((char *)Object + 104);
      RIMLockExclusive((PULONG_PTR)Object + 13);
      if ( *((_BYTE *)v16 + 81) || *((_BYTE *)v16 + 82) )
      {
        v15 = -1073741637;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v25 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v25 = 0;
        }
        v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v27 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v17) + 20504);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v25,
            v26,
            v27,
            3u,
            1u,
            0x21u,
            (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
        }
      }
      else if ( ((unsigned int)DeviceTypeToRimInputType(v41) & *((_DWORD *)v16 + 21)) != 0 )
      {
        SourceString = 0LL;
        p_DestinationString = 0LL;
        v36 = 0LL;
        DestinationString = 0LL;
        if ( a5 )
        {
          v34 = 0LL;
          LODWORD(v34) = RtlReadULongFromUser(a2);
          ULong64FromUser = RtlReadULong64FromUser(a2 + 2);
          *((_QWORD *)&v34 + 1) = ULong64FromUser;
          SourceString = (UNICODE_STRING)v34;
          if ( (ULong64FromUser & 1) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v21 = ULong64FromUser + (unsigned __int16)v34 + 2LL;
          if ( v21 <= ULong64FromUser || v21 >= MmUserProbeAddress )
          {
            ExRaiseAccessViolation();
          }
          if ( (unsigned __int16)v34 > WORD1(v34) || (v34 & 1) != 0 )
          {
            if ( (v34 & 1) != 0 )
            {
              LODWORD(v31) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1007);
            }
            ExRaiseAccessViolation();
          }
          DestinationString.MaximumLength = v34;
          DestinationString.Length = v34;
          DestinationString.Buffer = (PWCH)Win32AllocPoolZInitImpl(256LL, (unsigned __int16)v34, 1886221394LL);
          if ( DestinationString.Buffer )
          {
            RtlCopyUnicodeString(&DestinationString, &SourceString);
            p_DestinationString = &DestinationString;
            v36 = &DestinationString;
          }
          else
          {
            v15 = -1073741801;
            v33 = -1073741801;
          }
        }
        else
        {
          p_DestinationString = (const UNICODE_STRING *)a2;
        }
        if ( v15 >= 0 )
        {
          v31 = 0LL;
          v15 = RIMCreateDev(v16, v41, p_DestinationString, 1LL, 0, 0LL, &v31);
          if ( v15 >= 0 )
          {
            *((_DWORD *)v31 + 42) |= 1u;
            v15 = rimOnPnpArrived(v16, v31, a4);
            if ( v15 >= 0 )
            {
              rimDoRimDevChange((__int64)v16, (__int64)v31, 2LL);
              if ( a6 )
              {
                if ( a5 )
                {
                  RtlWriteULong64ToUser((WPP_TRACE_CONTROL_BLOCK *)a6, *((_QWORD *)v31 + 2));
                }
                else
                {
                  *a6 = *((_QWORD *)v31 + 2);
                }
              }
            }
            if ( v15 < 0 )
            {
              RIMFreeDev(v16, v31);
            }
          }
        }
        if ( DestinationString.Buffer )
        {
          GreDeleteFastMutex((char *)DestinationString.Buffer);
        }
      }
      else
      {
        v15 = -1073741637;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v22 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v22 = 0;
        }
        v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v24 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v18) + 20504);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v22,
            v23,
            v24,
            3u,
            1u,
            0x20u,
            (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
        }
      }
      RIMUnlockExclusive(v37);
      ObfDereferenceObject(v16);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v28 = 0;
    }
    v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v28,
        v29,
        *(void **)(v30 + 20504),
        4u,
        1u,
        0x22u,
        (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
        v15);
    }
    return (unsigned int)v15;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v10 = 0;
    }
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(v12 + 20504),
        4u,
        1u,
        0x1Fu,
        (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
        -1073741811);
    }
    return 3221225485LL;
  }
}
