/*
 * XREFs of NtUserSetDisplayConfig
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?CanPerformUIOperation@tagPROCESSINFO@@QEBA_NW4UIOperation@@@Z
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AppContainerMatch@1@@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?MeetsUIPIThreshold@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@UDISPLAYCONFIG_PATH_INFO_INTERNAL@@$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@AEAAX_N0@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     _QdcSdcTranslateStatusDefault
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     DrvIsDisplayStateCurrent
 *     DrvNeedDisplayStateCheck
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     LogDiagSDC
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserIsWddmConnectedSession
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     xxxUserSetDisplayConfig
 */

__int64 __fastcall NtUserSetDisplayConfig(unsigned int a1, __int64 *a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r12
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v7; // r13
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *UserSessionState; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // ebx
  unsigned int v17; // r15d
  __int64 v18; // rax
  struct tagTHREADINFO *v19; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v21; // rcx
  char v22; // al
  char v23; // bl
  __int64 *v24; // rdx
  __int64 *v25; // rcx
  __int64 v26; // r8
  unsigned int v27; // r14d
  __int64 CurrentProcessWow64Process; // rax
  unsigned int v29; // ebx
  __int64 v30; // rcx
  unsigned int v31; // eax
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v33; // rax
  __int64 *v34; // r15
  unsigned int v35; // r12d
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  int v40; // eax
  __int64 (*v41)(void); // rax
  int v42; // eax
  void (*v43)(void); // rax
  __int64 v44; // rdx
  ULONG64 v46; // [rsp+60h] [rbp-D8h]
  unsigned int v47; // [rsp+78h] [rbp-C0h]
  _DWORD v48[2]; // [rsp+A0h] [rbp-98h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v49; // [rsp+A8h] [rbp-90h]
  struct _GUID v50; // [rsp+B0h] [rbp-88h] BYREF
  __int64 v51; // [rsp+C0h] [rbp-78h]
  int v52; // [rsp+C8h] [rbp-70h]
  void *v53; // [rsp+D0h] [rbp-68h]
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v54; // [rsp+D8h] [rbp-60h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+E0h] [rbp-58h] BYREF
  void (__fastcall *v56)(char *); // [rsp+F0h] [rbp-48h]
  __int64 *Source; // [rsp+148h] [rbp+10h]

  Source = a2;
  v5 = a4;
  v7 = 0LL;
  v54 = 0LL;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  v47 = 0;
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0;
  v46 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  v8 = -1073741811;
  UserSessionState = (_QWORD *)W32GetUserSessionState(v10, v9);
  v12 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          UserSessionState,
          0,
          0,
          (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v12;
  if ( v12 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v13, v15);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( !*(_DWORD *)(W32GetUserGdiSessionState(v14) + 32) )
  {
    v16 = 0x80000000;
LABEL_5:
    v8 = -1073741823;
LABEL_6:
    v17 = a3;
    v18 = v46;
LABEL_58:
    LogDiagSDC(v47, (__int64)v7, v17, v8, 0, v16, v18, 0, 0LL);
    goto LABEL_59;
  }
  v19 = PtiCurrent();
  IsEnabledDeviceUsageNoInline = Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline();
  v21 = *((_QWORD *)v19 + 57);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v22 = UIPrivilegeIsolation::MeetsUIPIThreshold(
            (UIPrivilegeIsolation *)((v21 + 304) & -(__int64)(v21 != 0)),
            (const struct UIPIAccessor *)0x2000);
  }
  else
  {
    v48[0] = 0x2000;
    v48[1] = -1;
    LODWORD(v49) = 0;
    v22 = UIPrivilegeIsolation::CheckAccess(
            (const struct tagUIPI_INFO *)(v21 + 304),
            (const struct tagUIPI_INFO *)v48,
            0);
  }
  v23 = v22;
  if ( tagPROCESSINFO::CanPerformUIOperation(*((_QWORD *)v19 + 57), 0x10u) && v23 )
  {
    if ( a1 > 0x400 )
    {
      v16 = -2147483646;
      goto LABEL_6;
    }
    v53 = 0LL;
    v27 = 0;
    if ( a1 )
    {
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v25, v24);
      ProbeForRead(a2, 216LL * a1, CurrentProcessWow64Process != 0 ? 1 : 4);
      v29 = 0;
      v30 = 0LL;
      v24 = a2;
      v26 = 216LL;
      while ( 1 )
      {
        v31 = a1;
        if ( (unsigned int)v30 >= a1 )
        {
          break;
        }
        if ( *v24 < 0 )
        {
          ++v29;
        }
        v30 = (unsigned int)(v30 + 1);
        v24 += 27;
      }
      if ( v29 )
      {
        v7 = (struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)Win32AllocPoolWithQuotaZInitImpl(v30, 216LL * v29, 1665430357LL);
        v54 = v7;
        if ( !v7 )
        {
          ExRaiseStatus(STATUS_NO_MEMORY);
        }
        if ( v56 != (void (__fastcall *)(char *))-1LL )
        {
          BugCheckParameter4 = PtiCurrent();
          KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v7, (ULONG_PTR)BugCheckParameter4);
        }
        v33 = PtiCurrent();
        BugCheckParameter2[0] = *((_QWORD *)v33 + 47);
        *((_QWORD *)v33 + 47) = BugCheckParameter2;
        BugCheckParameter2[1] = (ULONG_PTR)v7;
        v56 = GreDeleteFastMutex;
        v31 = a1;
        v26 = 216LL;
      }
      v25 = Source;
      v34 = (__int64 *)v7;
      v53 = v7;
      v35 = 0;
      while ( v35 < v31 )
      {
        if ( *v25 < 0 )
        {
          if ( v27 >= v29 )
          {
            goto LABEL_29;
          }
          RtlCopyVolatileMemory(v34, v25, 0xD8uLL);
          if ( *v34 >= 0 )
          {
            v8 = -1073741790;
            v16 = -2147483644;
            v5 = a4;
            v17 = a3;
            v18 = v46;
            goto LABEL_57;
          }
          ++v27;
          v26 = 216LL;
          v34 += 27;
          v53 = v34;
          v25 = Source;
        }
        ++v35;
        v25 += 27;
        Source = v25;
        v31 = a1;
      }
      if ( v27 != v29 )
      {
LABEL_29:
        v16 = -2147483645;
        v5 = a4;
        v17 = a3;
        v18 = v46;
        goto LABEL_57;
      }
      v5 = a4;
    }
    v47 = v27;
    if ( v5 )
    {
      v36 = PsGetCurrentProcessWow64Process(v25, v24);
      ProbeForRead((volatile void *)v5, 0x1CuLL, v36 != 0 ? 1 : 4);
      v50 = *(struct _GUID *)v5;
      v51 = *(_QWORD *)(v5 + 16);
      v52 = *(_DWORD *)(v5 + 24);
    }
    if ( *(_DWORD *)(W32GetUserGdiSessionState(v25) + 36) )
    {
      v16 = -2147483643;
      goto LABEL_5;
    }
    if ( !(unsigned int)UserIsWddmConnectedSession(v38, v37, v39) )
    {
      v8 = -1073741790;
      v16 = -2147483642;
      goto LABEL_6;
    }
    if ( v5 && (unsigned int)DrvNeedDisplayStateCheck(&v50) && !(unsigned int)DrvIsDisplayStateCurrent(1LL, &v50) )
    {
      v8 = -1071774921;
      v16 = -2147483641;
      v17 = a3;
      v18 = v46;
      goto LABEL_58;
    }
    LOBYTE(v48[0]) = 0;
    CDisplayScenarioContextScope::ContextScopeConstructor(
      (CDisplayScenarioContextScope *)v48,
      (const struct _GUID *)&v50.Data4[4],
      0x1Du,
      0);
    v16 = 18;
    v17 = a3;
    v40 = xxxUserSetDisplayConfig(v27, v7, a3, 0, 0LL, 1, a5, 0LL, 0LL, v49, 0LL);
    v8 = v40;
    if ( v40 == -2147483643 )
    {
      v8 = -1073741789;
    }
    else if ( v40 != -1073741789 && (a3 & 0x10000) == 0 )
    {
      if ( v40 == -1071774970 )
      {
        v8 = -2147023286;
      }
      else
      {
        v8 = QdcSdcTranslateStatusDefault(v40);
      }
    }
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v48);
  }
  else
  {
    v8 = -1073741790;
    v16 = -2147483647;
    v17 = a3;
  }
  v18 = v46;
LABEL_57:
  if ( v16 != 18 )
  {
    goto LABEL_58;
  }
LABEL_59:
  if ( v8 < 0 )
  {
    if ( v5 && (unsigned int)DrvNeedDisplayStateCheck(&v50) && !(unsigned int)DrvIsDisplayStateCurrent(0LL, &v50) )
    {
      v8 = -1071774921;
    }
  }
  else
  {
    v25 = *(__int64 **)(W32GetWin32kBaseApiSetTable() + 48);
    v41 = (__int64 (*)(void))v25[440];
    if ( v41 )
    {
      v42 = v41();
    }
    else
    {
      v42 = -1073741637;
    }
    if ( v42 >= 0 )
    {
      v25 = *(__int64 **)(W32GetWin32kBaseApiSetTable() + 48);
      v43 = (void (*)(void))v25[441];
      if ( v43 )
      {
        v43();
      }
    }
  }
  if ( v7 )
  {
    Win32RawLockedItemBase<DISPLAYCONFIG_PATH_INFO_INTERNAL,&void Win32FreePool(void *),1,1,1>::UnlockWorker(
      (ULONG_PTR)BugCheckParameter2,
      0LL);
  }
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v25, (__int64)v24, v26);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v44);
  return (unsigned int)v8;
}
