/*
 * XREFs of RtlIntersectBitMaps
 * Callers:
 *     PopHiberWriteBootFreePageMap
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlIntersectBitMaps(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax
  unsigned int v4; // r8d
  __int64 v5; // r11
  __int64 v6; // rdx

  result = *a2;
  v4 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 >= (unsigned int)result )
  {
    v4 = *a2;
  }
  if ( v4 )
  {
    v5 = 0LL;
    while ( 1 )
    {
      v6 = *(_QWORD *)(a1 + 8);
      result = *((_QWORD *)a2 + 1);
      if ( v4 < 0x20 )
      {
        break;
      }
      *(_DWORD *)(v6 + 4 * v5) &= *(_DWORD *)(result + 4 * v5);
      v5 = (unsigned int)(v5 + 1);
      v4 -= 32;
      if ( !v4 )
      {
        return result;
      }
    }
    *(_DWORD *)(v6 + 4 * v5) &= *(_DWORD *)(result + 4 * v5) | -(int)(1LL << v4);
  }
  return result;
}
