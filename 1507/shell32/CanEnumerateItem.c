/*
 * XREFs of CanEnumerateItem @ 0x1804D4980
 * Callers:
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x1803EE3D0 (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@.c)
 *     IsValidSaveLocationUsingFlags @ 0x1804D58C4 (IsValidSaveLocationUsingFlags.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CanEnumerateItem(__int64 a1)
{
  unsigned int v1; // esi
  BOOL v3[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         v3) >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(**(_QWORD **)v3 + 32LL))(
            *(_QWORD *)v3,
            0LL,
            224LL,
            &v4) )
    {
      v1 = 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v3 + 16LL))(*(_QWORD *)v3);
  }
  return v1;
}
