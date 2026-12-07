/*
 * XREFs of ?GetPackageArchitectureIsArmFromPackageFullName@@YA_NPEBG@Z
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z
 * Callees:
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     __security_check_cookie
 *     memset_0
 */

bool __fastcall GetPackageArchitectureIsArmFromPackageFullName(const WCHAR *a1)
{
  LONG v2; // eax
  int v3; // eax
  LONG v5; // [rsp+30h] [rbp-128h]
  UINT32 bufferLength[4]; // [rsp+40h] [rbp-118h] BYREF
  BYTE buffer[4]; // [rsp+50h] [rbp-108h] BYREF
  int v8; // [rsp+54h] [rbp-104h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  memset_0(buffer, 0, 0xF0uLL);
  bufferLength[0] = 240;
  v2 = PackageIdFromFullName(a1, 0, bufferLength, buffer);
  if ( v2 )
  {
    v5 = v2;
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      142LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      (const char *)0x8000FFFFLL,
      (unsigned __int64)"PackageIdFromFullName(packageFullName=%ls...) = %d",
      (const char *)a1,
      v5);
    LOBYTE(v3) = 0;
  }
  else
  {
    return v8 == 5;
  }
  return v3;
}
