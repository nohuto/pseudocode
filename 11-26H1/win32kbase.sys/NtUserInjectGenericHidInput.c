/*
 * XREFs of NtUserInjectGenericHidInput
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     EditionIsRIMInjectionBlocked
 *     Feature_2226890041__private_IsEnabledDeviceUsageNoInline
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMIDE_InjectGenericHidInput
 *     UserGetLastError
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

__int64 __fastcall NtUserInjectGenericHidInput(char *a1, volatile void *a2, unsigned int a3)
{
  char v6; // di
  char v7; // bl
  char v8; // si
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  char v11; // bl
  char v12; // si
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rsi
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  _DWORD *v19; // rbp
  int v20; // r15d
  char v21; // bl
  char v22; // si
  __int64 v23; // rax
  int v24; // ecx
  int v25; // ebx
  char v26; // bl
  char v27; // si
  __int64 v28; // rax
  ULONG v29; // ecx
  __int64 v30; // rdx
  char v31; // bl
  char v32; // si
  __int64 v33; // rax
  char v34; // bl
  char v35; // si
  __int64 v36; // rax
  char v37; // bl
  char v38; // si
  __int64 v39; // rax
  __int64 v40; // rdx
  int v41; // r15d
  char v42; // bl
  char v43; // si
  __int64 v44; // rax
  __int64 v45; // rcx
  NTSTATUS v46; // r14d
  char v47; // bl
  char v48; // si
  __int64 v49; // rax
  char v50; // bp
  int LastError; // ebx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v56; // [rsp+40h] [rbp-58h]
  __int64 v57; // [rsp+48h] [rbp-50h]
  void **v58[2]; // [rsp+60h] [rbp-38h] BYREF
  PVOID Object; // [rsp+B8h] [rbp+20h] BYREF

  v6 = 1;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    WPP_RECORDER_AND_TRACE_SF_qqd(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 70512),
      4u,
      2u,
      0xCu,
      (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
      a1,
      a2,
      a3);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v58, "InjectGenericHidInput", 0LL);
  Object = 0LL;
  if ( !a3 )
  {
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(v13 + 70512),
        2u,
        2u,
        0xDu,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
    }
    UserSetLastError(87);
    v15 = 0LL;
LABEL_96:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v6 = 0;
    }
    v50 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LastError = UserGetLastError();
      v54 = W32GetUserSessionState(v53, v52);
      LODWORD(v56) = LastError;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v6,
        v50,
        *(void **)(v54 + 70512),
        2u,
        2u,
        0x15u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
        v56);
    }
    goto LABEL_103;
  }
  v16 = RawInputManagerDeviceObjectResolveHandle(a1, 3u, 1, &Object);
  v19 = Object;
  v20 = v16;
  if ( v16 < 0 )
  {
    v21 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v18 = WPP_GLOBAL_Control->Flags[0];
      if ( (v18 & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
      {
        v21 = 1;
      }
    }
    v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(v18, WPP_GLOBAL_Control);
      LODWORD(v56) = v20;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v23 + 70512),
        2u,
        2u,
        0xEu,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
        v56);
    }
    v24 = 6;
LABEL_29:
    v25 = 0;
    UserSetLastError(v24);
    v15 = 0LL;
    goto LABEL_93;
  }
  if ( (*((_DWORD *)Object + 60) & 0x2000) == 0 )
  {
    v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        *(void **)(v28 + 70512),
        2u,
        2u,
        0xFu,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
    }
LABEL_39:
    v29 = 87;
LABEL_40:
    v25 = 0;
LABEL_41:
    UserSetLastError(v29);
    v15 = 0LL;
    goto LABEL_93;
  }
  if ( (unsigned int)EditionIsRIMInjectionBlocked((__int64)Object + 72) )
  {
    v31 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v31,
        v32,
        *(void **)(v33 + 70512),
        2u,
        2u,
        0x10u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
    }
    v29 = 5;
    goto LABEL_40;
  }
  if ( v19[30] != 2 )
  {
    v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v34,
        v35,
        *(void **)(v36 + 70512),
        2u,
        2u,
        0x11u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
    }
    goto LABEL_39;
  }
  if ( (v19[64] & 0x80u) != 0 && *(_DWORD *)(*((_QWORD *)v19 + 69) + 364LL) != 3 )
  {
    v37 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v37,
        v38,
        *(void **)(v39 + 70512),
        2u,
        2u,
        0x12u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
    }
    goto LABEL_39;
  }
  if ( !(unsigned int)Feature_2226890041__private_IsEnabledDeviceUsageNoInline() )
  {
    v41 = *(unsigned __int16 *)(*((_QWORD *)v19 + 67) + 44LL);
    if ( v41 != a3 )
    {
      v42 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v43 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v42 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v40);
        LODWORD(v57) = v41;
        LODWORD(v56) = a3;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v42,
          v43,
          *(void **)(v44 + 70512),
          2u,
          2u,
          0x13u,
          (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
          v56,
          v57);
      }
      v24 = 87;
      goto LABEL_29;
    }
  }
  v46 = RIMIDE_InjectGenericHidInput((__int64)v19, 1, a2, a3);
  if ( v46 < 0 )
  {
    v47 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v45 = WPP_GLOBAL_Control->Flags[0];
      if ( (v45 & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
      {
        v47 = 1;
      }
    }
    v48 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v49 = W32GetUserSessionState(v45, WPP_GLOBAL_Control);
      LODWORD(v56) = v46;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v47,
        v48,
        *(void **)(v49 + 70512),
        2u,
        2u,
        0x14u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
        v56);
    }
    v25 = 0;
    v29 = RtlNtStatusToDosError(v46);
    goto LABEL_41;
  }
  v25 = 1;
  v15 = 1LL;
LABEL_93:
  if ( v19 )
  {
    ObfDereferenceObject(v19);
  }
  if ( !v25 )
  {
    goto LABEL_96;
  }
LABEL_103:
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v58, v14);
  return v15;
}
