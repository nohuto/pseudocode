/*
 * XREFs of MiInitializeGroupAffinity
 * Callers:
 *     MiInitializeAffinityWalker
 *     MiUpdateEngineAffinities
 * Callees:
 *     <none>
 */

__int64 __fastcall MiInitializeGroupAffinity(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v6; // r10d
  unsigned int i; // r8d
  __int64 v9; // rdi
  __int64 v10; // r9
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 result; // rax
  unsigned int k; // r9d
  __int64 j; // [rsp+8h] [rbp-20h]

  v6 = a2;
  if ( a4 )
  {
    for ( i = 0; i < a3; *(_QWORD *)(a1 + 8 * v10 + 8) = j )
    {
      v9 = 0LL;
      v10 = 2LL * i;
      v11 = *(_QWORD *)(a2 + 16LL * i);
      for ( j = *(_QWORD *)(a2 + 16LL * i + 8); v11; v11 &= ~*(_QWORD *)(v13 + 200) )
      {
        _BitScanForward64(&v12, v11);
        v13 = KiProcessorBlock[*((unsigned int *)qword_140F27D28
                               + 64 * *(unsigned __int16 *)(a2 + 16LL * i + 8)
                               + (int)v12)];
        if ( (*(_BYTE *)(v13 + 35488) != 1) + 1 == a4 )
        {
          v9 |= *(_QWORD *)(v13 + 200);
        }
      }
      result = *(_QWORD *)(a2 + 16LL * i++ + 8);
      *(_QWORD *)(a1 + 8 * v10) = v9;
    }
  }
  else
  {
    for ( k = 0; k < a3; ++k )
    {
      if ( v6 < 0x40 )
      {
        if ( v6 )
        {
          result = 2LL * k;
          *(_QWORD *)(a1 + 16LL * k) = (1LL << v6) - 1;
          return result;
        }
      }
      else
      {
        result = 2LL * k;
        v6 -= 64;
        *(_QWORD *)(a1 + 16LL * k) = -1LL;
      }
    }
  }
  return result;
}
