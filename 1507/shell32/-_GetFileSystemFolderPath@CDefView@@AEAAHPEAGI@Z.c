/*
 * XREFs of ?_GetFileSystemFolderPath@CDefView@@AEAAHPEAGI@Z @ 0x180282FF8
 * Callers:
 *     ?IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z @ 0x180278270 (-IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z.c)
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x180283A34 (-_GetNeededSecurityAction@CDefView@@AEAAKH@Z.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x180289638 (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_GetFileSystemFolderPath(CDefView *this, char *a2)
{
  unsigned int v2; // esi
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  *(_WORD *)a2 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**((_QWORD **)this + 90) + 40LL))(
         *((_QWORD *)this + 90),
         2147844096LL,
         &pv) >= 0 )
  {
    StringCchCopyW(a2, 260LL, (char *)pv);
    LOBYTE(v2) = *(_WORD *)a2 != 0;
    CoTaskMemFree(pv);
  }
  return v2;
}
