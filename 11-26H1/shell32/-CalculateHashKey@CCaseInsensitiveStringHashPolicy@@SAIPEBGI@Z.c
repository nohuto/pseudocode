/*
 * XREFs of ?CalculateHashKey@CCaseInsensitiveStringHashPolicy@@SAIPEBGI@Z @ 0x18004D364
 * Callers:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18004C95C (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCC.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800503B0 (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCas.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CCaseInsensitiveStringHashPolicy::CalculateHashKey(const unsigned __int16 *a1, unsigned int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  unsigned int v5; // r8d
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rbx
  int v8; // edx
  WCHAR sz[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = -1LL;
  _o_wcsncpy_s(sz, 260LL, a1, -1LL);
  v4 = -1LL;
  do
    ++v4;
  while ( sz[v4] );
  CharLowerBuffW(sz, v4);
  v5 = 314159269;
  do
    ++v3;
  while ( sz[v3] );
  v6 = 0LL;
  v7 = 2 * v3;
  if ( v7 )
  {
    do
    {
      v8 = *((unsigned __int8 *)sz + v6++);
      v5 ^= (v5 >> 2) + 2080 * v5 + v8;
    }
    while ( v6 < v7 );
  }
  return (v5 & 0x7FFFFFFF) % a2;
}
