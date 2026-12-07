/*
 * XREFs of MiFindClosestNode
 * Callers:
 *     MiCreatePageChains
 * Callees:
 *     MiCreatePageChainsForNode
 */

__int64 __fastcall MiFindClosestNode(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  unsigned int *v5; // rbx
  int v6; // ebp
  __int64 v7; // rax
  unsigned int *v8; // r15
  __int64 *v9; // rsi
  int i; // edi
  __int64 result; // rax

  if ( (MiFlags & 0x10000000000LL) != 0 )
  {
    LODWORD(v4) = 0;
    v5 = (unsigned int *)(qword_140E2DA50 + 4LL * (unsigned __int16)KeNumberNodes * a1);
    v6 = *(_DWORD *)(*(_QWORD *)(384LL * a1 + qword_140E2DA78 + 376) + 36LL) & 1;
    if ( v6 )
    {
      v7 = 1LL;
    }
    else
    {
      v7 = (unsigned __int16)KeNumberNodes;
    }
    v8 = &v5[v7];
    while ( v5 < v8 )
    {
      if ( v6 )
      {
        v9 = &qword_140E2DA58;
      }
      else
      {
        v4 = *v5;
        v9 = *(__int64 **)(384 * v4 + qword_140E2DA78 + 376);
      }
      for ( i = 0; i < 3; ++i )
      {
        if ( *((_WORD *)v9 + i + 12) )
        {
          result = MiCreatePageChainsForNode((__int64)v9, v4, a3);
          if ( (int)result >= 0 )
          {
            return result;
          }
        }
      }
      ++v5;
    }
  }
  return 3221225473LL;
}
