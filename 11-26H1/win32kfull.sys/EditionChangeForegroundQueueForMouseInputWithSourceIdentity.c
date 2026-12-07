/*
 * XREFs of EditionChangeForegroundQueueForMouseInputWithSourceIdentity
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 *     ?IsIndependentInputWindow@@YAHPEBUtagWND@@@Z
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxForceForegroundWindowNoRestoreFocus@@YA_NPEAUtagWND@@W4SetForegroundBehaviors@@@Z
 *     Feature_FixAsyncActivationChildWindowGuard__private_IsEnabledDeviceUsageNoInline
 *     GetNonChildAncestor
 */

__int64 __fastcall EditionChangeForegroundQueueForMouseInputWithSourceIdentity(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v4; // r12
  struct tagWND *v5; // rsi
  char v6; // r15
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // eax
  struct tagWND *CompositionInputWindowUIOwner; // rdi
  __int64 v12; // rdx
  const struct tagWND *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 NonChildAncestor; // rax
  __int64 v17; // r8
  __int64 v18; // rbp
  __int64 v19; // rcx
  __int16 *v20; // rdx
  __int16 v21; // bx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v23; // rdx
  int v24; // edx
  int v25; // ecx
  __int64 v26; // r8
  __int64 v27; // [rsp+20h] [rbp-38h]
  ULONG_PTR BugCheckParameter3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v29; // [rsp+38h] [rbp-20h]

  v4 = PtiCurrent();
  v5 = *(struct tagWND **)(a1 + 80);
  if ( *(_BYTE *)(a2 + 12) )
  {
    v6 = 0;
  }
  else
  {
    v6 = 1;
    if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(a2, *(_QWORD *)(*((_QWORD *)v5 + 2) + 464LL)) )
    {
      v7 = *((_QWORD *)v5 + 2);
      LODWORD(v27) = 1;
      v8 = *(_QWORD *)(v7 + 464);
      v9 = *(_DWORD *)(v8 + 8);
      BugCheckParameter3 = *(_QWORD *)v8;
      LODWORD(v29) = v9;
      EtwTraceUIPIInputError((__int64)v4, v7, v8, (__int64)&BugCheckParameter3, v27);
      return 0LL;
    }
  }
  CompositionInputWindowUIOwner = v5;
  if ( (unsigned int)IsIndependentInputWindow(v5) )
  {
    CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(v13, v12, v14, v15);
    if ( !CompositionInputWindowUIOwner )
    {
      return 0LL;
    }
  }
  if ( (*((_DWORD *)CompositionInputWindowUIOwner + 95) & 0x2000) == 0 )
  {
    NonChildAncestor = GetNonChildAncestor((__int64)CompositionInputWindowUIOwner);
    v18 = NonChildAncestor;
    if ( (*(_BYTE *)(*(_QWORD *)(NonChildAncestor + 40) + 27LL) & 8) != 0
      || (v19 = *(_QWORD *)(NonChildAncestor + 136),
          v20 = *(__int16 **)(v19 + 8),
          v21 = *v20,
          v21 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v19, (_DWORD)v20, v17) + 21040) + 898LL))
      || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v18 + 136) + 8LL) + 10LL) & 1) != 0
      || (unsigned __int8)IsKeyboardDelegationTarget(*((_QWORD *)CompositionInputWindowUIOwner + 2)) )
    {
      UpdateDelegationTargetForMouseInput(*((_QWORD *)CompositionInputWindowUIOwner + 2));
    }
    else
    {
      v29 = 0LL;
      BugCheckParameter3 = -1LL;
      if ( CompositionInputWindowUIOwner != v5 )
      {
        Win32HM_LockIntoThread<0>((__int64)v4, (__int64)CompositionInputWindowUIOwner, &BugCheckParameter3);
      }
      IsEnabledDeviceUsageNoInline = Feature_FixAsyncActivationChildWindowGuard__private_IsEnabledDeviceUsageNoInline();
      xxxForceForegroundWindowNoRestoreFocus(
        (__int64)CompositionInputWindowUIOwner,
        IsEnabledDeviceUsageNoInline != 0 ? 0x400 : 0);
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v23);
      if ( v6
        && *(_QWORD *)(W32GetUserSessionState(v25, v24, v26) + 20056)
        && !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(a2) )
      {
        MSGLUA_GPQFOREGROUND();
        return 0LL;
      }
    }
  }
  return 1LL;
}
