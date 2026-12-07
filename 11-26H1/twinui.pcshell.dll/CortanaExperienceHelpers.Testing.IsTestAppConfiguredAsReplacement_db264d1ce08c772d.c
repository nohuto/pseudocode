/*
 * XREFs of ?IsTestAppConfiguredAsReplacement@Testing@CortanaExperienceHelpers@@YAJPEA_N@Z
 * Callers:
 *     ?IsTestAppConfiguredAsReplacement@Testing@CortanaExperienceHelpers@@YA_NXZ
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall CortanaExperienceHelpers::Testing::IsTestAppConfiguredAsReplacement(
        CortanaExperienceHelpers::Testing *this,
        bool *a2)
{
  unsigned __int32 ValueW; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v6; // [rsp+50h] [rbp+8h] BYREF
  DWORD v7; // [rsp+58h] [rbp+10h] BYREF

  *(_BYTE *)this = 0;
  v6 = 0;
  v7 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
             L"IsTestAppConfiguredAsReplacement",
             0x10u,
             0LL,
             &v6,
             &v7);
  if ( ValueW != 2 )
  {
    if ( ValueW )
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               28LL,
               (__int64)"shellcommon\\internal\\shell\\inc\\cortana\\CortanaAvailabilityHelpers.h",
               (const char *)ValueW);
    }
    *(_BYTE *)this = v6 == 1;
  }
  return 0LL;
}
