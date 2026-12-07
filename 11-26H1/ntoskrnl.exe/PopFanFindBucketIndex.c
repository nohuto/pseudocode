/*
 * XREFs of PopFanFindBucketIndex
 * Callers:
 *     PopFanUpdateStatistics
 * Callees:
 *     <none>
 */

__int64 __fastcall PopFanFindBucketIndex(__int64 a1, unsigned int a2, int *a3, int *a4)
{
  unsigned int v4; // edi
  int v5; // eax
  int v6; // r11d

  v4 = a2;
  if ( a2 )
  {
    a2 = 1;
    v6 = -1;
    while ( a2 <= *(_DWORD *)(a1 + 128) )
    {
      if ( v4 <= *(_DWORD *)(a1 + 4LL * (a2 - 1) + 132) )
      {
        v6 = *(_DWORD *)(a1 + 4LL * (a2 - 1) + 132);
        break;
      }
      ++a2;
    }
    if ( a2 == 1 )
    {
      v5 = 1;
    }
    else
    {
      v5 = *(_DWORD *)(a1 + 4LL * (a2 - 2) + 132) + 1;
    }
  }
  else
  {
    v5 = 0;
    v6 = 1;
  }
  if ( a3 )
  {
    *a3 = v5;
  }
  if ( a4 )
  {
    *a4 = v6;
  }
  return a2;
}
