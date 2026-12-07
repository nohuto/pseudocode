/*
 * XREFs of EmonGetCountersBitmap
 * Callers:
 *     EmonReserveProfileResources
 * Callees:
 *     <none>
 */

__int64 __fastcall EmonGetCountersBitmap(int a1, int a2)
{
  unsigned int v2; // r9d
  __int64 v3; // rcx
  int v4; // edx
  int v5; // edx
  __int64 v6; // r8

  v2 = 0;
  v3 = *(_QWORD *)(KiProcessorBlock[a1] + 88);
  if ( a2 )
  {
    v4 = a2 - 1;
    if ( v4 )
    {
      v5 = v4 - 99;
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          v3 += 72LL;
        }
        else
        {
          v3 = 0LL;
        }
      }
      else
      {
        v3 += 48LL;
      }
    }
    else
    {
      v3 += 24LL;
    }
  }
  v6 = 0LL;
  do
  {
    if ( *(_DWORD *)(*(_QWORD *)(v3 + 16) + 48 * v6 + 28) != 3 )
    {
      v2 |= 1 << v6;
    }
    v6 = (unsigned int)(v6 + 1);
  }
  while ( (unsigned int)v6 <= *(_DWORD *)(v3 + 8) );
  return v2;
}
