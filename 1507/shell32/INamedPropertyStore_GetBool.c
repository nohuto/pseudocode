/*
 * XREFs of INamedPropertyStore_GetBool @ 0x1804F291C
 * Callers:
 *     ?ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z @ 0x180205F50 (-ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z.c)
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x1804D7480 (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall INamedPropertyStore_GetBool(__int64 a1, __int64 a2, BOOL *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT SecuritySet; // [rsp+20h] [rbp-28h] BYREF

  memset(&SecuritySet, 0, sizeof(SecuritySet));
  *a3 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)a1 + 24LL))(
         a1,
         L"HasModifiedLocations",
         &SecuritySet);
  if ( v4 >= 0 )
  {
    if ( SecuritySet.vt )
      v4 = PropVariantToBoolean(&SecuritySet, a3);
    else
      v4 = -2147023728;
    PropVariantClear(&SecuritySet);
  }
  return (unsigned int)v4;
}
