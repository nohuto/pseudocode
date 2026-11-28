/*
 * XREFs of IsBasicLibrary @ 0x1804F5040
 * Callers:
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ @ 0x18029F1DC (-_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ.c)
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x180505FA8 (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetUnsupportedPropFromLibrary @ 0x1804F4F2C (GetUnsupportedPropFromLibrary.c)
 */

__int64 __fastcall IsBasicLibrary(__int64 a1)
{
  unsigned int v1; // esi
  __int64 *v3; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 **))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
         &v3) >= 0 )
  {
    LOBYTE(v1) = (unsigned int)GetUnsupportedPropFromLibrary(v3) - 2 <= 1;
    (*(void (__fastcall **)(__int64 *))(*v3 + 16))(v3);
  }
  return v1;
}
