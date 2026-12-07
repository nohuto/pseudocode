/*
 * XREFs of ?SHGetPrivateProfileStringEx@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGIPEAUICachedPrivateProfile@@@Z
 * Callers:
 *     ?SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SHGetPrivateProfileStringEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5,
        unsigned int a6,
        __int64 a7)
{
  int v7; // ebx
  LPVOID pv; // [rsp+40h] [rbp-18h] BYREF

  pv = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, const WCHAR *, _DWORD, LPVOID *))(*(_QWORD *)a7 + 48LL))(
         a7,
         a1,
         a2,
         &pszStart,
         0,
         &pv);
  if ( v7 >= 0 )
  {
    v7 = StringCchCopyW(a5, a6, (unsigned __int16 *)pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v7;
}
