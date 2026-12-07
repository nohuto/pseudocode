/*
 * XREFs of ?Evaluate@CServerManagerLinkVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 *     __security_check_cookie
 *     memset_0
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
  if ( (unsigned int)SHExpandEnvironmentStringsW(
                       (__int64)L"%windir%\\system32\\ServerManager.exe",
                       (__int64)pszPath,
                       260LL) )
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
    {
      return (unsigned __int16)LastError | 0x80070000;
    }
  }
  return v4;
}
