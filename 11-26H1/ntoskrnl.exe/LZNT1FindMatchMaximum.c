/*
 * XREFs of LZNT1FindMatchMaximum
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LZNT1FindMatchMaximum(unsigned __int64 a1, unsigned __int64 *a2)
{
  unsigned __int64 v2; // r9
  unsigned int v3; // r8d
  unsigned __int64 v4; // rdi
  unsigned int v6; // ebx
  __int64 i; // rcx

  v2 = *a2;
  v3 = 0;
  v4 = a2[1];
  v6 = *((_DWORD *)a2 + 4);
  if ( *a2 >= a1 )
  {
    return 0LL;
  }
  do
  {
    for ( i = 0LL; (unsigned int)i < v6; i = (unsigned int)(i + 1) )
    {
      if ( i + a1 >= v4 )
      {
        break;
      }
      if ( *(_BYTE *)(i + a1) != *(_BYTE *)(v2 + i) )
      {
        break;
      }
    }
    if ( (unsigned int)i >= v3 )
    {
      v3 = i;
      a2[3] = v2;
    }
    ++v2;
  }
  while ( v2 < a1 );
  if ( v3 < 3 )
  {
    return 0;
  }
  return v3;
}
