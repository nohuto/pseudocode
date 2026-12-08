/*
 * XREFs of RIMAddInjectionDeviceOfType
 * Callers:
 *     RIMIDECreatePseudoHIDDevice
 *     RIMIDECreatePseudoMouseOrKeyboardDevice
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     DeviceTypeToRimInputType
 *     GreDeleteFastMutex
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectResolveHandle
 *     RIMCreateDev
 *     RIMFreeDev
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     UserEnterUserCritSec
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMAddInjectionDeviceOfType(
        unsigned __int64 *a1,
        unsigned int *a2,
        int a3,
        __int64 a4,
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
  PVOID v16; // r14
  unsigned __int64 *v17; // r12
  __int64 v18; // rdx
  __int64 v19; // rdx
  UNICODE_STRING *p_DestinationString; // r15
  __int64 v21; // r12
  unsigned int v22; // eax
  unsigned int *v23; // r12
  unsigned __int64 ULong64FromUser; // rax
  ULONG64 v25; // rdx
  struct RIMDEV *v26; // rax
  __int64 v27; // rcx
  char v28; // r15
  char v29; // r12
  void *v30; // r9
  char v31; // si
  char v32; // r15
  __int64 v33; // rax
  char v34; // si
  char v35; // r15
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // r8
  char v41; // r15
  char v42; // r12
  void *v43; // r9
  char v44; // r14
  char v45; // r15
  __int64 v46; // rax
  _BYTE v47[4]; // [rsp+50h] [rbp-168h] BYREF
  int v48; // [rsp+54h] [rbp-164h]
  struct RIMDEV *v49; // [rsp+58h] [rbp-160h] BYREF
  int v50; // [rsp+60h] [rbp-158h]
  PVOID Object; // [rsp+68h] [rbp-150h] BYREF
  int v52; // [rsp+70h] [rbp-148h]
  unsigned __int64 *v53; // [rsp+78h] [rbp-140h]
  __int128 v54; // [rsp+80h] [rbp-138h]
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-128h] BYREF
  unsigned int *v56; // [rsp+A0h] [rbp-118h]
  __int64 v57; // [rsp+A8h] [rbp-110h]
  UNICODE_STRING *v58; // [rsp+B0h] [rbp-108h]
  _QWORD *v59; // [rsp+B8h] [rbp-100h]
  __int64 v60; // [rsp+C0h] [rbp-F8h]
  WPP_TRACE_CONTROL_BLOCK *v61; // [rsp+C8h] [rbp-F0h]
  UNICODE_STRING SourceString; // [rsp+D0h] [rbp-E8h] BYREF
  __int64 v63[18]; // [rsp+E0h] [rbp-D8h] BYREF

  v57 = a4;
  v50 = a3;
  v56 = a2;
  v53 = a1;
  v59 = a6;
  LODWORD(v49) = a3;
  v60 = a4;
  v61 = (WPP_TRACE_CONTROL_BLOCK *)a6;
  Object = 0LL;
  memset(v63, 0, 0x88uLL);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x23u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
  }
  if ( !a4 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v10 = 0;
    }
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(v12 + 20504),
        3u,
        1u,
        0x24u,
        (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
    }
    return 3221225485LL;
  }
  if ( a5 )
  {
    v48 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1145);
  }
  v15 = RawInputManagerObjectResolveHandle((char *)v53, 3u, 0, &Object);
  if ( v15 >= 0 )
  {
    v16 = Object;
    v17 = (unsigned __int64 *)((char *)Object + 104);
    v53 = (unsigned __int64 *)((char *)Object + 104);
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v16 + 81) )
    {
      if ( !*((_BYTE *)v16 + 82) )
      {
        v15 = -1073741637;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v41 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v41 = 0;
        }
        v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v43 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v18) + 20504);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v41,
            v42,
            v43,
            3u,
            1u,
            0x28u,
            (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
        }
        goto LABEL_86;
      }
    }
    else if ( !*((_BYTE *)v16 + 82) )
    {
      if ( ((unsigned int)DeviceTypeToRimInputType(v50) & *((_DWORD *)v16 + 21)) != 0 )
      {
        SourceString = 0LL;
        p_DestinationString = 0LL;
        v58 = 0LL;
        DestinationString = 0LL;
        if ( a5 )
        {
          v54 = 0LL;
          v23 = v56;
          LODWORD(v54) = RtlReadULongFromUser(v56);
          ULong64FromUser = RtlReadULong64FromUser(v23 + 2);
          *((_QWORD *)&v54 + 1) = ULong64FromUser;
          SourceString = (UNICODE_STRING)v54;
          if ( (ULong64FromUser & 1) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v25 = ULong64FromUser + (unsigned __int16)v54 + 2LL;
          if ( v25 <= ULong64FromUser || v25 >= MmUserProbeAddress )
          {
            ExRaiseAccessViolation();
          }
          if ( (unsigned __int16)v54 > WORD1(v54) || (v54 & 1) != 0 )
          {
            if ( (v54 & 1) != 0 )
            {
              v48 = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1181);
            }
            ExRaiseAccessViolation();
          }
          DestinationString.MaximumLength = v54;
          DestinationString.Length = v54;
          DestinationString.Buffer = (PWCH)Win32AllocPoolZInitImpl(256LL, (unsigned __int16)v54, 1886221394LL);
          if ( DestinationString.Buffer )
          {
            RtlCopyUnicodeString(&DestinationString, &SourceString);
            p_DestinationString = &DestinationString;
            v58 = &DestinationString;
          }
          else
          {
            v15 = -1073741801;
            v52 = -1073741801;
          }
          v21 = v57;
          v22 = v50;
        }
        else
        {
          p_DestinationString = (UNICODE_STRING *)v56;
          v21 = v57;
          *(_OWORD *)v63 = *(_OWORD *)v57;
          *(_OWORD *)&v63[2] = *(_OWORD *)(v57 + 16);
          *(_OWORD *)&v63[4] = *(_OWORD *)(v57 + 32);
          *(_OWORD *)&v63[6] = *(_OWORD *)(v57 + 48);
          *(_OWORD *)&v63[8] = *(_OWORD *)(v57 + 64);
          *(_OWORD *)&v63[10] = *(_OWORD *)(v57 + 80);
          *(_OWORD *)&v63[12] = *(_OWORD *)(v57 + 96);
          *(_OWORD *)&v63[14] = *(_OWORD *)(v57 + 112);
          v63[16] = *(_QWORD *)(v57 + 128);
          v22 = v50;
        }
        if ( v15 >= 0 )
        {
          v49 = 0LL;
          v15 = RIMCreateDev((struct RawInputManagerObject *)v16, v22, p_DestinationString, 0LL, 1, (__int64)v63, &v49);
          if ( !a5 )
          {
            *(_DWORD *)(v21 + 128) = v63[16];
          }
          if ( v15 >= 0 )
          {
            if ( a5 )
            {
              RtlWriteULong64ToUser(v61, *((_QWORD *)v49 + 2));
              v26 = v49;
            }
            else
            {
              v26 = v49;
              v27 = (v63[2] & 1) != 0 ? *((_QWORD *)v49 + 3) : *((_QWORD *)v49 + 2);
              *v59 = v27;
            }
            if ( *((_QWORD *)v16 + 104) || *((_DWORD *)v16 + 264) )
            {
              *((_DWORD *)v26 + 42) |= 0x80000u;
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
          || (v28 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v28 = 0;
        }
        v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v30 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v19) + 20504);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v28,
            v29,
            v30,
            3u,
            1u,
            0x25u,
            (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
        }
      }
LABEL_86:
      RIMUnlockExclusive(v53);
      ObfDereferenceObject(v16);
      goto LABEL_88;
    }
    if ( KeGetCurrentThread() == *((struct _KTHREAD **)v16 + 5) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v31 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v31 = 0;
      }
      v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v31,
          v32,
          *(void **)(v33 + 20504),
          3u,
          1u,
          0x26u,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
      }
      v15 = -1073741637;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v34 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v34 = 0;
      }
      v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v34,
          v35,
          *(void **)(v36 + 20504),
          3u,
          1u,
          0x27u,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
      }
      ++*((_DWORD *)v16 + 276);
      RIMUnlockExclusive(v17);
      LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v47, v37, v38);
      KeWaitForSingleObject(*((PVOID *)v16 + 137), UserRequest, 0, 0, 0LL);
      UserEnterUserCritSec((__int64)v47, v39, v40);
      RIMLockExclusive(v17);
      v15 = -2147483631;
    }
    goto LABEL_86;
  }
  v15 = -1073741816;
LABEL_88:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v44 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v44 = 0;
  }
  v45 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v44 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v44,
      v45,
      *(void **)(v46 + 20504),
      4u,
      1u,
      0x29u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      v15);
  }
  return (unsigned int)v15;
}
