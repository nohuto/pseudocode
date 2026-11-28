/*
 * XREFs of IsUnsupportedLocation @ 0x1804F58A0
 * Callers:
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x1803EE3D0 (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@.c)
 *     GetUnsupportedPropFromLibrary @ 0x1804F4F2C (GetUnsupportedPropFromLibrary.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     AllowFullLibraryExperience @ 0x1804F40B4 (AllowFullLibraryExperience.c)
 */

__int64 __fastcall IsUnsupportedLocation(__int64 a1)
{
  unsigned int v2; // esi
  int v3; // ebp
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  v3 = AllowFullLibraryExperience();
  if ( !v3 )
    return 1;
  if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL))(
         a1,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v6 + 40LL))(
           v6,
           &PKEY_IsLocationSupported,
           &propvarIn) >= 0 )
    {
      v3 = PropVariantToBooleanWithDefault(&propvarIn, 1);
      PropVariantClear(&propvarIn);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( !v3 )
    return 1;
  return v2;
}
