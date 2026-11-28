/*
 * XREFs of ??0CLowDiskSpaceUI@@QEAA@H@Z @ 0x180153D38
 * Callers:
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x180153C40 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

CLowDiskSpaceUI *__fastcall CLowDiskSpaceUI::CLowDiskSpaceUI(CLowDiskSpaceUI *this, int a2)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CLowDiskSpaceUI::`vftable';
  *((_QWORD *)this + 4) = 11LL;
  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)((char *)this + 76) = 0LL;
  PathBuildRootW((LPWSTR)this + 6, a2);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) )
    *((_DWORD *)this + 10) = Buffer[0] == *((_WORD *)this + 6);
  *(_QWORD *)((char *)this + 52) = 0LL;
  GetSystemTime((LPSYSTEMTIME)((char *)this + 60));
  return this;
}
