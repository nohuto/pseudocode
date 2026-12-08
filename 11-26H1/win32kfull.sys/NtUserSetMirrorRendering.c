/*
 * XREFs of NtUserSetMirrorRendering
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     GreDisableMirrorRendering
 *     GreEnableMirrorRendering
 */

__int64 __fastcall NtUserSetMirrorRendering(HWND a1, int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  Gre::Base *v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd((__int64)a1);
  v8 = 0;
  if ( v5 )
  {
    v6 = *(_WORD *)(*(_QWORD *)(v5 + 40) + 42LL) & 0x2FFF;
    if ( (_DWORD)v6 != 669 && (_DWORD)v6 != 671 )
    {
      Win32HM_LockIntoThread<0>(v4, v5, BugCheckParameter3);
      v11 = *(Gre::Base **)(*(_QWORD *)(W32GetUserSessionState(v10, v9) + 58104) + 40LL);
      if ( a2 )
      {
        v12 = GreEnableMirrorRendering(v11, a1);
      }
      else
      {
        v12 = GreDisableMirrorRendering(v11, a1);
      }
      v8 = v12;
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v13);
    }
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
