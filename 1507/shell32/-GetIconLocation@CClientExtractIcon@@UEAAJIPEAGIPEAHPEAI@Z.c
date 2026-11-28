/*
 * XREFs of ?GetIconLocation@CClientExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1803085B0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CClientExtractIcon::GetIconLocation(
        CClientExtractIcon *this,
        __int64 a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  __int64 v8; // r14
  HKEY v10; // rcx
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF

  *(_WORD *)a3 = 0;
  v8 = *((_QWORD *)this + 9);
  if ( !v8 )
    goto LABEL_12;
  if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 24LL))(
         *((_QWORD *)this + 9),
         458753LL,
         0LL,
         &pv) >= 0 )
  {
    StringCchCopyW(a3, a4, (char *)pv);
    CoTaskMemFree(pv);
  }
  if ( !*(_WORD *)a3 )
  {
LABEL_12:
    v10 = (HKEY)*((_QWORD *)this + 15);
    if ( v10 )
      SHRegGetStringExW(v10, 0LL, L"DefaultIcon", 2u, a3, a4);
    if ( !*(_WORD *)a3 )
      return 2147500037LL;
  }
  *a6 = 4;
  *a5 = PathParseIconLocationW((LPWSTR)a3);
  return 0LL;
}
