/*
 * XREFs of ?_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ
 * Callers:
 *     ?s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     SHCreateSharedMutex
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
