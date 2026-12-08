/*
 * XREFs of RIMAddNonPnpDeviceOfType
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     DeviceTypeToRimInputType
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectResolveHandle
 *     RIMCreateDev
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

__int64 __fastcall RIMAddNonPnpDeviceOfType(char *a1, unsigned int *a2, unsigned int a3, int a4, _QWORD *a5)
{
  char v7; // si
  char v8; // r14
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  int v11; // esi
  struct RawInputManagerObject *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rdx
  const UNICODE_STRING *p_DestinationString; // r15
  unsigned __int64 ULong64FromUser; // rax
  ULONG64 v17; // rdx
  char v18; // r15
  char v19; // r12
  void *v20; // r9
  char v21; // r15
  char v22; // r12
  void *v23; // r9
  char v24; // r14
  char v25; // r15
  __int64 v26; // rax
  struct RIMDEV *v28; // [rsp+50h] [rbp-98h] BYREF
  PVOID Object; // [rsp+58h] [rbp-90h] BYREF
  int v30; // [rsp+60h] [rbp-88h]
  __int128 v31; // [rsp+70h] [rbp-78h]
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-68h] BYREF
  UNICODE_STRING *v33; // [rsp+90h] [rbp-58h]
  unsigned __int64 *v34; // [rsp+98h] [rbp-50h]
  UNICODE_STRING SourceString; // [rsp+A0h] [rbp-48h] BYREF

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
    UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x1Au,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
  }
  v11 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v11 >= 0 )
  {
    v12 = (struct RawInputManagerObject *)Object;
    v34 = (unsigned __int64 *)((char *)Object + 104);
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v12 + 81) || *((_BYTE *)v12 + 82) )
    {
      v11 = -1073741637;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v21 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v21 = 0;
      }
      v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v23 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v13) + 20504);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v21,
          v22,
          v23,
          3u,
          1u,
          0x1Cu,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
      }
    }
    else if ( ((unsigned int)DeviceTypeToRimInputType(a3) & *((_DWORD *)v12 + 21)) != 0 )
    {
      SourceString = 0LL;
      p_DestinationString = 0LL;
      v33 = 0LL;
      DestinationString = 0LL;
      if ( a4 )
      {
        v31 = 0LL;
        LODWORD(v31) = RtlReadULongFromUser(a2);
        ULong64FromUser = RtlReadULong64FromUser(a2 + 2);
        *((_QWORD *)&v31 + 1) = ULong64FromUser;
        SourceString = (UNICODE_STRING)v31;
        if ( (ULong64FromUser & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v17 = ULong64FromUser + (unsigned __int16)v31 + 2LL;
        if ( v17 <= ULong64FromUser || v17 >= MmUserProbeAddress )
        {
          ExRaiseAccessViolation();
        }
        if ( (unsigned __int16)v31 > WORD1(v31) || (v31 & 1) != 0 )
        {
          if ( (v31 & 1) != 0 )
          {
            LODWORD(v28) = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 849);
          }
          ExRaiseAccessViolation();
        }
        DestinationString.MaximumLength = v31;
        DestinationString.Length = v31;
        DestinationString.Buffer = (PWCH)Win32AllocPoolZInitImpl(256LL, (unsigned __int16)v31, 1886221394LL);
        if ( DestinationString.Buffer )
        {
          RtlCopyUnicodeString(&DestinationString, &SourceString);
          p_DestinationString = &DestinationString;
          v33 = &DestinationString;
        }
        else
        {
          v11 = -1073741801;
          v30 = -1073741801;
        }
      }
      else
      {
        p_DestinationString = (const UNICODE_STRING *)a2;
      }
      if ( v11 >= 0 )
      {
        v28 = 0LL;
        v11 = RIMCreateDev(v12, a3, p_DestinationString, 1LL, 0, 0LL, &v28);
        if ( v11 >= 0 )
        {
          *((_DWORD *)v28 + 42) |= 1u;
          v11 = rimOnPnpArrived(v12, v28, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
          if ( v11 >= 0 )
          {
            if ( a4 )
            {
              RtlWriteULong64ToUser((WPP_TRACE_CONTROL_BLOCK *)a5, *((_QWORD *)v28 + 2));
            }
            else
            {
              *a5 = *((_QWORD *)v28 + 2);
            }
          }
          if ( v11 < 0 )
          {
            RIMFreeDev(v12, v28);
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
      v11 = -1073741637;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v18 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v18 = 0;
      }
      v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v14) + 20504);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          v20,
          3u,
          1u,
          0x1Bu,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
      }
    }
    RIMUnlockExclusive(v34);
    ObfDereferenceObject(v12);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v24 = 0;
  }
  v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v24,
      v25,
      *(void **)(v26 + 20504),
      4u,
      1u,
      0x1Du,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      v11);
  }
  return (unsigned int)v11;
}
