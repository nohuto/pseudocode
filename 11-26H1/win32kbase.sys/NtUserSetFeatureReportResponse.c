/*
 * XREFs of NtUserSetFeatureReportResponse
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     Feature_1897558330__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     memmove
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMIDECheckInjectionCapability
 *     RIMIDEResetPointerDeviceMaxCount
 *     RIMIsTouchPointerDevice
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserSetFeatureReportResponse(char *a1, volatile void *a2, unsigned int a3)
{
  __int64 v3; // r13
  _QWORD *UserSessionState; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  char v13; // di
  char v14; // bl
  __int64 v15; // rax
  int v16; // ecx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v18; // rcx
  char *v19; // rax
  char *v20; // r14
  int v21; // edi
  int v22; // eax
  _QWORD *v23; // r15
  char *v24; // rsi
  _DWORD *v25; // rsi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 i; // rbx
  char *v30; // rax
  signed int v31; // r9d
  int v32; // eax
  unsigned int v33; // eax
  unsigned __int64 *v34; // rbx
  __int64 v35; // r12
  char *v36; // rax
  signed int v37; // r9d
  int v38; // eax
  unsigned int v39; // eax
  PVOID Object; // [rsp+A8h] [rbp+20h] BYREF

  v3 = a3;
  Object = 0LL;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v6 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v6;
  if ( v6 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v7, v9);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( (unsigned int)(v3 - 1) > 6 || (v10 = 12 * v3, (unsigned __int64)(12 * v3) > 0xFFFFFFFF) )
  {
    v16 = 87;
LABEL_69:
    v21 = 0;
    UserSetLastError(v16);
    goto LABEL_70;
  }
  if ( !(unsigned int)RIMIDECheckInjectionCapability(v8) )
  {
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v11);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(v15 + 70512),
        2u,
        2u,
        0x27u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
    }
    v16 = 5;
    goto LABEL_69;
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v12, v11);
  ProbeForRead(a2, 12 * v3, CurrentProcessWow64Process != 0 ? 1 : 4);
  v19 = (char *)Win32AllocPoolWithQuotaZInitImpl(v18, v10, 1953067861LL);
  v20 = v19;
  if ( !v19 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  memmove(v19, (const void *)a2, v10);
  v21 = 1;
  v22 = RawInputManagerDeviceObjectResolveHandle(a1, 3u, 1, &Object);
  v23 = Object;
  if ( Object )
  {
    v24 = (char *)Object + 72;
  }
  else
  {
    v24 = 0LL;
  }
  if ( v22 < 0 || (*((_DWORD *)v24 + 46) & 0x80u) == 0 )
  {
    goto LABEL_36;
  }
  v25 = (_DWORD *)*((_QWORD *)v24 + 60);
  if ( (unsigned int)Feature_1897558330__private_IsEnabledDeviceUsageNoInline() )
  {
    v34 = (unsigned __int64 *)(v23[49] + 104LL);
    RIMLockExclusive(v34);
    if ( !*(_DWORD *)(v23[55] + 16LL) && v25[91] == 3 )
    {
      v35 = 0LL;
      if ( !(_DWORD)v3 )
      {
LABEL_57:
        RIMUnlockExclusive(v34);
        goto LABEL_64;
      }
      while ( 1 )
      {
        v36 = &v20[12 * v35];
        if ( *(_WORD *)v36 != 13 )
        {
          break;
        }
        if ( *((_WORD *)v36 + 1) == 85 )
        {
          v37 = *(_DWORD *)&v20[12 * v35 + 4];
          if ( (v37 > 256 || !(unsigned int)RIMIsTouchPointerDevice((__int64)v25)) && (v25[6] != 7 || v37 > 5) )
          {
            break;
          }
          v38 = v25[196];
          if ( v25[6] == 7 )
          {
            --v38;
          }
          if ( v37 != v38 && !(unsigned int)RIMIDEResetPointerDeviceMaxCount((__int64)v25, v37, v23[55]) )
          {
            break;
          }
        }
        else
        {
          if ( *((_WORD *)v36 + 1) != 89 )
          {
            break;
          }
          if ( v25[6] != 7 )
          {
            break;
          }
          v39 = *(_DWORD *)&v20[12 * v35 + 4];
          if ( v39 > 1 )
          {
            break;
          }
          v25[243] = v39;
        }
        v35 = (unsigned int)(v35 + 1);
        if ( (unsigned int)v35 >= (unsigned int)v3 )
        {
          goto LABEL_57;
        }
      }
    }
    v21 = 0;
    UserSetLastError(87);
    goto LABEL_57;
  }
  if ( *(_DWORD *)(v23[55] + 16LL) || v25[91] != 3 )
  {
LABEL_36:
    v21 = 0;
    UserSetLastError(87);
    goto LABEL_64;
  }
  for ( i = 0LL; (unsigned int)i < (unsigned int)v3; i = (unsigned int)(i + 1) )
  {
    v27 = 3 * i;
    v26 = *(unsigned __int16 *)&v20[12 * i];
    v30 = &v20[12 * i];
    if ( (_WORD)v26 != 13 )
    {
      goto LABEL_36;
    }
    if ( *((_WORD *)v30 + 1) == 85 )
    {
      v31 = *(_DWORD *)&v20[12 * i + 4];
      if ( (v31 > 256 || !(unsigned int)RIMIsTouchPointerDevice((__int64)v25)) && (v25[6] != 7 || v31 > 5) )
      {
        goto LABEL_36;
      }
      v32 = v25[196];
      if ( v25[6] == 7 )
      {
        --v32;
      }
      if ( v31 != v32 && !(unsigned int)RIMIDEResetPointerDeviceMaxCount((__int64)v25, v31, v23[55]) )
      {
        goto LABEL_36;
      }
    }
    else
    {
      if ( *((_WORD *)v30 + 1) != 89 )
      {
        goto LABEL_36;
      }
      if ( v25[6] != 7 )
      {
        goto LABEL_36;
      }
      v33 = *(_DWORD *)&v20[12 * i + 4];
      if ( v33 > 1 )
      {
        goto LABEL_36;
      }
      v25[243] = v33;
    }
  }
LABEL_64:
  if ( v23 )
  {
    ObfDereferenceObject(v23);
  }
  if ( v20 )
  {
    GreDeleteFastMutex(v20);
  }
LABEL_70:
  UserSessionSwitchLeaveCritWithNonPaged(v27, v26, v28);
  return v21;
}
