/*
 * XREFs of ?get_HostAppPackageFamilyName@CSharePickerExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801FBA20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPreReleaseExperience@ExperienceManagerUtils@@YA_NXZ @ 0x180094EEC (-IsPreReleaseExperience@ExperienceManagerUtils@@YA_NXZ.c)
 */

__int64 __fastcall CSharePickerExperienceManager::get_HostAppPackageFamilyName(
        CSharePickerExperienceManager *this,
        HSTRING *a2,
        __int64 a3,
        unsigned int a4)
{
  bool IsPreReleaseExperience; // al
  const WCHAR *v6; // rcx
  __int64 v7; // rdx
  HRESULT String; // eax
  unsigned __int32 v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  IsPreReleaseExperience = ExperienceManagerUtils::IsPreReleaseExperience(this, (__int64)a2, a3, a4);
  v6 = (const WCHAR *)L"ShareExperienceHostVS_ccv6fwk6gx0xp";
  if ( !IsPreReleaseExperience )
    v6 = L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy";
  v7 = -1LL;
  do
    ++v7;
  while ( v6[v7] );
  String = WindowsCreateString(v6, v7, a2);
  v9 = String;
  if ( String < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30B,
      (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)String);
  return v9;
}
