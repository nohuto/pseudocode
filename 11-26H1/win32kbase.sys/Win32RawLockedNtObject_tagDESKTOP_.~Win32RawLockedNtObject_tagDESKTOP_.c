/*
 * XREFs of ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 * Callers:
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserGetKeyEventInfo
 *     NtUserQueryDisplayConfig
 *     NtUserSetDisplayConfig
 *     NtUserSetManipulationInputTarget
 *     NtUserToUnicodeEx
 *     xxxCreateThreadInfo
 *     xxxDestroyThreadInfo
 *     xxxUserChangeDisplaySettings
 * Callees:
 *     PopAndFreeW32ThreadLock
 */

__int64 __fastcall Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 16) != -1LL )
  {
    result = PopAndFreeW32ThreadLock(a1, a2);
    *(_QWORD *)(a1 + 16) = -1LL;
  }
  return result;
}
