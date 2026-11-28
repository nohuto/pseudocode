/*
 * XREFs of ?GetReconcilerName@@YAJAEBU_GUID@@PEAGK@Z @ 0x180543C90
 * Callers:
 *     ?_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ @ 0x1803C18D8 (-_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

LSTATUS __fastcall GetReconcilerName(const struct _GUID *a1, unsigned __int16 *a2)
{
  LSTATUS result; // eax
  DWORD pcbData[4]; // [rsp+40h] [rbp-D8h] BYREF
  OLECHAR sz[40]; // [rsp+50h] [rbp-C8h] BYREF
  WCHAR pszSubKey[48]; // [rsp+A0h] [rbp-78h] BYREF

  if ( !StringFromGUID2(a1, sz, 39) )
    return -2147467259;
  result = StringCchPrintfW(pszSubKey, 0x2EuLL, L"CLSID\\%s", sz);
  if ( result >= 0 )
  {
    pcbData[0] = 520;
    result = SHRegGetValueW(HKEY_CLASSES_ROOT, pszSubKey, 0LL, 2, 0LL, a2, pcbData);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
