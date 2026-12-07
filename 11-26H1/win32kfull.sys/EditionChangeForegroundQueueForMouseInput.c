/*
 * XREFs of EditionChangeForegroundQueueForMouseInput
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

__int64 __fastcall EditionChangeForegroundQueueForMouseInput(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v4; // rax
  struct tagWND *v5; // rsi
  __int64 v6; // r12
  char v7; // r15
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  struct tagWND *CompositionInputWindowUIOwner; // rdi
  __int64 v13; // rdx
  const struct tagWND *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 NonChildAncestor; // rax
  __int64 v18; // r8
  __int64 v19; // rbp
  __int64 v20; // rcx
  __int16 *v21; // rdx
  __int16 v22; // bx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v24; // rdx
  int v25; // edx
  int v26; // ecx
  __int64 v27; // r8
  int v28; // edx
  int v29; // ecx
  __int64 v30; // r8
  __int64 UserSessionState; // rax
  __int64 v32; // [rsp+20h] [rbp-38h]
  ULONG_PTR BugCheckParameter3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v34; // [rsp+38h] [rbp-20h]

  v4 = PtiCurrent();
  v5 = *(struct tagWND **)(a1 + 80);
  v6 = (__int64)v4;
  if ( a2 )
  {
    v7 = 1;
    if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(a2, *(_QWORD *)(*((_QWORD *)v5 + 2) + 464LL), 0LL) )
    {
      v8 = *((_QWORD *)v5 + 2);
      LODWORD(v32) = 1;
      v9 = *(_QWORD *)(v8 + 464);
      v10 = *(_DWORD *)(v9 + 8);
      BugCheckParameter3 = *(_QWORD *)v9;
      LODWORD(v34) = v10;
      EtwTraceUIPIInputError(v6, v8, v9, (__int64)&BugCheckParameter3, v32);
      return 0LL;
    }
  }
  else
  {
    v7 = 0;
  }
  CompositionInputWindowUIOwner = v5;
  if ( (unsigned int)IsIndependentInputWindow(v5) )
  {
    CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(v14, v13, v15, v16);
    if ( !CompositionInputWindowUIOwner )
    {
      return 0LL;
    }
  }
  if ( (*((_DWORD *)CompositionInputWindowUIOwner + 95) & 0x2000) == 0 )
  {
    NonChildAncestor = GetNonChildAncestor((__int64)CompositionInputWindowUIOwner);
    v19 = NonChildAncestor;
    if ( (*(_BYTE *)(*(_QWORD *)(NonChildAncestor + 40) + 27LL) & 8) != 0
      || (v20 = *(_QWORD *)(NonChildAncestor + 136),
          v21 = *(__int16 **)(v20 + 8),
          v22 = *v21,
          v22 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v20, (_DWORD)v21, v18) + 21040) + 898LL))
      || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v19 + 136) + 8LL) + 10LL) & 1) != 0
      || (unsigned __int8)IsKeyboardDelegationTarget(*((_QWORD *)CompositionInputWindowUIOwner + 2)) )
    {
      UpdateDelegationTargetForMouseInput(*((_QWORD *)CompositionInputWindowUIOwner + 2));
    }
    else
    {
      v34 = 0LL;
      BugCheckParameter3 = -1LL;
      if ( CompositionInputWindowUIOwner != v5 )
      {
        Win32HM_LockIntoThread<0>(v6, (__int64)CompositionInputWindowUIOwner, &BugCheckParameter3);
      }
      IsEnabledDeviceUsageNoInline = Feature_FixAsyncActivationChildWindowGuard__private_IsEnabledDeviceUsageNoInline();
      xxxForceForegroundWindowNoRestoreFocus(
        (__int64)CompositionInputWindowUIOwner,
        IsEnabledDeviceUsageNoInline != 0 ? 0x400 : 0);
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v24);
      if ( v7 )
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v26, v25, v27) + 20056) )
        {
          UserSessionState = W32GetUserSessionState(v29, v28, v30);
          if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(a2, *(_QWORD *)(UserSessionState + 20056), 0LL) )
          {
            MSGLUA_GPQFOREGROUND();
            return 0LL;
          }
        }
      }
    }
  }
  return 1LL;
}
