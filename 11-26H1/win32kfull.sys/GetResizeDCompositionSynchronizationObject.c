/*
 * XREFs of ?GetResizeDCompositionSynchronizationObject@@YAHPEAUHWND__@@PEAPEAUCompositionObject@@@Z
 * Callers:
 *     NtUserGetResizeDCompositionSynchronizationObject
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     _GetTopLevelWindow
 *     GreGetWindowResizeDCompositionSynchronizationObject
 */

__int64 __fastcall GetResizeDCompositionSynchronizationObject(__int64 a1, struct CompositionObject **a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct CompositionObject *v8; // rdi
  __int64 v9; // rsi
  unsigned int WindowResizeDCompositionSynchronizationObject; // ebx
  __int64 TopLevelWindow; // rax
  __int64 v12; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF
  struct CompositionObject *v15; // [rsp+50h] [rbp+18h] BYREF

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd(a1);
  v8 = 0LL;
  v9 = v5;
  if ( !v5 || (v7 = *(_QWORD *)(v5 + 40), v6 = *(_WORD *)(v7 + 42) & 0x2FFF, (_DWORD)v6 == 669) || (_DWORD)v6 == 671 )
  {
    WindowResizeDCompositionSynchronizationObject = 0;
    goto LABEL_10;
  }
  Win32HM_LockIntoThread<0>(v4, v5, BugCheckParameter3);
  v15 = 0LL;
  WindowResizeDCompositionSynchronizationObject = 1;
  TopLevelWindow = GetTopLevelWindow(v9);
  if ( !TopLevelWindow )
  {
    goto LABEL_8;
  }
  v12 = *(_WORD *)(*(_QWORD *)(TopLevelWindow + 40) + 42LL) & 0x2FFF;
  if ( (_DWORD)v12 == 669 )
  {
    goto LABEL_8;
  }
  WindowResizeDCompositionSynchronizationObject = GreGetWindowResizeDCompositionSynchronizationObject(
                                                    *(Gre::Base **)TopLevelWindow,
                                                    &v15);
  if ( WindowResizeDCompositionSynchronizationObject )
  {
    v8 = v15;
LABEL_8:
    *a2 = v8;
  }
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v12);
LABEL_10:
  UserSessionSwitchLeaveCrit(v7, v6);
  return WindowResizeDCompositionSynchronizationObject;
}
