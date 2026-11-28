/*
 * XREFs of ?GetSubstitutedPath@@YAJPEBGPEAG_K@Z @ 0x180069310
 * Callers:
 *     ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z @ 0x1800692C4 (-PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z.c)
 * Callees:
 *     sub_1800DB700 @ 0x1800DB700 (sub_1800DB700.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetSubstitutedPath(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  int v2; // r8d
  unsigned int v3; // ebx
  WCHAR DeviceName[8]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR TargetPath[272]; // [rsp+40h] [rbp-238h] BYREF

  sub_1800DB700((unsigned int)DeviceName, 3, 0, (_DWORD)a1, 2LL);
  v3 = v2 + 1;
  if ( QueryDosDeviceW(DeviceName, TargetPath, 0x10Cu) )
    v3 &= -(StrCmpNCW(TargetPath, L"\\??\\", v3 + 3) != 0);
  return v3;
}
