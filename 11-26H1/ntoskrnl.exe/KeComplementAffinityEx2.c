/*
 * XREFs of KeComplementAffinityEx2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall KeComplementAffinityEx2(__int64 a1, unsigned __int16 *a2)
{
  unsigned int v3; // r10d
  unsigned __int16 v4; // ax
  __int64 v5; // rdx
  unsigned int v6; // r8d
  __int64 result; // rax

  v3 = *(unsigned __int16 *)(a1 + 2);
  v4 = v3;
  if ( *a2 <= (unsigned __int16)v3 )
  {
    v4 = *a2;
  }
  v5 = 0LL;
  v6 = v4;
  result = 0LL;
  if ( (_WORD)v6 )
  {
    do
    {
      result = ~*(_QWORD *)&a2[4 * v5 + 4];
      *(_QWORD *)(a1 + 8 * v5 + 8) = result;
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < v6 );
  }
  *(_DWORD *)(a1 + 4) = 0;
  *(_WORD *)a1 = v3;
  *(_WORD *)(a1 + 2) = v3;
  if ( (unsigned int)v5 < v3 )
  {
    do
    {
      *(_QWORD *)(a1 + 8 * v5 + 8) = -1LL;
      v5 = (unsigned int)(v5 + 1);
      result = *(unsigned __int16 *)(a1 + 2);
    }
    while ( (unsigned int)v5 < (unsigned int)result );
  }
  return result;
}
