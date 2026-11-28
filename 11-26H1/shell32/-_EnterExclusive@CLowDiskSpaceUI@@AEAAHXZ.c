/*
 * XREFs of ?_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ @ 0x1802EBD94
 * Callers:
 *     ?s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z @ 0x1802EC5B0 (-s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHCreateSharedMutex @ 0x1800EC660 (SHCreateSharedMutex.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CLowDiskSpaceUI::_EnterExclusive(CLowDiskSpaceUI *this)
{
  HANDLE *v1; // rbx
  __int64 v2; // rcx
  unsigned __int16 v4[32]; // [rsp+20h] [rbp-58h] BYREF

  v1 = (HANDLE *)((char *)this + 24);
  if ( !*((_QWORD *)this + 3) )
  {
    StringCchPrintfW(v4, 0x20uLL, L"LowDiskOn%C", *((unsigned __int16 *)this + 6));
    SHCreateSharedMutex(v2, v4, v1);
  }
  return *v1 && !WaitForSingleObject(*v1, 0);
}
