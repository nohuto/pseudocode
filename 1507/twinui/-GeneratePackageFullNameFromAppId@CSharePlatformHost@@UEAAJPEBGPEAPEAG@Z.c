/*
 * XREFs of ?GeneratePackageFullNameFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z @ 0x180469830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall CSharePlatformHost::GeneratePackageFullNameFromAppId(
        CSharePlatformHost *this,
        CallerIdentity *a2,
        unsigned __int16 **a3)
{
  return CallerIdentity::GetPackageFullNameFromAppId(a2, (unsigned __int16 *)a3, a3);
}
