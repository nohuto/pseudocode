/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ @ 0x180575BB0
 * Callers:
 *     sub_180176E9E @ 0x180176E9E (sub_180176E9E.c)
 *     sub_180176F77 @ 0x180176F77 (sub_180176F77.c)
 *     sub_18017701C @ 0x18017701C (sub_18017701C.c)
 *     sub_1801770C0 @ 0x1801770C0 (sub_1801770C0.c)
 *     sub_180177399 @ 0x180177399 (sub_180177399.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     _CxxThrowException_0 @ 0x18016463C (_CxxThrowException_0.c)
 */

int __fastcall wil::ResultFromCaughtException(wil *this)
{
  wil::details *v2; // rcx
  __int64 *v3; // rdx
  __int64 v4; // [rsp+0h] [rbp-38h] BYREF
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-18h]
  const wil::ResultException *v6; // [rsp+28h] [rbp-10h] BYREF
  int v7; // [rsp+40h] [rbp+8h]

  *(_QWORD *)SecuritySet = -2LL;
  if ( !wil::details::g_pfnResultFromCaughtException_WinRt )
  {
    try
    {
      throw;
    }
    catch ( const wil::ResultException *v6 )
    {
      return *((_DWORD *)v6 + 1);
    }
    catch ( std::bad_alloc )
    {
      return -2147024882;
    }
    catch ( ... )
    {
      v3 = &v4;
      *((_DWORD *)v3 + 16) = wil::details::ResultFromUnknownCaughtException(v2);
      return v7;
    }
  }
  return ((int (*)(void))wil::details::g_pfnResultFromCaughtException_WinRt)();
}
