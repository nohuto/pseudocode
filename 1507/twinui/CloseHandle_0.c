/*
 * XREFs of CloseHandle_0 @ 0x18013B4A6
 * Callers:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18004DF00 (--1CRunnableTask@@MEAA@XZ.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1800E60C0 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     CoCreateInstanceAsSystem @ 0x18011F55C (CoCreateInstanceAsSystem.c)
 *     _TestExclusiveModeMutex @ 0x18051A90C (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x18051A97C (IsDirectXAppRunningFullScreen.c)
 *     SHExePathFromPid @ 0x18051B168 (SHExePathFromPid.c)
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1805292F0 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 *     ?_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z @ 0x18052981C (-_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z.c)
 *     ?_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z @ 0x180529A1C (-_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z.c)
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x180529AF0 (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 *     CoCreateInstanceWithRestrictedToken @ 0x180529C88 (CoCreateInstanceWithRestrictedToken.c)
 *     _CreateInstanceInProcess @ 0x180529CF4 (_CreateInstanceInProcess.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle_0(HANDLE hObject)
{
  return CloseHandle(hObject);
}
