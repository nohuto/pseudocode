/*
 * XREFs of ?SetLocationSupported@@YAJPEAUILocationDescription@@H@Z @ 0x1804D4578
 * Callers:
 *     LibraryAddLocations @ 0x1804D5DA8 (LibraryAddLocations.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     IPropertyStore_SetBool @ 0x1804F2C6C (IPropertyStore_SetBool.c)
 */

__int64 __fastcall SetLocationSupported(struct ILocationDescription *a1, unsigned int a2)
{
  int v3; // esi
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL))(
         a1,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = IPropertyStore_SetBool(v5, &PKEY_IsLocationSupported, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
