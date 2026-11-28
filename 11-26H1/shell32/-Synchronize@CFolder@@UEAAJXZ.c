/*
 * XREFs of ?Synchronize@CFolder@@UEAAJXZ @ 0x180552D30
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CFolder::Synchronize(CFolder *this)
{
  unsigned int v2; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  v2 = *((_DWORD *)this + 6) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 6) )
  {
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.lpIDList = (void *)*((_QWORD *)this + 16);
    pExecInfo.lpVerb = L"synchronize";
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 16396;
    pExecInfo.nShow = 1;
    if ( !ShellExecuteExW(&pExecInfo) )
      return (unsigned int)ResultFromLastError();
  }
  return v2;
}
