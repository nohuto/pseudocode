/*
 * XREFs of NtUserDisplayConfigSetDeviceInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?CanPerformUIOperation@tagPROCESSINFO@@QEBA_NW4UIOperation@@@Z
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AppContainerMatch@1@@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?GetSetterTypeSize@DispConfigTypes@@YAKW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?MeetsUIPIThreshold@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@K@Z
 *     ?PreAllocateForPrimaryMonitorChange@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@UDISPLAYCONFIG_DEVICE_INFO_HEADER@@$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@AEAAX_N0@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     _DeviceInfoTranslateStatusDefault
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     DrvDisplayConfigSetDeviceInfo
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserIsWddmConnectedSession
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserDisplayConfigSetDeviceInfo(unsigned int *Source)
{
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v2; // r12
  _DWORD *v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *UserSessionState; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // ebx
  struct tagTHREADINFO *v15; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v17; // rcx
  char v18; // al
  char v19; // bl
  unsigned int ULongFromUser; // eax
  SIZE_T v21; // rbx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v23; // rax
  __int64 v24; // rdx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v26; // rcx
  int IsWddmConnectedSession; // eax
  int SetterTypeSize; // eax
  int v29; // eax
  __int64 v30; // rdx
  ULONG_PTR BugCheckParameter2[2]; // [rsp+50h] [rbp-48h] BYREF
  void (__fastcall *v33)(char *); // [rsp+60h] [rbp-38h]
  _DWORD v34[4]; // [rsp+68h] [rbp-30h] BYREF
  _BYTE v35[8]; // [rsp+78h] [rbp-20h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v36; // [rsp+80h] [rbp-18h]

  v35[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v35, 0LL, 0x1Eu, 0);
  v2 = v36;
  v3 = 0LL;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  UserSessionState = (_QWORD *)W32GetUserSessionState(v5, v4);
  v7 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v7;
  if ( v7 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v8, v10);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( !*(_DWORD *)(W32GetUserGdiSessionState(v9) + 32) )
  {
    goto LABEL_4;
  }
  v15 = PtiCurrent();
  IsEnabledDeviceUsageNoInline = Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline();
  v17 = *((_QWORD *)v15 + 57);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v18 = UIPrivilegeIsolation::MeetsUIPIThreshold(
            (UIPrivilegeIsolation *)((v17 + 304) & -(__int64)(v17 != 0)),
            (const struct UIPIAccessor *)0x2000);
  }
  else
  {
    v34[0] = 0x2000;
    v34[1] = -1;
    v34[2] = 0;
    v18 = UIPrivilegeIsolation::CheckAccess(
            (const struct tagUIPI_INFO *)(v17 + 304),
            (const struct tagUIPI_INFO *)v34,
            0);
  }
  v19 = v18;
  if ( !tagPROCESSINFO::CanPerformUIOperation(*((_QWORD *)v15 + 57), 0x10u) || !v19 )
  {
    goto LABEL_32;
  }
  ULongFromUser = RtlReadULongFromUser(Source + 1);
  v21 = ULongFromUser;
  if ( ULongFromUser < 0x14 )
  {
    v14 = -1073741789;
    goto LABEL_33;
  }
  v3 = Win32AllocPoolWithQuotaZInitImpl(v12, ULongFromUser, 1665430357LL);
  if ( !v3 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  if ( v33 != (void (__fastcall *)(char *))-1LL )
  {
    BugCheckParameter4 = PtiCurrent();
    KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v3, (ULONG_PTR)BugCheckParameter4);
  }
  v23 = PtiCurrent();
  BugCheckParameter2[0] = *((_QWORD *)v23 + 47);
  *((_QWORD *)v23 + 47) = BugCheckParameter2;
  BugCheckParameter2[1] = (ULONG_PTR)v3;
  v33 = GreDeleteFastMutex;
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(BugCheckParameter2, v24);
  ProbeForRead(Source, v21, CurrentProcessWow64Process != 0 ? 1 : 4);
  RtlCopyVolatileMemory(v3, Source, v21);
  v3[1] = v21;
  if ( *(_DWORD *)(W32GetUserGdiSessionState(v26) + 36) )
  {
LABEL_4:
    v14 = -1073741823;
    goto LABEL_33;
  }
  if ( *v3 != -19 )
  {
    IsWddmConnectedSession = UserIsWddmConnectedSession(v12, v11, v13);
    goto LABEL_20;
  }
  if ( !gbOSTestSigningEnabled )
  {
    if ( !RtlIsMultiSessionSku() )
    {
      goto LABEL_32;
    }
    IsWddmConnectedSession = IsCurrentProcessDwm(v12, v11);
LABEL_20:
    if ( IsWddmConnectedSession )
    {
      goto LABEL_21;
    }
LABEL_32:
    v14 = -1073741790;
    goto LABEL_33;
  }
LABEL_21:
  SetterTypeSize = DispConfigTypes::GetSetterTypeSize(
                     (DispConfigTypes *)(unsigned int)*v3,
                     (enum DISPLAYCONFIG_DEVICE_INFO_TYPE)v11);
  if ( SetterTypeSize && v3[1] == SetterTypeSize )
  {
    if ( (unsigned int)PreAllocateForPrimaryMonitorChange(v12, v11, v13) )
    {
      v29 = DrvDisplayConfigSetDeviceInfo(v3, v2);
      v14 = v29;
      if ( v29 == -2147483643 )
      {
        v14 = -1073741789;
      }
      else if ( v29 != -1073741789 )
      {
        v14 = DeviceInfoTranslateStatusDefault(*v3, v29);
      }
    }
    else
    {
      v14 = -1073741801;
    }
  }
  else
  {
    v14 = -1073741811;
  }
LABEL_33:
  if ( v3 )
  {
    Win32RawLockedItemBase<DISPLAYCONFIG_DEVICE_INFO_HEADER,&void Win32FreePool(void *),1,1,1>::UnlockWorker(
      (ULONG_PTR)BugCheckParameter2,
      0LL);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v12, v11, v13);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v30);
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v35);
  return v14;
}
