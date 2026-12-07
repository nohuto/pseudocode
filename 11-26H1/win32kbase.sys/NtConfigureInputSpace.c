/*
 * XREFs of NtConfigureInputSpace
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInputSpace@@QEAA@_N@Z
 *     ?AddRegion@CInputSpace@@QEAAJAEBUCInputSpaceRegion@@PEAPEAU2@@Z
 *     ?FreeRegions@CInputSpace@@QEAAXXZ
 *     ?Validate@CInputConfig@@SA_NAEBUINPUT_SPACE@@PEBUINPUT_SPACE_REGION@@K@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     ?zzzConfigureInputSpace@CInputConfig@@QEAAJPEAUCInputSpace@@@Z
 *     __security_check_cookie
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     GreDeleteFastMutex
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtConfigureInputSpace(volatile void *Source, volatile void *a2, unsigned int a3)
{
  __int64 v3; // rsi
  _QWORD *UserSessionState; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  unsigned int v11; // ebx
  char *v12; // rdi
  ULONG v13; // ecx
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // r14d
  char *v21; // rax
  NTSTATUS v22; // eax
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 Destination; // [rsp+30h] [rbp-8E8h] BYREF
  int v29; // [rsp+38h] [rbp-8E0h]
  char *v30; // [rsp+40h] [rbp-8D8h]
  _OWORD v31[12]; // [rsp+50h] [rbp-8C8h] BYREF
  __int64 v32; // [rsp+110h] [rbp-808h]
  _BYTE v33[520]; // [rsp+118h] [rbp-800h] BYREF
  __int64 v34; // [rsp+320h] [rbp-5F8h] BYREF
  int v35; // [rsp+328h] [rbp-5F0h]

  v3 = a3;
  UserSessionState = (_QWORD *)W32GetUserSessionState(Source, a2);
  v7 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v7;
  if ( v7 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v8, v9);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  CInputSpace::CInputSpace((CInputSpace *)&v34, 0);
  v11 = 0;
  v12 = 0LL;
  v30 = 0LL;
  if ( (_DWORD)v3 )
  {
    v11 = 200 * v3;
    if ( (unsigned __int64)(200 * v3) > 0xFFFFFFFF )
    {
LABEL_7:
      v13 = 87;
      goto LABEL_8;
    }
    v12 = (char *)Win32AllocPoolWithQuotaZInitImpl(v10, v11, 1668507989LL);
    v30 = v12;
    if ( !v12 )
    {
      v13 = 8;
LABEL_8:
      v14 = 0;
LABEL_9:
      UserSetLastError(v13);
      goto LABEL_19;
    }
  }
  Destination = 0LL;
  v29 = 0;
  RtlCopyFromUser(&Destination, Source, 0xCuLL);
  v34 = Destination;
  v35 = v29;
  if ( (_DWORD)v3 )
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v16, v15);
    ProbeForRead(a2, 200 * v3, CurrentProcessWow64Process != 0 ? 1 : 4);
    RtlCopyVolatileMemory(v12, a2, v11);
  }
  if ( !CInputConfig::Validate((const struct INPUT_SPACE *)&v34, (const struct INPUT_SPACE_REGION *)v12, v3) )
  {
    goto LABEL_7;
  }
  v14 = 1;
  if ( (_DWORD)v3 )
  {
    v20 = 0;
    do
    {
      v21 = &v12[200 * v20];
      v31[0] = *(_OWORD *)v21;
      v31[1] = *((_OWORD *)v21 + 1);
      v31[2] = *((_OWORD *)v21 + 2);
      v31[3] = *((_OWORD *)v21 + 3);
      v31[4] = *((_OWORD *)v21 + 4);
      v31[5] = *((_OWORD *)v21 + 5);
      v31[6] = *((_OWORD *)v21 + 6);
      v31[7] = *((_OWORD *)v21 + 7);
      v21 += 128;
      v31[8] = *(_OWORD *)v21;
      v31[9] = *((_OWORD *)v21 + 1);
      v31[10] = *((_OWORD *)v21 + 2);
      v31[11] = *((_OWORD *)v21 + 3);
      v32 = *((_QWORD *)v21 + 8);
      memset(v33, 0, 289);
      memset(&v33[296], 0, 0xD8uLL);
      v22 = CInputSpace::AddRegion((CInputSpace *)&v34, (const struct CInputSpaceRegion *)v31, 0LL);
      if ( v22 < 0 )
      {
        goto LABEL_18;
      }
    }
    while ( ++v20 != (_DWORD)v3 );
  }
  v23 = W32GetUserSessionState(v19, v18);
  v22 = CInputConfig::zzzConfigureInputSpace(*(CInputConfig **)(v23 + 19824), (struct CInputSpace *)&v34);
  if ( v22 < 0 )
  {
LABEL_18:
    v14 = 0;
    v13 = RtlNtStatusToDosError(v22);
    goto LABEL_9;
  }
LABEL_19:
  CInputSpace::FreeRegions((CInputSpace *)&v34);
  if ( v12 )
  {
    GreDeleteFastMutex(v12);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v25, v24, v26);
  return v14;
}
