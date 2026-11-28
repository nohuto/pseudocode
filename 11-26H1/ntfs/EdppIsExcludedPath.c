/*
 * XREFs of EdppIsExcludedPath @ 0x140119E64
 * Callers:
 *     EfspFileRequiresEncryption @ 0x14020CAD0 (EfspFileRequiresEncryption.c)
 * Callees:
 *     EdppPathMatchesSpec @ 0x14011A058 (EdppPathMatchesSpec.c)
 */

char __fastcall EdppIsExcludedPath(__int64 a1)
{
  unsigned int i; // ebx

  for ( i = 0; i < dword_140098028; ++i )
  {
    if ( (unsigned __int8)EdppPathMatchesSpec(a1, qword_140098020 + 16LL * i) == 1 )
      return 1;
  }
  return 0;
}
