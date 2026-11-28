/*
 * XREFs of IsDefaultPublicSaveLocation @ 0x1804D5430
 * Callers:
 *     HasDefaultSaveLocation @ 0x1804D534C (HasDefaultSaveLocation.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IPropertyStore_GetBool @ 0x18012A0CC (IPropertyStore_GetBool.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IsDefaultPublicSaveLocation(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // esi
  BOOL SecuritySet; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v5; // [rsp+28h] [rbp-20h] BYREF

  v1 = *a1;
  v2 = 0;
  SecuritySet = 0;
  if ( (*(int (__fastcall **)(__int64 *, GUID *, __int64 **))(v1 + 176))(
         a1,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v5) >= 0 )
  {
    IPropertyStore_GetBool(v5, (__int64)&PKEY_IsDefaultNonOwnerSaveLocation, &SecuritySet);
    (*(void (__fastcall **)(__int64 *))(*v5 + 16))(v5);
    return SecuritySet;
  }
  return v2;
}
