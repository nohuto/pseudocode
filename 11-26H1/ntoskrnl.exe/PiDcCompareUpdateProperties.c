/*
 * XREFs of PiDcCompareUpdateProperties
 * Callers:
 *     <none>
 * Callees:
 *     memcmp
 */

__int64 __fastcall PiDcCompareUpdateProperties(__int64 a1, const void *a2, const void *a3)
{
  int v3; // ecx

  v3 = memcmp(a2, a3, 0x14uLL);
  if ( v3 >= 0 )
  {
    return (unsigned int)(v3 <= 0) + 1;
  }
  else
  {
    return 0LL;
  }
}
