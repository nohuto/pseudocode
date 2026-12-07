/*
 * XREFs of ComputeUnicodeNameLength
 * Callers:
 *     RtlInsertUnicodePrefix
 * Callees:
 *     <none>
 */

__int64 __fastcall ComputeUnicodeNameLength(unsigned __int16 *a1)
{
  unsigned int v1; // eax
  unsigned int v3; // r9d
  unsigned int v4; // eax
  __int64 v5; // r10
  __int64 v6; // rcx
  unsigned int v7; // r8d

  v1 = *a1;
  if ( v1 < 2 )
  {
    return 1LL;
  }
  v3 = 1;
  v4 = (v1 >> 1) - 1;
  if ( v4 )
  {
    v5 = *((_QWORD *)a1 + 1);
    v6 = 0LL;
    do
    {
      v7 = v3 + 1;
      if ( *(_WORD *)(v5 + 2 * v6) != 92 )
      {
        v7 = v3;
      }
      v6 = (unsigned int)(v6 + 1);
      v3 = v7;
    }
    while ( (unsigned int)v6 < v4 );
  }
  return v3;
}
