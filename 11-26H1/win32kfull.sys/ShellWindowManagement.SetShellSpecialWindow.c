/*
 * XREFs of ?SetShellSpecialWindow@ShellWindowManagement@@YAXPEAUtagDESKTOP@@PEAUtagWND@@W4SHELL_SPECIAL_WINDOW@@@Z
 * Callers:
 *     ?CleanupShellRelatedData@@YA_NPEAUtagWND@@@Z
 *     ?CleanupShellWindowManagement@@YAXPEAUtagDESKTOP@@@Z
 *     NtUserSetShellSpecialWindow
 * Callees:
 *     <none>
 */

void __fastcall ShellWindowManagement::SetShellSpecialWindow(__int64 a1, __int64 a2, int a3)
{
  tagUNIQUE_WINDOW_HANDLE *v3; // rcx
  __int64 v4; // rcx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 )
  {
    if ( a3 == 1 )
    {
      v3 = (tagUNIQUE_WINDOW_HANDLE *)(a1 + 5496);
      if ( a2 )
      {
        tagUNIQUE_WINDOW_HANDLE::Set((__int64)v3, a2);
      }
      else
      {
        tagUNIQUE_WINDOW_HANDLE::Clear(v3);
      }
    }
  }
  else
  {
    v4 = a1 + 5448;
    if ( a2 )
    {
      v5[0] = v4;
      v5[1] = a2;
      HMAssignmentLock((__int64)v5, 0LL);
    }
    else
    {
      HMAssignmentUnlock(v4);
    }
  }
}
