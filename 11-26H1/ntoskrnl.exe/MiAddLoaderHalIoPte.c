/*
 * XREFs of MiAddLoaderHalIoPte
 * Callers:
 *     <none>
 * Callees:
 *     MiReferenceIoPages
 */

__int64 __fastcall MiAddLoaderHalIoPte(__int64 a1, unsigned __int64 *a2, int a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v5; // rdx
  __int64 v6; // r8
  int i; // eax
  int v8; // ecx

  v3 = *a2;
  if ( (*a2 & 1) != 0 )
  {
    v5 = (v3 >> 12) & 0xFFFFFFFFFFLL;
    if ( v5 > qword_140E2DB60 || ((*(_QWORD *)(48 * v5 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
    {
      if ( (v3 & 0x80u) == 0LL )
      {
        v6 = 1LL;
      }
      else
      {
        v6 = 512LL;
        for ( i = 1; i < a3; ++i )
        {
          v6 <<= 9;
        }
      }
      if ( (v3 & 0x18) == 8 )
      {
        v8 = 2;
      }
      else
      {
        v8 = (v3 & 0x10) == 0;
      }
      MiReferenceIoPages(1, v5, v6, v8, 0LL, 0LL);
    }
  }
  return 0LL;
}
