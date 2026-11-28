/*
 * XREFs of ?GetSystemCriticalProperty@@YAJPEBGPEA_N@Z @ 0x1800A1128
 * Callers:
 *     ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x18009F74C (-GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBooleanDeviceProperty@@YAJPEBGPEBU_DEVPROPKEY@@0PEA_N@Z @ 0x1801EFC80 (-GetBooleanDeviceProperty@@YAJPEBGPEBU_DEVPROPKEY@@0PEA_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall GetSystemCriticalProperty(const unsigned __int16 *a1, bool *a2)
{
  int BooleanDeviceProperty; // eax
  unsigned int v3; // ebx
  struct _DEVPROPKEY v5; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  v5 = DEVPKEY_Storage_System_Critical;
  BooleanDeviceProperty = GetBooleanDeviceProperty(a1, &v5, L"DEVPKEY_Storage_System_Critical", a2);
  v3 = BooleanDeviceProperty;
  if ( BooleanDeviceProperty >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7D0,
    (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptl2.cpp",
    (const char *)(unsigned int)BooleanDeviceProperty);
  return v3;
}
