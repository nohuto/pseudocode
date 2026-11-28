/*
 * XREFs of ?SHCheckPathPermissions@@YAJPEBGHKPEAK@Z @ 0x1800A4840
 * Callers:
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x1800A4984 (-_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?CheckAccess@CAuth@@QEAAJPEAXKPEAK@Z @ 0x1800A2C40 (-CheckAccess@CAuth@@QEAAJPEAXKPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SHCheckPathPermissions(LPCWSTR lpFileName, __int64 a2, ACCESS_MASK a3, unsigned int *a4)
{
  unsigned int v7; // edi
  unsigned int Error; // ebx
  HLOCAL v10; // rsi
  DWORD nLengthNeeded; // [rsp+30h] [rbp-48h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp-40h] BYREF

  v7 = 1;
  nLengthNeeded = 0;
  if ( !GetFileSecurityW(lpFileName, 7u, 0LL, 0, &nLengthNeeded) )
  {
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 )
    {
      v10 = LocalAlloc(0x40u, nLengthNeeded);
      if ( !v10 )
        return (unsigned int)-2147024882;
      if ( GetFileSecurityW(lpFileName, 7u, v10, nLengthNeeded, &nLengthNeeded) )
      {
        hObject = (HANDLE)-1LL;
        Error = CAuth::CheckAccess(&hObject, v10, a3, a4);
        if ( hObject != (HANDLE)-1LL )
          CloseHandle(hObject);
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
      LocalFree(v10);
    }
    if ( Error == -2147024891 )
      return 1;
    return Error;
  }
  return v7;
}
