/*
 * XREFs of GetRealDisplayName @ 0x1804D515C
 * Callers:
 *     ?GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804C6DB0 (-GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetTitle@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804C6E00 (-GetTitle@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     CreateLibraryFromLocationAsync @ 0x1804D78E8 (CreateLibraryFromLocationAsync.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetRealLocation @ 0x1804F4DE0 (GetRealLocation.c)
 */

__int64 __fastcall GetRealDisplayName(__int64 a1, _QWORD *a2)
{
  int RealLocation; // esi
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  RealLocation = GetRealLocation(a1, &v5);
  if ( RealLocation >= 0 )
  {
    RealLocation = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v5 + 40LL))(v5, 0LL, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)RealLocation;
}
