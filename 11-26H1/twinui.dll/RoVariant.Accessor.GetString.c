/*
 * XREFs of ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?LaunchStoreForError@@YAJJPEBG0IW4_PackageOrigin@@_K_N@Z
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_NHPEA_N222@Z
 *     ?ReadCommonViewProperties@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_N1111@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall RoVariant::Accessor::GetString(RoVariant::Accessor *this, HSTRING *a2)
{
  int v3; // ecx
  __int64 result; // rax

  if ( !a2 )
  {
    return 2147500035LL;
  }
  *a2 = 0LL;
  v3 = *((_DWORD *)this + 2);
  if ( v3 == 7 )
  {
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 152LL))(*(_QWORD *)this);
  }
  result = 2147650720LL;
  if ( v3 < 0 )
  {
    return (unsigned int)v3;
  }
  return result;
}
