/*
 * XREFs of Xp10ComputeAndWriteCrc
 * Callers:
 *     Xp10CompressBuffer
 * Callees:
 *     Xp10ComputeCrc32
 */

__int64 __fastcall Xp10ComputeAndWriteCrc(unsigned __int16 *a1, __int64 a2, __int64 *a3)
{
  unsigned int v3; // ebx
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v8; // r10d
  unsigned __int64 v9; // r8
  __int64 v10; // r11
  __int64 v11; // rdx
  int v12; // r9d
  char v13; // al
  unsigned __int64 v14; // rcx
  unsigned int v15; // edx

  v3 = *((_DWORD *)a3 + 2);
  if ( (v3 & 7) != 0 )
  {
    v3 = (v3 & 0xFFFFFFF8) + 8;
    *((_DWORD *)a3 + 2) = v3;
  }
  if ( ((*a1 >> 14) & 1) == 0 )
  {
    if ( v3 + 64 <= *((_DWORD *)a3 + 3) )
    {
      v8 = *(_DWORD *)(a2 + 12);
      v9 = -1LL;
      if ( v8 )
      {
        v10 = *(_QWORD *)a2;
        v11 = 0LL;
        do
        {
          v12 = 8;
          v9 ^= *(unsigned __int8 *)(v10 + v11);
          do
          {
            v13 = v9;
            v14 = v9 >> 1;
            v9 = (v9 >> 1) ^ 0x9A6C9329AC4BC9B5uLL;
            if ( (v13 & 1) == 0 )
            {
              v9 = v14;
            }
            --v12;
          }
          while ( v12 );
          v11 = (unsigned int)(v11 + 1);
        }
        while ( (unsigned int)v11 < v8 );
      }
      v15 = *((_DWORD *)a3 + 2);
      *(_QWORD *)(((unsigned __int64)v15 >> 3) + *a3) = ~v9;
      *((_DWORD *)a3 + 2) = v15 + 64;
      return 0LL;
    }
    return 3221225507LL;
  }
  if ( v3 + 32 > *((_DWORD *)a3 + 3) )
  {
    return 3221225507LL;
  }
  v5 = Xp10ComputeCrc32((__int64 *)a2);
  v6 = *a3;
  *((_DWORD *)a3 + 2) = v3 + 32;
  *(_DWORD *)(((unsigned __int64)v3 >> 3) + v6) = v5;
  return 0LL;
}
