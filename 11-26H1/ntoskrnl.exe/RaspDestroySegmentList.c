/*
 * XREFs of RaspDestroySegmentList
 * Callers:
 *     RaspCreateSegmentList
 *     RaspScanConvert
 * Callees:
 *     RaspFreeMemory
 */

void __fastcall RaspDestroySegmentList(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v3; // esi
  __int64 i; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx

  v3 = 0;
  for ( i = a1; v3 < a2; ++v3 )
  {
    if ( !i )
    {
      break;
    }
    if ( *(_BYTE *)(i + 24) == 3 && *(_QWORD *)i )
    {
      RaspFreeMemory(*(_QWORD *)i, a3);
    }
    if ( *(_BYTE *)(i + 24) == 4 )
    {
      v9 = *(_QWORD *)(i + 16);
      if ( v9 )
      {
        RaspFreeMemory(v9, a3);
      }
    }
    if ( *(_BYTE *)(i + 24) == 5 )
    {
      if ( *(_QWORD *)i )
      {
        RaspFreeMemory(*(_QWORD *)i, a3);
      }
      v8 = *(_QWORD *)(i + 16);
      if ( v8 )
      {
        RaspFreeMemory(v8, a3);
      }
    }
    i += 25LL;
  }
  RaspFreeMemory(a1, a3);
}
