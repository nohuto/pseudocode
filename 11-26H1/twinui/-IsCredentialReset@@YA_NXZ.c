/*
 * XREFs of ?IsCredentialReset@@YA_NXZ @ 0x18009F84C
 * Callers:
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x18001E488 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     _lambda_4c14d01991069263769ef9e06b4871e6_::operator() @ 0x18009F6F0 (_lambda_4c14d01991069263769ef9e06b4871e6_--operator().c)
 *     ?ShowFlyout@CTrayMtcUvcFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x180209A10 (-ShowFlyout@CTrayMtcUvcFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x18020D8EC (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ.c)
 *     _anonymous_namespace_::IsWizardUser @ 0x1803A964C (_anonymous_namespace_--IsWizardUser.c)
 * Callees:
 *     <none>
 */

char IsCredentialReset(void)
{
  char v0; // bl
  bool v1; // zf
  unsigned int v3; // [rsp+50h] [rbp+8h] BYREF
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF
  DWORD v5; // [rsp+60h] [rbp+18h] BYREF

  v5 = 4;
  v0 = 0;
  v4 = 0;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
          L"LaunchCflScenario",
          0x10000012u,
          &v4,
          &v3,
          &v5) )
  {
    if ( v4 == 4 )
    {
      v1 = v3 == 1;
      if ( v3 > 1 )
        return v0;
      return v1;
    }
    if ( v5 == 4 && (unsigned __int16)(v3 - 48) <= 1u )
      return (_WORD)v3 == 49;
  }
  return v0;
}
