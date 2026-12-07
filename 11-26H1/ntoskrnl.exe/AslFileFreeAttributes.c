/*
 * XREFs of AslFileFreeAttributes
 * Callers:
 *     SdbpCheckAllAttributes
 * Callees:
 *     AslFree
 *     memset_0
 */

void __fastcall AslFileFreeAttributes(_DWORD *a1)
{
  __int64 i; // rdi
  int v3; // eax

  if ( a1 )
  {
    for ( i = 0LL; i != 36; ++i )
    {
      v3 = a1[8 * i + 6];
      if ( (v3 & 1) != 0 && a1[8 * i] == 4 && (v3 & 4) != 0 )
      {
        AslFree((__int64)a1, *(void **)&a1[8 * i + 4]);
      }
    }
    memset_0(a1, 0, 0x480uLL);
  }
}
