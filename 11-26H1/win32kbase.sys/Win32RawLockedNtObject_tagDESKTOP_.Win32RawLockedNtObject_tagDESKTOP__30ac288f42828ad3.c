/*
 * XREFs of ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 * Callers:
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserGetKeyEventInfo
 *     NtUserQueryDisplayConfig
 *     NtUserSetDisplayConfig
 *     NtUserSetManipulationInputTarget
 *     NtUserSetSysColors
 *     NtUserSystemParametersInfo
 *     NtUserToUnicodeEx
 *     xxxCreateThreadInfo
 *     xxxUserChangeDisplaySettings
 * Callees:
 *     <none>
 */

__int64 __fastcall Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(__int64 a1)
{
  __int64 result; // rax

  result = a1;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = -1LL;
  return result;
}
