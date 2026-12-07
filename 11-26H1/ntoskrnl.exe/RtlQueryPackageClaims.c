/*
 * XREFs of RtlQueryPackageClaims
 * Callers:
 *     AppModelPolicy_GetPolicy_Internal
 *     RtlQueryPackageIdentity
 *     RtlQueryPackageIdentityEx
 *     SeDuplicateTokenWithPredictedClaims
 *     SepDesktopAppxSubProcessToken
 *     SepVerifyDesktopAppPolicyOverrideCaller
 * Callees:
 *     RtlQueryPackageClaimsEx
 */

NTSTATUS RtlQueryPackageClaims(
        HANDLE TokenHandle,
        PWSTR PackageFullName,
        PSIZE_T PackageSize,
        PWSTR AppId,
        PSIZE_T AppIdSize,
        PGUID DynamicId,
        PPS_PKG_CLAIM PkgClaim,
        PULONG64 AttributesPresent)
{
  __int64 v9; // [rsp+50h] [rbp-8h]

  return RtlQueryPackageClaimsEx(
           (__int64)TokenHandle,
           PackageFullName,
           PackageSize,
           AppId,
           AppIdSize,
           0LL,
           0LL,
           DynamicId,
           PkgClaim,
           AttributesPresent,
           v9);
}
