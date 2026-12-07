/*
 * XREFs of MiCheckFaultClusterDisable
 * Callers:
 *     MiDetermineThreadFaultCluster
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiCheckFaultClusterDisable(__int64 *a1)
{
  unsigned __int64 v1; // rax
  __int64 v2; // r8
  unsigned __int64 v3; // rdx
  _BOOL8 result; // rax
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rax
  __int64 *i; // r11
  __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r8

  v1 = a1[5];
  if ( ((v1 >> 43) & 0x1FFFF) != 0 )
  {
    v2 = (v1 >> 43 << 43) - 0x80000000000LL;
    v3 = (v1 ^ v2) & 0xF00007FFFFFFFFFFuLL;
    result = 1LL;
    a1[5] = v2 ^ v3;
  }
  else
  {
    v5 = 16LL * (unsigned __int16)(v1 >> 7);
    if ( v5 >= 0x1000 )
    {
      v6 = (v1 >> 23) & 0xFFFFF;
      v7 = v1 & 0xFFFFF8000000007FuLL;
      for ( i = a1; i < a1 + 4; v7 = v10 ^ (v10 ^ v7) & 0xFFFFFFFFFF80007FuLL )
      {
        v9 = *i++;
        v10 = (v7 & 0xFFFFFFFFFFFFFF80uLL) + 2 * ((v9 & 0xFC0) - ((unsigned __int64)(v9 & 0x3F) << 6));
      }
      v11 = v5 >> 2;
      if ( v6 >= v11 )
      {
        v7 = v7 & 0xF00007FFFFFFFFFFuLL | 0x200000000000000LL;
      }
      a1[5] = v7;
      return v6 >= v11;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
