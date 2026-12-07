/*
 * XREFs of NtUserSetSysColors
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32RawLockedItemNoCleanup@K$0A@@@QEAA@PEAKP6AXPEAX@Z@Z
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1?$Win32RawLockedItemNoCleanup@K$0A@@@QEAA@XZ
 *     ??1?$Win32RawOptionalLockedItemAlways@X$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?CanPerformUIOperation@tagPROCESSINFO@@QEBA_NW4UIOperation@@@Z
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AppContainerMatch@1@@Z
 *     ?CreateProfileUserName@@YAPEAU_UNICODE_STRING@@PEAU?$Win32RawOptionalLockedItemAlways@UtagPROFILEUSERNAME@@$1?Win32FreePool@@YAXPEAX@Z@@@Z
 *     ?MeetsUIPIThreshold@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     xxxSetSysColors
 */

__int64 __fastcall NtUserSetSysColors(__int64 a1, volatile void *a2, volatile void *a3, char a4)
{
  __int64 v7; // r14
  char *v8; // rsi
  int *v9; // rdi
  _QWORD *UserSessionState; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  struct tagTHREADINFO *v14; // rbx
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v20; // rcx
  char v21; // al
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  char *v29; // rax
  __int64 v30; // rcx
  int *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rdx
  ULONG_PTR BugCheckParameter2; // [rsp+50h] [rbp-68h] BYREF
  int v36; // [rsp+58h] [rbp-60h]
  _QWORD v37[3]; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v38[4]; // [rsp+80h] [rbp-38h] BYREF

  v7 = (unsigned int)a1;
  v8 = 0LL;
  v9 = 0LL;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v11 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          UserSessionState,
          0,
          0,
          (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v11;
  if ( v11 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v12, v13);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  v14 = PtiCurrent();
  if ( tagPROCESSINFO::CanPerformUIOperation(*((_QWORD *)v14 + 57), 8u)
    && ((IsEnabledDeviceUsageNoInline = Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline(),
         v20 = *((_QWORD *)v14 + 57),
         !IsEnabledDeviceUsageNoInline)
      ? (BugCheckParameter2 = 0xFFFFFFFF00002000uLL,
         v36 = 0,
         v21 = UIPrivilegeIsolation::CheckAccess(
                 (const struct tagUIPI_INFO *)(v20 + 304),
                 (const struct tagUIPI_INFO *)&BugCheckParameter2,
                 0))
      : (v21 = UIPrivilegeIsolation::MeetsUIPIThreshold(
                 (UIPrivilegeIsolation *)((v20 + 304) & -(__int64)(v20 != 0)),
                 (const struct UIPIAccessor *)0x2000)),
        v21) )
  {
    if ( (_DWORD)v7 )
    {
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v23, v22);
      ProbeForRead(a2, 4 * v7, CurrentProcessWow64Process != 0 ? 1 : 4);
      v27 = PsGetCurrentProcessWow64Process(v26, v25);
      ProbeForRead(a3, 4 * v7, v27 != 0 ? 1 : 4);
      v29 = (char *)Win32AllocPoolWithQuotaZInitImpl(v28, 4 * v7, 1919120213LL);
      v8 = v29;
      if ( !v29 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      RtlCopyVolatileMemory(v29, a2, 4 * v7);
      v31 = (int *)Win32AllocPoolWithQuotaZInitImpl(v30, 4 * v7, 1986229077LL);
      v9 = v31;
      if ( !v31 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      RtlCopyVolatileMemory(v31, a3, 4 * v7);
    }
    Win32RawLockedItemNoCleanup<unsigned long,0>::Win32RawLockedItemNoCleanup<unsigned long,0>(v38, (__int64)v8);
    Win32RawLockedItemNoCleanup<unsigned long,0>::Win32RawLockedItemNoCleanup<unsigned long,0>(v37, (__int64)v9);
    Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)&BugCheckParameter2);
    CreateProfileUserName((__int64 *)&BugCheckParameter2);
    v15 = xxxSetSysColors(v32, (unsigned int)v7, v8, v9, a4);
    Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>(
      (__int64)&BugCheckParameter2,
      v33);
    Win32RawLockedItemNoCleanup<unsigned long,0>::~Win32RawLockedItemNoCleanup<unsigned long,0>(v37);
    Win32RawLockedItemNoCleanup<unsigned long,0>::~Win32RawLockedItemNoCleanup<unsigned long,0>(v38);
    if ( v8 )
    {
      GreDeleteFastMutex(v8);
    }
    if ( v9 )
    {
      GreDeleteFastMutex((char *)v9);
    }
  }
  else
  {
    v15 = 0;
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v17, v16, v18);
  return v15;
}
