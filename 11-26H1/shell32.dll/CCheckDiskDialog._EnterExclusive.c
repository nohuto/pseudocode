/*
 * XREFs of ?_EnterExclusive@CCheckDiskDialog@@AEAAHXZ
 * Callers:
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     SHCreateSharedMutex
 */

_BOOL8 __fastcall CCheckDiskDialog::_EnterExclusive(LPCWSTR *this)
{
  HANDLE *v1; // rbx
  unsigned int DriveNumberW; // eax
  __int64 v3; // rcx
  unsigned __int16 v5[32]; // [rsp+20h] [rbp-58h] BYREF

  v1 = (HANDLE *)(this + 6);
  if ( !this[6] )
  {
    DriveNumberW = PathGetDriveNumberW(this[4]);
    StringCchPrintfW(v5, 0x20uLL, L"CheckDiskUI%d", DriveNumberW);
    SHCreateSharedMutex(v3, v5, v1);
  }
  return *v1 && !WaitForSingleObject(*v1, 0);
}
