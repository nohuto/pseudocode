/*
 * XREFs of SepVerifyDesktopAppPolicyOverrideCaller
 * Callers:
 *     SepDesktopAppxSubProcessToken
 * Callees:
 *     __security_check_cookie
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PsReferenceEffectiveToken
 *     RtlCompareUnicodeString
 *     RtlQueryPackageClaims
 *     SeSinglePrivilegeCheck
 */

char __fastcall SepVerifyDesktopAppPolicyOverrideCaller(HANDLE TokenHandle)
{
  KPROCESSOR_MODE PreviousMode; // dl
  char v3; // di
  void *v5; // rsi
  bool v6; // [rsp+40h] [rbp-C0h] BYREF
  int v7; // [rsp+44h] [rbp-BCh] BYREF
  _PS_PKG_CLAIM PkgClaim; // [rsp+48h] [rbp-B8h] BYREF
  ULONG_PTR PackageSize; // [rsp+50h] [rbp-B0h] BYREF
  ULONG_PTR v10; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING String2; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING String1; // [rsp+70h] [rbp-90h] BYREF
  int v13[4]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR PackageFullName[128]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR v15[128]; // [rsp+190h] [rbp+90h] BYREF

  PkgClaim = 0LL;
  v10 = 256LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  PackageSize = 256LL;
  v7 = 0;
  String2 = 0LL;
  String1 = 0LL;
  if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
  {
    return 1;
  }
  v3 = 0;
  if ( RtlQueryPackageClaims(TokenHandle, PackageFullName, &PackageSize, 0LL, 0LL, 0LL, 0LL, 0LL) >= 0 )
  {
    v5 = (void *)PsReferenceEffectiveToken((__int64)KeGetCurrentThread(), 0x74726853u, &v7, &v6, v13, 0LL);
    if ( RtlQueryPackageClaims(v5, v15, &v10, 0LL, 0LL, 0LL, &PkgClaim, 0LL) >= 0 && (PkgClaim.Flags & 4) != 0 )
    {
      String1.Length = PackageSize - 2;
      String1.MaximumLength = PackageSize - 2;
      String1.Buffer = PackageFullName;
      String2.Length = v10 - 2;
      String2.MaximumLength = v10 - 2;
      String2.Buffer = v15;
      v3 = RtlCompareUnicodeString(&String1, &String2, 0) == 0;
    }
    if ( v5 )
    {
      if ( v7 == 1 )
      {
        ObFastDereferenceObject(
          (signed __int64 *)&KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors,
          (ULONG_PTR)v5,
          0x74726853u);
      }
      else
      {
        ObfDereferenceObjectWithTag(v5, 'trhS');
      }
    }
  }
  return v3;
}
