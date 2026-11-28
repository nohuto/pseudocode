/*
 * XREFs of ?DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804DD190
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1802AA970 (__report_rangecheckfailure.c)
 *     ?GetGroupPath@@YAJPEBGPEAGKH@Z @ 0x1804DE98C (-GetGroupPath@@YAJPEBGPEAGKH@Z.c)
 *     ?_KeepLastGroup@@YAXPEBG@Z @ 0x1804E0518 (-_KeepLastGroup@@YAXPEBG@Z.c)
 */

__int64 __fastcall DDE_DeleteGroup(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3, int a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  struct _SHFILEOPSTRUCTW v7; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR String[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = 0;
  if ( *a2 - 1 <= 2
    && (int)GetGroupPath(&a1[a2[1]], String, *(_DWORD *)a3, a4) >= 0
    && (unsigned int)PathFileExistsAndAttributesW(String, 0LL) )
  {
    v5 = lstrlenW(String);
    if ( (unsigned __int64)(2 * v5 + 2) >= 0x20A )
      _report_rangecheckfailure();
    *(_QWORD *)&v7.wFunc = 3LL;
    String[v5 + 1] = 0;
    v7.hwnd = 0LL;
    v7.pTo = 0LL;
    v7.pFrom = String;
    *(_DWORD *)&v7.fFlags = 28;
    memset(&v7.fAnyOperationsAborted, 0, 20);
    STORAGE_SHFileOperation(&v7);
    _KeepLastGroup(&c_szNULL);
    return 1;
  }
  return v4;
}
