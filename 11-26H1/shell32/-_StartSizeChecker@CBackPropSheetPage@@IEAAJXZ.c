/*
 * XREFs of ?_StartSizeChecker@CBackPropSheetPage@@IEAAJXZ @ 0x180510DE8
 * Callers:
 *     ?_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z @ 0x18051009C (-_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Release@CBackPropSheetPage@@UEAAKXZ @ 0x18050ED70 (-Release@CBackPropSheetPage@@UEAAKXZ.c)
 */

__int64 __fastcall CBackPropSheetPage::_StartSizeChecker(CBackPropSheetPage *this)
{
  unsigned int v1; // edi
  DWORD pdwType; // [rsp+30h] [rbp-30h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-2Ch] BYREF
  _FILETIME FileTime; // [rsp+38h] [rbp-28h] BYREF
  __int64 pvData; // [rsp+40h] [rbp-20h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+48h] [rbp-18h] BYREF

  v1 = 0;
  pcbData = 8;
  pdwType = 0;
  pvData = 0LL;
  FileTime = 0LL;
  SystemTime = 0LL;
  GetSystemTime(&SystemTime);
  SystemTimeToFileTime(&SystemTime, &FileTime);
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpaper",
         L"LastScan",
         &pdwType,
         &pvData,
         &pcbData)
    || pdwType != 3
    || pcbData != 8
    || (unsigned __int64)(*(_QWORD *)&FileTime - pvData) >= 0x11E1A3000LL )
  {
    ++*((_DWORD *)this + 1368);
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CBackPropSheetPage::SizeCheckerThreadProc, this, 0x1Cu, 0LL) )
    {
      v1 = -2147467259;
      CBackPropSheetPage::Release(this);
    }
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpaper",
      L"LastScan",
      3u,
      &FileTime,
      8u);
  }
  return v1;
}
