/*
 * XREFs of IppProcessEcnField @ 0x14018CD70
 * Callers:
 *     IppParseAncillaryData @ 0x140115E4C (IppParseAncillaryData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppProcessEcnField(unsigned int a1, __int64 a2, _DWORD *a3)
{
  __int64 *i; // r8

  if ( a1 < 3 )
  {
    for ( i = *(__int64 **)(a2 + 8); i; i = (__int64 *)*i )
      *((_DWORD *)i + 23) = ((a1 & 3) == 0 ? 4 : 0) | (*((_DWORD *)i + 23) ^ ((unsigned __int8)*((_DWORD *)i + 23) ^ (unsigned __int8)a1) & 3) & 0xFFFFFFFB;
    return 0LL;
  }
  else
  {
    *a3 = 10;
    return 3221225485LL;
  }
}
