/*
 * XREFs of MiUnmapZeroedPage
 * Callers:
 *     MiBackgroundZeroPage
 * Callees:
 *     MiZeroPageWorkMapping
 */

__int64 __fastcall MiUnmapZeroedPage(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 result; // rax
  int v9; // ecx
  __int64 v10; // rcx

  v2 = *(_QWORD *)(a2 + 56);
  v4 = *(_QWORD *)(v2 + 24);
  if ( (v4 & 0x20) != 0 )
  {
    v5 = *(unsigned int *)(a2 + 4);
    if ( (v4 & 1) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 80);
      result = (unsigned int)(*(_DWORD *)(v10 + 4 * v5 + 460) + 1);
      *(_DWORD *)(v10 + 4 * v5 + 460) = result;
    }
    else
    {
      v6 = *(_QWORD *)(a2 + 48);
      if ( !v6
        || (v9 = *(_DWORD *)(v6 + 320), result = (unsigned int)(v9 + 1), *(_DWORD *)(v6 + 320) = result, v9 == 511) )
      {
        MiZeroPageWorkMapping(v5, *(_QWORD *)(v2 + 32), 0);
        *(_QWORD *)(v2 + 24) = v4 | 0x40;
        v7 = *(_QWORD *)(a1 + 80);
        result = (unsigned int)(*(_DWORD *)(v7 + 4 * v5 + 444) + 1);
        *(_DWORD *)(v7 + 4 * v5 + 444) = result;
      }
    }
  }
  return result;
}
