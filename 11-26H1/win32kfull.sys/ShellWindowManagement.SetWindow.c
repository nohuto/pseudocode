/*
 * XREFs of ?SetWindow@ShellWindowManagement@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAU2@@Z
 * Callers:
 *     ?_RegisterWindowArrangementCallout@@YA_JPEAUtagWND@@H@Z
 *     ?CleanupShellRelatedData@@YA_NPEAUtagWND@@@Z
 *     ?CleanupShellWindowManagement@@YAXPEAUtagDESKTOP@@@Z
 *     _anonymous_namespace_::SeverWindowManagementConnectionToShell
 * Callees:
 *     <none>
 */

struct tagWND *__fastcall ShellWindowManagement::SetWindow(
        ShellWindowManagement *this,
        struct tagDESKTOP *a2,
        struct tagWND *a3)
{
  __int64 v4; // rbx
  char *v5; // rcx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v5 = (char *)this + 5480;
  if ( a2 )
  {
    v7[0] = v5;
    v7[1] = a2;
    HMAssignmentLock((__int64)v7, 0LL);
  }
  else
  {
    v4 = HMAssignmentUnlock((__int64)v5);
    *((_DWORD *)this + 1372) = 0;
  }
  return (struct tagWND *)v4;
}
