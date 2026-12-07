/*
 * XREFs of _anonymous_namespace_::xxxTouchSetForegroundCheckNoActivate
 * Callers:
 *     EditionTouchSetForegroundCheckNoActivate
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagWND@@$0A@$00@@QEAAXPEAUtagWND@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 *     ?IsIndependentInputWindow@@YAHPEBUtagWND@@@Z
 *     ?xxxForceForegroundWindowNoRestoreFocus@@YA_NPEAUtagWND@@W4SetForegroundBehaviors@@@Z
 *     _GetDesktopWindow
 *     _GetTopLevelWindow
 *     Feature_FixAsyncActivationChildWindowGuard__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall anonymous_namespace_::xxxTouchSetForegroundCheckNoActivate(const struct tagWND *a1)
{
  struct tagWND *CompositionInputWindowUIOwner; // rbx
  char v2; // di
  __int64 v3; // rdx
  const struct tagWND *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 TopLevelWindow; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  char v11; // bl
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  CompositionInputWindowUIOwner = a1;
  BugCheckParameter3[1] = 0LL;
  BugCheckParameter3[0] = -1LL;
  v2 = 0;
  if ( (unsigned int)IsIndependentInputWindow(a1) )
  {
    CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(v4, v3, v5, v6);
    if ( !CompositionInputWindowUIOwner )
    {
LABEL_11:
      v11 = 0;
      goto LABEL_12;
    }
    v2 = 1;
  }
  if ( CompositionInputWindowUIOwner == (struct tagWND *)GetDesktopWindow((__int64)CompositionInputWindowUIOwner) )
  {
    goto LABEL_11;
  }
  if ( (*((_DWORD *)CompositionInputWindowUIOwner + 95) & 0x2000) != 0 )
  {
    goto LABEL_11;
  }
  TopLevelWindow = GetTopLevelWindow(v8);
  if ( !TopLevelWindow || (*(_BYTE *)(*(_QWORD *)(TopLevelWindow + 40) + 27LL) & 8) != 0 )
  {
    goto LABEL_11;
  }
  if ( v2 )
  {
    Win32HMThreadLockBase<tagWND,0,1>::ManualLock<void>(BugCheckParameter3, (__int64)CompositionInputWindowUIOwner);
  }
  IsEnabledDeviceUsageNoInline = Feature_FixAsyncActivationChildWindowGuard__private_IsEnabledDeviceUsageNoInline();
  v11 = xxxForceForegroundWindowNoRestoreFocus(
          (__int64)CompositionInputWindowUIOwner,
          IsEnabledDeviceUsageNoInline != 0 ? 0x400 : 0);
LABEL_12:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v7);
  return v11;
}
