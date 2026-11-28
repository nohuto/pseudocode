/*
 * XREFs of RngGetBufferRngPoolUnderLock @ 0x14001A468
 * Callers:
 *     IppPathRandomizeIdentifiers @ 0x14001A3DC (IppPathRandomizeIdentifiers.c)
 *     RngGetBufferRngPool @ 0x14001AE50 (RngGetBufferRngPool.c)
 * Callees:
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall RngGetBufferRngPoolUnderLock(__int64 a1, __int64 a2, char *a3)
{
  unsigned int v5; // esi
  __int64 v6; // rdx
  unsigned int v7; // eax
  __int64 v8; // rbx
  __int64 result; // rax
  int v10; // ecx

  v5 = 4;
  do
  {
    v6 = *(unsigned int *)(a1 + 8);
    v7 = v5;
    if ( v5 >= *(_DWORD *)(a1 + 12) - (int)v6 )
      v7 = *(_DWORD *)(a1 + 12) - v6;
    v8 = v7;
    memmove(a3, (const void *)(*(_QWORD *)a1 + v6), v7);
    v5 -= v8;
    result = *(unsigned int *)(a1 + 12);
    v10 = v8 + *(_DWORD *)(a1 + 8);
    a3 += v8;
    *(_DWORD *)(a1 + 8) = v10;
    if ( v10 == (_DWORD)result )
    {
      result = SystemPrng(*(_QWORD *)a1, result);
      *(_DWORD *)(a1 + 8) = 0;
    }
  }
  while ( v5 );
  return result;
}
