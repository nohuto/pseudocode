/*
 * XREFs of ?WalkComplete@CLibraryPropHandler@@UEAAJJ@Z
 * Callers:
 *     ?_CalculateSize@CLibraryPropHandler@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CLibraryPropHandler::WalkComplete(CLibraryPropHandler *this)
{
  WCHAR pszBuf[56]; // [rsp+20h] [rbp-88h] BYREF

  StrFormatByteSizeW(*((_QWORD *)this + 2), pszBuf, 0x32u);
  SetDlgItemTextW(*((HWND *)this + 1), 34661, pszBuf);
  return 0LL;
}
