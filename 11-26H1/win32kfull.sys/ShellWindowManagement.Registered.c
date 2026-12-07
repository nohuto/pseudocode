/*
 * XREFs of ?Registered@ShellWindowManagement@@YA_NXZ
 * Callers:
 *     ?_RegisterWindowArrangementCallout@@YA_JPEAUtagWND@@H@Z
 *     NtUserEnableShellWindowManagementBehavior
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

bool __fastcall ShellWindowManagement::Registered(ShellWindowManagement *this)
{
  return *(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 5480LL) != 0LL;
}
