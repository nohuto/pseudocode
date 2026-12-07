/*
 * XREFs of EtwTraceLayoutChangeStop
 * Callers:
 *     NtUserLayoutCompleted
 * Callees:
 *     __security_check_cookie
 *     _GetClientRect
 *     McTemplateK0qqzz_EtwWriteTransfer
 *     memset_0
 */

void __fastcall EtwTraceLayoutChangeStop(__int64 a1, int a2, __int64 a3)
{
  PEPROCESS *v6; // rcx
  PACCESS_TOKEN v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  ULONG_PTR AppIdSize; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR PackageSize; // [rsp+48h] [rbp-B8h] BYREF
  __m128i v12; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR AppId[72]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR PackageFullName[128]; // [rsp+F0h] [rbp-10h] BYREF

  if ( (byte_1403B0F04 & 1) != 0 )
  {
    memset_0(PackageFullName, 0, sizeof(PackageFullName));
    memset_0(AppId, 0, 0x84uLL);
    v6 = *(PEPROCESS **)(a1 + 456);
    PackageSize = 256LL;
    AppIdSize = 132LL;
    v12 = 0LL;
    v7 = PsReferencePrimaryToken(*v6);
    if ( v7 )
    {
      RtlQueryPackageIdentity(v7, PackageFullName, &PackageSize, AppId, &AppIdSize, 0LL);
      GetClientRect(a3, &v12);
      if ( (byte_1403B0F04 & 1) != 0 )
      {
        McTemplateK0qqzz_EtwWriteTransfer(
          v12.m128i_u16[4] | (v12.m128i_u16[6] << 16),
          v8,
          v9,
          a2,
          v12.m128i_i8[8],
          (const char *)AppId,
          (const char *)PackageFullName);
      }
      ObfDereferenceObject(v7);
    }
  }
}
