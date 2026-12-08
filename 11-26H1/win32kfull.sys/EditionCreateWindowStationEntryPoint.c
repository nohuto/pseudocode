/*
 * XREFs of EditionCreateWindowStationEntryPoint
 * Callers:
 *     <none>
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@X$0A@$00$00$00@@QEAAXPEAXP6AX0@Z@Z
 *     ??0?$Win32RawLockedItemNoCleanup@U_ACCESS_ALLOWED_ACE@@$0A@@@QEAA@PEAU_ACCESS_ALLOWED_ACE@@P6AXPEAX@Z@Z
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawLockedItemNoCleanup@UtagINTDDEINFO@@$0A@@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?ProbeAndDeepCaptureWinStaDesktopObjectAttributes@@YAJHPEAU_OBJECT_ATTRIBUTES@@AEAY0BAA@GAEAU1@AEAU_SECURITY_QUALITY_OF_SERVICE@@AEAPEAXAEAU_UNICODE_STRING@@AEAPEAG@Z
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 *     __security_check_cookie
 *     Feature_AgentSessionsBaseSupport__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     UserSetLastError
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

HANDLE __fastcall EditionCreateWindowStationEntryPoint(
        struct _OBJECT_ATTRIBUTES *a1,
        ACCESS_MASK a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        volatile void *Source,
        unsigned int *a7,
        int a8,
        unsigned int a9)
{
  unsigned __int64 ULong64FromUser; // r8
  ULONG64 v11; // rcx
  _DWORD *v12; // rsi
  __int64 v13; // rdx
  ULONG_PTR v14; // rcx
  _OWORD *v15; // rcx
  _OWORD *v16; // rax
  __int64 v17; // rdx
  _OWORD *v18; // rcx
  _OWORD *v19; // rax
  __int64 v20; // rdx
  int v21; // eax
  NTSTATUS v22; // ecx
  unsigned int v23; // r15d
  __int64 v24; // rdx
  char v25; // r14
  unsigned int *v26; // rcx
  char v27; // r13
  int CurrentWin32kSessionId; // ebx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 UserSessionState; // rax
  __int16 v32; // bx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // ebx
  __int64 v37; // rdx
  ULONG v38; // eax
  HANDLE v39; // rbx
  HANDLE v42; // [rsp+68h] [rbp-9B0h] BYREF
  ACCESS_MASK v43; // [rsp+70h] [rbp-9A8h]
  ULONG_PTR BugCheckParameter3; // [rsp+78h] [rbp-9A0h] BYREF
  int v45; // [rsp+80h] [rbp-998h]
  ACCESS_MASK v46; // [rsp+88h] [rbp-990h]
  unsigned int v47; // [rsp+90h] [rbp-988h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+A0h] [rbp-978h] BYREF
  _DWORD *v49; // [rsp+C0h] [rbp-958h]
  ULONG_PTR v50; // [rsp+C8h] [rbp-950h] BYREF
  __int64 v51; // [rsp+D0h] [rbp-948h]
  __int64 v52; // [rsp+D8h] [rbp-940h]
  ULONG_PTR v53[2]; // [rsp+E0h] [rbp-938h] BYREF
  struct _UNICODE_STRING v54; // [rsp+108h] [rbp-910h] BYREF
  struct _OBJECT_ATTRIBUTES v55; // [rsp+118h] [rbp-900h] BYREF
  _QWORD v56[3]; // [rsp+148h] [rbp-8D0h] BYREF
  _BYTE Destination[800]; // [rsp+160h] [rbp-8B8h] BYREF
  _BYTE v58[800]; // [rsp+480h] [rbp-598h] BYREF
  struct _SECURITY_QUALITY_OF_SERVICE v59; // [rsp+7A0h] [rbp-278h] BYREF
  unsigned __int16 v60[272]; // [rsp+7B0h] [rbp-268h] BYREF

  v51 = a3;
  v43 = a2;
  v46 = a2;
  v52 = a3;
  v47 = a4;
  memset(&v55, 0, sizeof(v55));
  *(_QWORD *)&v59.Length = 0LL;
  *(_DWORD *)&v59.ContextTrackingMode = 0;
  BugCheckParameter3 = 0LL;
  v54 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v42 = 0LL;
  EnterCrit(0LL, 0LL);
  HIDWORD(BugCheckParameter2[0]) = 0;
  LODWORD(BugCheckParameter2[0]) = RtlReadULongFromUser(a7);
  ULong64FromUser = RtlReadULong64FromUser(a7 + 2);
  BugCheckParameter2[1] = ULong64FromUser;
  *(_OWORD *)v53 = *(_OWORD *)BugCheckParameter2;
  if ( (ULong64FromUser & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v11 = ULong64FromUser + LOWORD(BugCheckParameter2[0]) + 2LL;
  if ( v11 <= ULong64FromUser || v11 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( LOWORD(BugCheckParameter2[0]) > WORD1(BugCheckParameter2[0]) )
  {
    if ( (BugCheckParameter2[0] & 1) == 0 )
    {
      goto LABEL_18;
    }
    goto LABEL_17;
  }
  if ( (BugCheckParameter2[0] & 1) != 0 )
  {
LABEL_17:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 709);
LABEL_18:
    ExRaiseAccessViolation();
  }
  RtlStringCchCopyNW((char *)v60, 9LL, (char *)ULong64FromUser, (unsigned __int64)LOWORD(BugCheckParameter2[0]) >> 1);
  v12 = (_DWORD *)Win32AllocPoolWithQuotaZInit(792LL, 1702064981LL);
  v49 = v12;
  if ( !v12 )
  {
    v42 = 0LL;
    UserSetLastError(8);
    goto LABEL_51;
  }
  memset_0(Destination, 0, 0x318uLL);
  RtlCopyFromUser(Destination, Source, 0x318uLL);
  v15 = v58;
  v16 = Destination;
  v17 = 6LL;
  do
  {
    *v15 = *v16;
    v15[1] = v16[1];
    v15[2] = v16[2];
    v15[3] = v16[3];
    v15[4] = v16[4];
    v15[5] = v16[5];
    v15[6] = v16[6];
    v15 += 8;
    *(v15 - 1) = v16[7];
    v16 += 8;
    --v17;
  }
  while ( v17 );
  *v15 = *v16;
  *((_QWORD *)v15 + 2) = *((_QWORD *)v16 + 2);
  v18 = v12;
  v19 = v58;
  v20 = 6LL;
  do
  {
    *v18 = *v19;
    v18[1] = v19[1];
    v18[2] = v19[2];
    v18[3] = v19[3];
    v18[4] = v19[4];
    v18[5] = v19[5];
    v18[6] = v19[6];
    v18 += 8;
    *(v18 - 1) = v19[7];
    v19 += 8;
    --v20;
  }
  while ( v20 );
  *v18 = *v19;
  *((_QWORD *)v18 + 2) = *((_QWORD *)v19 + 2);
  if ( *v12 >= 8u )
  {
    v42 = 0LL;
    UserSetLastError(87);
    goto LABEL_49;
  }
  v21 = ProbeAndDeepCaptureWinStaDesktopObjectAttributes(
          1,
          a1,
          (unsigned __int16 (*)[256])&v60[16],
          &v55,
          &v59,
          (void **)&BugCheckParameter3,
          &v54,
          (unsigned __int16 **)&v50);
  v45 = v21;
  if ( v21 >= 0 )
  {
    v23 = -1;
    if ( (unsigned int)Feature_AgentSessionsBaseSupport__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (a9 & 6) == 6 )
      {
        v22 = 5023;
        goto LABEL_48;
      }
      if ( (a9 & 8) != 0 )
      {
        v23 = HIWORD(a9);
      }
    }
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
    if ( BugCheckParameter3 )
    {
      Win32RawLockedItemBase<void,0,1,1,1>::ManualLock<void>(
        BugCheckParameter2,
        BugCheckParameter3,
        (__int64)CleanupSecurityDescriptor);
    }
    Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
      v56,
      (__int64)v12,
      (__int64)Win32FreePool);
    if ( (a9 & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v25 = 0;
      }
      v26 = &WPP_RECORDER_INITIALIZED;
      v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
        UserSessionState = W32GetUserSessionState(v30, v29);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v25,
          v27,
          *(void **)(UserSessionState + 70528),
          4u,
          0x14u,
          0xAu,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
          CurrentWin32kSessionId);
      }
      *(_DWORD *)(W32GetUserSessionState(v26, v24) + 348) = 1;
    }
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)v53);
    if ( v50 )
    {
      Win32RawLockedItemBase<void,0,1,1,1>::ManualLock<void>(v53, v50, (__int64)Win32FreePool);
    }
    v32 = 0;
    if ( (unsigned int)Feature_AgentSessionsBaseSupport__private_IsEnabledDeviceUsageNoInline() && (a9 & 4) != 0 )
    {
      v32 = 2048;
    }
    LOBYTE(v33) = 0;
    v36 = xxxCreateWindowStation((__int64)&v55, v33, v43, v51, a4, a5, (__int64)v12, (__int64)v60, a8, v32, v23, &v42);
    BugCheckParameter3 = 0LL;
    if ( v36 < 0 && (a9 & 2) != 0 )
    {
      *(_DWORD *)(W32GetUserSessionState(v35, v34) + 348) = 0;
    }
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v53, v34);
    Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>::~Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>(v56);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v37);
    if ( v36 >= 0 )
    {
      goto LABEL_49;
    }
    v22 = v36;
    goto LABEL_48;
  }
  v22 = v21;
LABEL_48:
  v42 = 0LL;
  v38 = RtlNtStatusToDosError(v22);
  UserSetLastError(v38);
LABEL_49:
  Win32FreePool(v12);
  v14 = BugCheckParameter3;
  if ( BugCheckParameter3 )
  {
    LOBYTE(v13) = 1;
    SeReleaseSecurityDescriptor(BugCheckParameter3, v13, 0LL);
    BugCheckParameter3 = 0LL;
  }
LABEL_51:
  v39 = v42;
  UserSessionSwitchLeaveCrit(v14, v13);
  return v39;
}
