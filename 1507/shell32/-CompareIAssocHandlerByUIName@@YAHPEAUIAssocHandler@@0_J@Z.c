/*
 * XREFs of ?CompareIAssocHandlerByUIName@@YAHPEAUIAssocHandler@@0_J@Z @ 0x1803958F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CompareIAssocHandlerByUIName(void *p1, void *p2, LPARAM lParam)
{
  unsigned int v4; // esi
  LPCWCH lpString2; // [rsp+50h] [rbp-38h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-30h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(void *, LPCWCH *, LPARAM))(*(_QWORD *)p1 + 32LL))(p1, &lpString1, lParam) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, LPCWCH *))(*(_QWORD *)p2 + 32LL))(p2, &lpString2) >= 0 )
    {
      v4 = CompareStringEx(0LL, 1u, lpString1, -1, lpString2, -1, 0LL, 0LL, 0LL) - 2;
      CoTaskMemFree((LPVOID)lpString2);
    }
    CoTaskMemFree((LPVOID)lpString1);
  }
  return v4;
}
