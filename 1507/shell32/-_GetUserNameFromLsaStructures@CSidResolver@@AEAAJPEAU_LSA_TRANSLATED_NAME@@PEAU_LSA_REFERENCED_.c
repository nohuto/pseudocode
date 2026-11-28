/*
 * XREFs of ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x1801E6B4C
 * Callers:
 *     ?ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z @ 0x180291C50 (-ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18003029C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x1800DB260 (-_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsNameValid@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAH2@Z @ 0x1801E6CA4 (-_IsNameValid@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAH.c)
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x1802921CC (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall CSidResolver::_GetUserNameFromLsaStructures(
        CSidResolver *this,
        struct _LSA_TRANSLATED_NAME *a2,
        struct _LSA_REFERENCED_DOMAIN_LIST *a3,
        void *a4,
        unsigned int a5,
        unsigned __int16 **a6)
{
  __int64 result; // rax
  LSA_UNICODE_STRING Name; // xmm2
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  int v13[7]; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int16 v14[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v15[392]; // [rsp+260h] [rbp+160h] BYREF

  if ( a6 )
    *a6 = 0LL;
  v13[0] = 0;
  v12 = 0;
  result = CSidResolver::_IsNameValid(this, a2, a3, v13, &v12);
  if ( (int)result >= 0 )
  {
    StringCchCopyNW((char *)v14, 257LL, (char *)a2->Name.Buffer, (unsigned __int64)a2->Name.Length >> 1);
    if ( v12 )
    {
      Name = a3->Domains[a2->DomainIndex].Name;
      StringCchCopyNW(
        (char *)v15,
        386LL,
        (char *)_mm_srli_si128((__m128i)Name, 8).m128i_i64[0],
        (unsigned __int64)(unsigned __int16)_mm_cvtsi128_si32((__m128i)Name) >> 1);
      StringCchCatW(v15, 386LL, (char *)L"\\");
      StringCchCatNW(v15, 0x182uLL, v14, (unsigned __int64)a2->Name.Length >> 1);
    }
    else
    {
      StringCchCopyW((char *)v15, 386LL, (char *)v14);
    }
    return CSidResolver::_GetUserName((HLOCAL *)this, (char *)v14, (char *)v15, a4, a5, a6);
  }
  return result;
}
