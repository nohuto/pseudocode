/*
 * XREFs of GetDefaultSaveLocationFromItem @ 0x1804F4AE0
 * Callers:
 *     ?GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180413084 (-GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_IsFileSystemDestination@@YAJPEAUIShellItem@@PEA_N@Z @ 0x180418AF8 (-_IsFileSystemDestination@@YAJPEAUIShellItem@@PEA_N@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetDefaultSaveLocation @ 0x1804F481C (GetDefaultSaveLocation.c)
 */

__int64 __fastcall GetDefaultSaveLocationFromItem(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  int DefaultSaveLocation; // esi
  __int64 v6; // r8
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  *a3 = 0LL;
  DefaultSaveLocation = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
                          a1,
                          0LL,
                          &BHID_SFObject,
                          &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                          &v8);
  if ( DefaultSaveLocation >= 0 )
  {
    DefaultSaveLocation = GetDefaultSaveLocation(v4, v8, v6, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)DefaultSaveLocation;
}
