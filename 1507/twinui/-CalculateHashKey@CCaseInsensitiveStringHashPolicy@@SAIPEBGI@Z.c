/*
 * XREFs of ?CalculateHashKey@CCaseInsensitiveStringHashPolicy@@SAIPEBGI@Z @ 0x1802BCFA8
 * Callers:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBG_KVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1802BD3D0 (-s_LookupEntry@-$CSimpleHashTable@PEBG_KVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStri.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?CalculateHashKey@CStringHashPolicy@@SAIPEBGI@Z @ 0x1802BD034 (-CalculateHashKey@CStringHashPolicy@@SAIPEBGI@Z.c)
 */

unsigned int __fastcall CCaseInsensitiveStringHashPolicy::CalculateHashKey(wchar_t *Source, unsigned int a2)
{
  __int64 v2; // rbx
  wchar_t Destination[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = -1LL;
  wcsncpy_s(Destination, 0x104uLL, Source, 0xFFFFFFFFFFFFFFFFuLL);
  do
    ++v2;
  while ( Destination[v2] );
  CharLowerBuffW((LPWSTR)Destination, v2);
  return CStringHashPolicy::CalculateHashKey(Destination, a2);
}
