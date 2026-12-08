/*
 * XREFs of NtUserInitializeGenericHidInjection
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     GreDeleteFastMutex
 *     memmove
 *     memset
 *     RIMIDE_CreateGenericHidDevice
 *     RIMIDECheckInjectionCapability
 *     RtlWriteULong64ToUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserInitializeGenericHidInjection(_OWORD *a1, _QWORD *a2)
{
  int v3; // r14d
  _QWORD *UserSessionState; // rdi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  char v8; // r13
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  char v12; // bl
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 CurrentProcessWow64Process; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  char *v21; // r12
  unsigned __int16 v22; // di
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  char *v26; // r15
  __int64 v27; // rcx
  char *v28; // rax
  char v29; // di
  char *v30; // rax
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  char v36; // [rsp+41h] [rbp-C7h]
  volatile void *v37[2]; // [rsp+68h] [rbp-A0h]
  char *v38; // [rsp+68h] [rbp-A0h]
  _OWORD v39[4]; // [rsp+80h] [rbp-88h] BYREF
  size_t Size[2]; // [rsp+C0h] [rbp-48h]
  unsigned __int16 epi16; // [rsp+120h] [rbp+18h]
  __int64 v43; // [rsp+128h] [rbp+20h] BYREF

  v3 = 1;
  while ( 1 )
  {
    UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
    v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
           UserSessionState,
           0,
           0,
           (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    UserSessionState[2] = v5;
    if ( v5 )
    {
      DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v6, v7);
      DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
      DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
    }
    v43 = 0LL;
    memset(v39, 0, sizeof(v39));
    v36 = 0;
    v8 = 0;
    if ( !(unsigned int)RIMIDECheckInjectionCapability(v9) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        LOBYTE(v3) = 0;
      }
      v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v10);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v3,
          v12,
          *(void **)(v13 + 70512),
          2u,
          2u,
          0xBu,
          (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
      }
      v3 = 0;
      UserSetLastError(5);
      goto LABEL_37;
    }
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v11, v10);
    ProbeForRead(a1, 0x40uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
    v39[0] = *a1;
    v39[1] = a1[1];
    v39[2] = a1[2];
    *(_OWORD *)v37 = v39[2];
    *(_OWORD *)Size = a1[3];
    v39[3] = *(_OWORD *)Size;
    epi16 = _mm_extract_epi16(*(__m128i *)Size, 4);
    v20 = PsGetCurrentProcessWow64Process(v19, v18);
    v21 = (char *)Size[0];
    ProbeForRead((volatile void *)Size[0], epi16, v20 != 0 ? 1 : 4);
    v22 = _mm_extract_epi16(*(__m128i *)v37, 4);
    Size[0] = v22;
    v25 = PsGetCurrentProcessWow64Process(v24, v23);
    v26 = (char *)v37[0];
    ProbeForRead(v37[0], v22, v25 != 0 ? 1 : 4);
    if ( v22 )
    {
      v28 = (char *)Win32AllocPoolWithQuotaZInitImpl(v27, v22, 1953067861LL);
      v26 = v28;
      *(_QWORD *)&v39[2] = v28;
      if ( !v28 )
      {
        goto LABEL_15;
      }
      v29 = 1;
      v36 = 1;
      memmove(v28, (const void *)v37[0], Size[0]);
    }
    else
    {
      v29 = 0;
    }
    if ( epi16 )
    {
      v38 = v21;
      v30 = (char *)Win32AllocPoolWithQuotaZInitImpl(v27, epi16, 1953067861LL);
      v21 = v30;
      *(_QWORD *)&v39[3] = v30;
      if ( !v30 )
      {
LABEL_15:
        v3 = 0;
        UserSetLastError(8);
        goto LABEL_33;
      }
      v8 = 1;
      memmove(v30, v38, epi16);
    }
    if ( !v26 )
    {
      v3 = 0;
      UserSetLastError(87);
      goto LABEL_33;
    }
    v31 = RIMIDE_CreateGenericHidDevice((__int64)v39, &v43);
    if ( v31 >= 0 )
    {
      RtlWriteULong64ToUser((WPP_TRACE_CONTROL_BLOCK *)a2, v43);
      goto LABEL_32;
    }
    if ( v31 != -2147483631 )
    {
      break;
    }
    if ( v29 )
    {
      GreDeleteFastMutex(*(char **)&v39[2]);
    }
    if ( v8 )
    {
      GreDeleteFastMutex(*(char **)&v39[3]);
    }
    UserSessionSwitchLeaveCritWithNonPaged(v33, v32, v34);
  }
  v3 = 0;
  UserSetLastError(87);
LABEL_32:
  v21 = *(char **)&v39[3];
  v26 = *(char **)&v39[2];
LABEL_33:
  if ( v36 )
  {
    GreDeleteFastMutex(v26);
  }
  if ( v8 )
  {
    GreDeleteFastMutex(v21);
  }
LABEL_37:
  UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
  return v3;
}
