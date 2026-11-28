/*
 * XREFs of ?Evaluate@CServerManagerLinkVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180403230
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x18014D0C0 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CServerManagerLinkVisibilityCondition::Evaluate(
        CServerManagerLinkVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  unsigned int v4; // ebx
  BOOL v5; // eax
  signed int LastError; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  *a3 = 0;
  memset_0(pszPath, 0, 0x208uLL);
  if ( (unsigned int)SHExpandEnvironmentStringsW(L"%windir%\\system32\\ServerManager.exe", pszPath, 260LL) )
  {
    v4 = 0;
    v5 = PathFileExistsW(pszPath) && (unsigned int)IsOS_OS_ANYSERVER();
    *a3 = v5;
  }
  else
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v4;
}
