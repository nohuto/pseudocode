/*
 * XREFs of NtUserMapPointsByVisualIdentifier
 * Callers:
 *     <none>
 * Callees:
 *     ?MapPointsByVisualIdentifierInternal@@YAJPEAU_LUID@@0KPEAUVisualPoint@@1@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     SetLastNtError
 *     UserGetLastError
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall NtUserMapPointsByVisualIdentifier(
        volatile void *a1,
        struct _LUID *a2,
        unsigned int a3,
        volatile void *a4,
        volatile void *Destination)
{
  __int64 v5; // r12
  struct _LUID *v6; // rdi
  char v8; // r14
  char v9; // si
  _UNKNOWN **v10; // rcx
  char v11; // r15
  __int64 UserSessionState; // rax
  struct VisualPoint *v13; // r15
  struct VisualPoint *v14; // rsi
  unsigned __int64 v15; // r12
  __int64 CurrentProcessWow64Process; // rax
  __int64 v17; // rcx
  struct VisualPoint *v18; // rax
  __int64 v19; // rcx
  struct VisualPoint *v20; // rax
  NTSTATUS v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // edi
  ULONG v25; // ecx
  __int64 v26; // rax
  char v27; // si
  int LastError; // ebx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 ULong64FromUser; // [rsp+80h] [rbp-58h] BYREF
  __int64 v34; // [rsp+88h] [rbp-50h] BYREF
  struct _LUID *p_ULong64FromUser; // [rsp+90h] [rbp-48h]
  __int64 *v36; // [rsp+98h] [rbp-40h]
  __int64 *v37; // [rsp+A0h] [rbp-38h]

  v5 = a3;
  v6 = a2;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v9 = 0;
    v8 = 1;
  }
  else
  {
    v8 = 1;
    v9 = 1;
  }
  v10 = &WPP_RECORDER_INITIALIZED;
  v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v11,
      *(void **)(UserSessionState + 70512),
      4u,
      2u,
      0x5Cu,
      (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
  }
  p_ULong64FromUser = 0LL;
  ULong64FromUser = 0LL;
  v34 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 8 * v5;
  if ( v15 > 0xFFFFFFFF )
  {
    goto LABEL_22;
  }
  if ( !(_DWORD)v15 )
  {
LABEL_21:
    v24 = 1;
    goto LABEL_24;
  }
  if ( a1 )
  {
    ULong64FromUser = RtlReadULong64FromUser(a1);
    p_ULong64FromUser = (struct _LUID *)&ULong64FromUser;
    v36 = &ULong64FromUser;
  }
  if ( v6 )
  {
    v34 = RtlReadULong64FromUser(v6);
    v6 = (struct _LUID *)&v34;
    v37 = &v34;
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v10, a2);
  ProbeForRead(a4, (unsigned int)v15, CurrentProcessWow64Process != 0 ? 1 : 4);
  v18 = (struct VisualPoint *)Win32AllocPoolWithQuotaZInitImpl(v17, (unsigned int)v15, 1986945877LL);
  v13 = v18;
  if ( !v18 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  RtlCopyVolatileMemory(v18, a4, (unsigned int)v15);
  v20 = (struct VisualPoint *)Win32AllocPoolWithQuotaZInitImpl(v19, (unsigned int)v15, 1986945877LL);
  v14 = v20;
  if ( !v20 )
  {
LABEL_22:
    v24 = 0;
    v25 = 8;
    goto LABEL_23;
  }
  v21 = MapPointsByVisualIdentifierInternal(p_ULong64FromUser, v6, a3, v13, v20);
  if ( v21 >= 0 )
  {
    v26 = PsGetCurrentProcessWow64Process(v23, v22);
    ProbeForWrite(Destination, (unsigned int)v15, v26 != 0 ? 1 : 4);
    RtlCopyVolatileMemory(Destination, v14, (unsigned int)v15);
    goto LABEL_21;
  }
  v24 = 0;
  v25 = RtlNtStatusToDosError(v21);
LABEL_23:
  UserSetLastError(v25);
LABEL_24:
  if ( v13 )
  {
    GreDeleteFastMutex((char *)v13);
  }
  if ( v14 )
  {
    GreDeleteFastMutex((char *)v14);
  }
  if ( !v24 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LastError = UserGetLastError();
      v31 = W32GetUserSessionState(v30, v29);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v8,
        v27,
        *(void **)(v31 + 70512),
        2u,
        2u,
        0x5Du,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
        LastError);
    }
  }
  return v24;
}
