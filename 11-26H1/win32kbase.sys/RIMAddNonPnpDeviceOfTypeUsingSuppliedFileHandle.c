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
  __int64 v16; // r8
  struct RawInputManagerObject *v17; // r14
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  UNICODE_STRING *p_DestinationString; // r15
  unsigned __int64 ULong64FromUser; // rax
  ULONG64 v24; // rdx
  char v25; // r15
  char v26; // r12
  void *v27; // r9
  char v28; // r15
  char v29; // r12
  void *v30; // r9
  char v31; // r14
  char v32; // r15
  __int64 v33; // rax
  struct RIMDEV *v34; // [rsp+50h] [rbp-98h] BYREF
  PVOID Object; // [rsp+58h] [rbp-90h] BYREF
  int v36; // [rsp+60h] [rbp-88h]
  __int128 v37; // [rsp+70h] [rbp-78h]
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-68h] BYREF
  UNICODE_STRING *v39; // [rsp+90h] [rbp-58h]
  unsigned __int64 *v40; // [rsp+98h] [rbp-50h]
  UNICODE_STRING SourceString; // [rsp+A0h] [rbp-48h] BYREF
  char *v42; // [rsp+F0h] [rbp+8h]
  unsigned int v44; // [rsp+100h] [rbp+18h]

  v44 = a3;
  v42 = a1;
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
    UserSessionState = W32GetUserSessionState(a1, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x1Eu,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
    a1 = v42;
  }
  if ( a4 )
  {
    v15 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
    if ( v15 >= 0 )
    {
      v17 = (struct RawInputManagerObject *)Object;
      v40 = (unsigned __int64 *)((char *)Object + 104);
      RIMLockExclusive((PULONG_PTR)Object + 13);
      if ( *((_BYTE *)v17 + 81) || *((_BYTE *)v17 + 82) )
      {
        v15 = -1073741637;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v28 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v28 = 0;
        }
        v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v30 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v18, v19) + 20504);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v28,
            v29,
            v30,
            3u,
            1u,
            0x21u,
            (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
        }
      }
      else if ( ((unsigned int)DeviceTypeToRimInputType(v44) & *((_DWORD *)v17 + 21)) != 0 )
      {
        SourceString = 0LL;
        p_DestinationString = 0LL;
        v39 = 0LL;
        DestinationString = 0LL;
        if ( a5 )
        {
          v37 = 0LL;
          LODWORD(v37) = RtlReadULongFromUser(a2);
          ULong64FromUser = RtlReadULong64FromUser(a2 + 2);
          *((_QWORD *)&v37 + 1) = ULong64FromUser;
          SourceString = (UNICODE_STRING)v37;
          if ( (ULong64FromUser & 1) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v24 = ULong64FromUser + (unsigned __int16)v37 + 2LL;
          if ( v24 <= ULong64FromUser || v24 >= MmUserProbeAddress )
          {
            ExRaiseAccessViolation();
          }
          if ( (unsigned __int16)v37 > WORD1(v37) || (v37 & 1) != 0 )
          {
            if ( (v37 & 1) != 0 )
            {
              LODWORD(v34) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1007);
            }
            ExRaiseAccessViolation();
          }
          DestinationString.MaximumLength = v37;
          DestinationString.Length = v37;
          DestinationString.Buffer = (PWCH)Win32AllocPoolZInitImpl(256LL, (unsigned __int16)v37, 1886221394LL);
          if ( DestinationString.Buffer )
          {
            RtlCopyUnicodeString(&DestinationString, &SourceString);
            p_DestinationString = &DestinationString;
            v39 = &DestinationString;
          }
          else
          {
            v15 = -1073741801;
            v36 = -1073741801;
          }
        }
        else
        {
          p_DestinationString = (UNICODE_STRING *)a2;
        }
        if ( v15 >= 0 )
        {
          v34 = 0LL;
          v15 = RIMCreateDev(v17, v44, p_DestinationString, 1LL, 0, 0LL, &v34);
          if ( v15 >= 0 )
          {
            *((_DWORD *)v34 + 42) |= 1u;
            v15 = rimOnPnpArrived(v17, v34, a4);
            if ( v15 >= 0 )
            {
              rimDoRimDevChange((__int64)v17, (__int64)v34, 2LL);
              if ( a6 )
              {
                if ( a5 )
                {
                  RtlWriteULong64ToUser(a6, *((_QWORD *)v34 + 2));
                }
                else
                {
                  *a6 = *((_QWORD *)v34 + 2);
                }
              }
            }
            if ( v15 < 0 )
            {
              RIMFreeDev(v17, v34);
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
          || (v25 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v25 = 0;
        }
        v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v27 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v20, v21) + 20504);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v25,
            v26,
            v27,
            3u,
            1u,
            0x20u,
            (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
        }
      }
      RIMUnlockExclusive(v40);
      ObfDereferenceObject(v17);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v31 = 0;
    }
    v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v16);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v31,
        v32,
        *(void **)(v33 + 20504),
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
      v12 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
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
