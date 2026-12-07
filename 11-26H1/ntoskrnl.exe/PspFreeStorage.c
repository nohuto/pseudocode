/*
 * XREFs of PspFreeStorage
 * Callers:
 *     PspCreateSilo
 *     PspJobDeleteStorageArrays
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PspFreeStorage(_QWORD *P)
{
  __int64 i; // rdx
  _QWORD *v3; // rcx
  __int64 j; // rdx

  for ( i = 0LL; i != 32; ++i )
  {
    if ( P[2 * i + 1] >= 2uLL )
    {
      __int2c();
    }
  }
  v3 = (_QWORD *)P[64];
  if ( v3 )
  {
    for ( j = 0LL; j != 256; ++j )
    {
      if ( v3[2 * j + 1] >= 2uLL )
      {
        __int2c();
        v3 = (_QWORD *)P[64];
      }
    }
    ExFreePoolWithTag(v3, 'xEsP');
  }
  ExFreePoolWithTag(P, 'tSsP');
}
