/*
 * XREFs of ?RunMigrationTasksAsyncHelper@CLauncherTipContextMenu@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?RunMigrationTasks@CLauncherTipContextMenu@@UEAAJXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     CLauncherTipContextMenu::RunMigrationTasksAsyncHelper$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall CLauncherTipContextMenu::RunMigrationTasksAsyncHelper(__int64 a1, _BYTE *a2)
{
  __int64 v4; // rdx
  _QWORD *v6; // [rsp+40h] [rbp+8h]

  v6 = operator new(32LL);
  v6[3] = a1;
  *v6 = CLauncherTipContextMenu::RunMigrationTasksAsyncHelper__ResumeCoro_1;
  *((_DWORD *)v6 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v6 + 16) = 0;
  CLauncherTipContextMenu::RunMigrationTasksAsyncHelper__ResumeCoro_1((__int64)v6, v4, (__int64)v6);
  return a2;
}
