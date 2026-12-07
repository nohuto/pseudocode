/*
 * XREFs of SepAppIdentityFromPackageInformation
 * Callers:
 *     SeSetTokenTamperProtection
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlQueryPackageClaimsEx
 *     SepAppIdentityFromHash
 *     SepAppSuiteFromHash
 *     SymCryptSha256Append
 *     SymCryptSha256Init
 *     SymCryptSha256Result
 */

__int64 __fastcall SepAppIdentityFromPackageInformation(__int64 a1, PVOID *a2, _QWORD *a3)
{
  int v6; // ecx
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  int v10; // ebx
  size_t v11; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  size_t v13; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v14; // [rsp+68h] [rbp-98h] BYREF
  __int64 v15; // [rsp+70h] [rbp-90h] BYREF
  __m128i v16[8]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v17[4]; // [rsp+100h] [rbp+0h] BYREF
  __m128i v18[9]; // [rsp+120h] [rbp+20h] BYREF
  __m128i v19[9]; // [rsp+1B0h] [rbp+B0h] BYREF

  memset_0(v19, 0, 0x84uLL);
  v13 = 132LL;
  v16[0].m128i_i32[1] = 0;
  memset_0(v16, 0, 0x7CuLL);
  P = 0LL;
  v14 = 0LL;
  memset_0(v18, 0, 0x82uLL);
  *a2 = 0LL;
  v11 = 130LL;
  v15 = 0LL;
  *a3 = 0LL;
  v6 = RtlQueryPackageClaimsEx(a1, 0LL, 0LL, (wchar_t *)v19, &v13, (wchar_t *)v18, &v11, 0LL, 0LL, &v15, v11);
  if ( v6 >= 0 )
  {
    SymCryptSha256Init((__int64)v16);
    SymCryptSha256Append(v16, v18, v11);
    SymCryptSha256Append(v16, v19, v13);
    SymCryptSha256Result(v16, v17);
    result = SepAppIdentityFromHash((__int64)v17, v8, 1, &P);
    if ( (int)result >= 0 )
    {
      SymCryptSha256Init((__int64)v16);
      SymCryptSha256Append(v16, v18, v11);
      SymCryptSha256Result(v16, v17);
      v10 = SepAppSuiteFromHash((__int64)v17, v9, &v14);
      if ( v10 >= 0 )
      {
        *a2 = P;
        *a3 = v14;
      }
      else
      {
        ExFreePoolWithTag(P, 0);
      }
      return (unsigned int)v10;
    }
  }
  else
  {
    result = 0LL;
    if ( v6 != -1073741275 )
    {
      return (unsigned int)v6;
    }
  }
  return result;
}
