/*
 * XREFs of NtUserCreateSyntheticPointerDevice2
 * Callers:
 *     <none>
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     HMValidateSharedHandle
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NtUserRemoveInjectionDevice
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMIDE_InitializePointerDeviceInjection
 *     RIMIDECheckInjectionCapability
 *     RIMSetExtendedPointerDeviceProperty
 *     RtlCopyFromUser
 *     RtlWriteULong64ToUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall NtUserCreateSyntheticPointerDevice2(volatile void *Source, _QWORD *a2)
{
  _QWORD *UserSessionState; // rdi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  char v10; // r14
  char v11; // bl
  __int64 v12; // rax
  ULONG v13; // ecx
  int v14; // r14d
  __int64 v15; // rdx
  char *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // r13d
  int v21; // r12d
  int v22; // edi
  char v23; // bl
  void *v24; // r9
  UCHAR v25; // r15
  char v26; // bl
  __int64 v27; // rax
  int v28; // eax
  char v29; // bl
  __int64 v30; // rax
  int v31; // r13d
  int v32; // r12d
  char v33; // bl
  void *v34; // r9
  char v35; // bl
  void *v36; // r9
  char v37; // bl
  void *v38; // r9
  char v39; // bl
  void *v40; // r9
  char v41; // bl
  void *v42; // r9
  char v43; // bl
  void *v44; // r9
  char v45; // bl
  void *v46; // r9
  char v47; // bl
  __int64 v48; // rax
  __int64 v49; // rdx
  NTSTATUS v50; // r12d
  PVOID v51; // rdi
  char v52; // bl
  __int64 v53; // rax
  char v54; // bl
  void *v55; // r9
  char v56; // bl
  void *v57; // r9
  char v58; // bl
  void *v59; // r9
  __int64 v61; // [rsp+40h] [rbp-B8h]
  __int128 Destination; // [rsp+50h] [rbp-A8h] BYREF
  __int128 v63; // [rsp+60h] [rbp-98h]
  __int64 v64; // [rsp+70h] [rbp-88h]
  __int64 v65; // [rsp+98h] [rbp-60h]
  __int128 v66; // [rsp+A0h] [rbp-58h]
  __int128 v67; // [rsp+B0h] [rbp-48h]
  __int64 v68; // [rsp+C0h] [rbp-38h]
  PVOID Object; // [rsp+110h] [rbp+18h] BYREF
  char *v70; // [rsp+118h] [rbp+20h] BYREF

  UserSessionState = (_QWORD *)W32GetUserSessionState(Source, a2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v5;
  if ( v5 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v6, v8);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  v70 = 0LL;
  v65 = 0LL;
  if ( !(unsigned int)RIMIDECheckInjectionCapability(v7) )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v9);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(v12 + 70512),
        2u,
        2u,
        0x16u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
    }
    v13 = 5;
    goto LABEL_13;
  }
  Destination = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x28uLL);
  v66 = Destination;
  v67 = v63;
  v68 = v64;
  v14 = 1;
  v20 = v64;
  v21 = DWORD2(v63);
  if ( (v64 & 1) != 0 )
  {
    LODWORD(Object) = 2;
    if ( !DWORD2(v63) || !HIDWORD(v63) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        LOBYTE(v14) = 0;
      }
      v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v24 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v18) + 70512);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v14,
          v23,
          v24,
          2u,
          2u,
          0x18u,
          (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
          v21,
          HIDWORD(v63));
      }
      goto LABEL_26;
    }
    v22 = Destination;
  }
  else
  {
    LODWORD(Object) = 1;
    if ( *((_QWORD *)&v63 + 1) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        LOBYTE(v14) = 0;
      }
      v58 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v59 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v18) + 70512);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v14,
          v58,
          v59,
          2u,
          2u,
          0x19u,
          (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
          v21,
          HIDWORD(v63));
      }
      goto LABEL_26;
    }
    v22 = Destination;
    if ( (_DWORD)Destination == 5 )
    {
      v25 = BYTE8(v63) + 2;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || ((unsigned __int8)WPP_GLOBAL_Control->Flags[0] & v25) == 0
        || WPP_GLOBAL_Control->Level < v25 )
      {
        LOBYTE(v14) = 0;
      }
      v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v27 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v18);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          v26,
          *(void **)(v27 + 70512),
          2u,
          2u,
          0x1Au,
          (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
      }
      goto LABEL_26;
    }
  }
  v28 = 1;
  if ( v22 == 5 )
  {
    v28 = 3;
  }
  if ( (~v28 & (unsigned int)v64) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v14) = 0;
    }
    v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v30 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v18);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v14,
        v29,
        *(void **)(v30 + 70512),
        2u,
        2u,
        0x1Bu,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
        v20);
    }
LABEL_26:
    v13 = 87;
LABEL_13:
    v14 = 0;
    goto LABEL_14;
  }
  if ( v22 != 2 )
  {
    if ( v22 == 3 )
    {
      v31 = DWORD1(Destination);
      if ( DWORD1(Destination) != 1 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          LOBYTE(v14) = 0;
        }
        v39 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v40 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v18) + 70512);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v14,
            v39,
            v40,
            2u,
            2u,
            0x1Fu,
            (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
            v31);
        }
        goto LABEL_26;
      }
      v32 = DWORD2(Destination);
      if ( (unsigned int)(DWORD2(Destination) - 1) > 2 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          LOBYTE(v14) = 0;
        }
        v41 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v42 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v18) + 70512);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v14,
            v41,
            v42,
            2u,
            2u,
            0x20u,
            (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
            v32);
        }
        goto LABEL_26;
      }
      if ( (_QWORD)v63 )
      {
        v65 = HMValidateSharedHandle(v63, v18, v19);
        if ( !v65 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            LOBYTE(v14) = 0;
          }
          v43 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v44 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v15) + 70512);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v14,
              v43,
              v44,
              2u,
              2u,
              0x21u,
              (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
              (_QWORD)v63);
          }
          goto LABEL_65;
        }
      }
    }
    else
    {
      if ( v22 != 5 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          LOBYTE(v14) = 0;
        }
        v56 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v57 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v18) + 70512);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v14,
            v56,
            v57,
            2u,
            2u,
            0x25u,
            (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
            v22);
        }
        goto LABEL_26;
      }
      v31 = DWORD1(Destination);
      if ( (unsigned int)(DWORD1(Destination) - 1) > 4 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          LOBYTE(v14) = 0;
        }
        v54 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v55 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v18) + 70512);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v14,
            v54,
            v55,
            2u,
            2u,
            0x22u,
            (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
            v31);
        }
        goto LABEL_26;
      }
      v32 = DWORD2(Destination);
      if ( DWORD2(Destination) != 3 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          LOBYTE(v14) = 0;
        }
        v45 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v46 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v18) + 70512);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v14,
            v45,
            v46,
            2u,
            2u,
            0x23u,
            (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
            v32);
        }
        goto LABEL_26;
      }
      if ( (_QWORD)v63 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          LOBYTE(v14) = 0;
        }
        v47 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v48 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v18);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v14,
            v47,
            *(void **)(v48 + 70512),
            2u,
            2u,
            0x24u,
            (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
            (_QWORD)v63);
        }
        goto LABEL_26;
      }
    }
LABEL_117:
    v50 = RIMIDE_InitializePointerDeviceInjection(
            v22,
            v31,
            v65,
            v32,
            0,
            (int)Object,
            SDWORD2(v63),
            SHIDWORD(v63),
            (__int64 *)&v70);
    if ( v50 == STATUS_DEVICE_BUSY )
    {
      LODWORD(Object) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3757);
    }
    if ( v50 >= 0 )
    {
      if ( (v64 & 2) != 0 )
      {
        Object = 0LL;
        LODWORD(v63) = 0;
        Destination = 0x100000007uLL;
        v50 = RawInputManagerDeviceObjectResolveHandle(v70, 3u, 1, &Object);
        if ( v50 >= 0 )
        {
          v51 = Object;
          v50 = RIMSetExtendedPointerDeviceProperty(
                  *((_QWORD *)Object + 69),
                  (struct tagPOINTER_DEVICE_EXTENDED_PROPERTY *)&Destination);
          ObfDereferenceObject(v51);
        }
      }
      if ( v50 >= 0 )
      {
        RtlWriteULong64ToUser((WPP_TRACE_CONTROL_BLOCK *)a2, (__int64)v70);
LABEL_154:
        if ( v14 )
        {
          goto LABEL_157;
        }
        goto LABEL_155;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v14) = 0;
    }
    v52 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v53 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v49);
      LODWORD(v61) = v50;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v14,
        v52,
        *(void **)(v53 + 70512),
        2u,
        2u,
        0x26u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
        v61);
    }
    v14 = 0;
    v13 = RtlNtStatusToDosError(v50);
LABEL_14:
    UserSetLastError(v13);
    goto LABEL_154;
  }
  v31 = DWORD1(Destination);
  if ( (unsigned int)(DWORD1(Destination) - 1) > 0xFF )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v14) = 0;
    }
    v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v38 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v18) + 70512);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v14,
        v37,
        v38,
        2u,
        2u,
        0x1Cu,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
        v31);
    }
    goto LABEL_26;
  }
  v32 = DWORD2(Destination);
  if ( (unsigned int)(DWORD2(Destination) - 1) > 2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v14) = 0;
    }
    v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v34 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v18) + 70512);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v14,
        v33,
        v34,
        2u,
        2u,
        0x1Du,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
        v32);
    }
    goto LABEL_26;
  }
  if ( !(_QWORD)v63 )
  {
    goto LABEL_117;
  }
  v65 = HMValidateSharedHandle(v63, v18, v19);
  if ( v65 )
  {
    goto LABEL_117;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    LOBYTE(v14) = 0;
  }
  v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v36 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v15) + 70512);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v14,
      v35,
      v36,
      2u,
      2u,
      0x1Eu,
      (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
      (_QWORD)v63);
  }
LABEL_65:
  v14 = 0;
LABEL_155:
  v16 = v70;
  if ( v70 )
  {
    NtUserRemoveInjectionDevice(v70, v15);
  }
LABEL_157:
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v16, v15, v17);
  return v14;
}
