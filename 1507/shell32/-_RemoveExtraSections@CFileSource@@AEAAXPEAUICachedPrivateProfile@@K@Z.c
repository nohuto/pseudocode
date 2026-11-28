/*
 * XREFs of ?_RemoveExtraSections@CFileSource@@AEAAXPEAUICachedPrivateProfile@@K@Z @ 0x180587B80
 * Callers:
 *     ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x180587364 (-Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CFileSource::_RemoveExtraSections(CFileSource *this, struct ICachedPrivateProfile *a2, int a3)
{
  int v5; // ebx
  __int64 SecuritySet; // [rsp+20h] [rbp-48h]
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v8[16]; // [rsp+38h] [rbp-30h] BYREF

  do
  {
    LODWORD(SecuritySet) = a3;
    v5 = StringCchPrintfW(v8, 16LL, L"%s%u", L"Slideshow", SecuritySet);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, unsigned __int16 *, LPVOID *))(*(_QWORD *)a2 + 56LL))(
             a2,
             v8,
             &pv);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, unsigned __int16 *, _QWORD))(*(_QWORD *)a2 + 88LL))(
               a2,
               v8,
               0LL);
        CoTaskMemFree(pv);
      }
    }
    ++a3;
  }
  while ( v5 >= 0 );
}
