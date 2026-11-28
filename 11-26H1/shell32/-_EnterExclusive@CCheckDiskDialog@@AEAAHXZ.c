/*
 * XREFs of ?_EnterExclusive@CCheckDiskDialog@@AEAAHXZ @ 0x1802D7540
 * Callers:
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1802D6910 (-Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHCreateSharedMutex @ 0x1800EC660 (SHCreateSharedMutex.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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
