/*
 * XREFs of Xp10ComputeAndWriteCrc
 * Callers:
 *     Xp10CompressBuffer
 * Callees:
 *     <none>
 */

__int64 __fastcall Xp10ComputeAndWriteCrc(unsigned __int16 *a1, __int64 *a2, __int64 a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // ebx
  unsigned int v5; // r9d
  __int64 v6; // rdi
  __int64 v7; // r10
  int v8; // edx
  char v9; // al
  unsigned int v10; // ecx
  unsigned int v11; // edx
  unsigned int v12; // eax
  unsigned int v14; // ebx
  unsigned __int64 v15; // r9
  __int64 v16; // rdi
  __int64 v17; // r10
  int v18; // edx
  char v19; // al
  unsigned __int64 v20; // rcx
  unsigned int v21; // edx

  v3 = *(_DWORD *)(a3 + 8);
  if ( (v3 & 7) != 0 )
  {
    v3 = (v3 & 0xFFFFFFF8) + 8;
    *(_DWORD *)(a3 + 8) = v3;
  }
  if ( ((*a1 >> 14) & 1) == 0 )
  {
    if ( v3 + 64 <= *(_DWORD *)(a3 + 12) )
    {
      v14 = *((_DWORD *)a2 + 3);
      v15 = -1LL;
      if ( v14 )
      {
        v16 = *a2;
        v17 = 0LL;
        do
        {
          v18 = 8;
          v15 ^= *(unsigned __int8 *)(v16 + v17);
          do
          {
            v19 = v15;
            v20 = v15 >> 1;
            v15 = (v15 >> 1) ^ 0x9A6C9329AC4BC9B5uLL;
            if ( (v19 & 1) == 0 )
            {
              v15 = v20;
            }
            --v18;
          }
          while ( v18 );
          v17 = (unsigned int)(v17 + 1);
        }
        while ( (unsigned int)v17 < v14 );
      }
      v21 = *(_DWORD *)(a3 + 8);
      *(_QWORD *)(((unsigned __int64)v21 >> 3) + *(_QWORD *)a3) = ~v15;
      v12 = v21 + 64;
      goto LABEL_23;
    }
    return 3221225507LL;
  }
  if ( v3 + 32 > *(_DWORD *)(a3 + 12) )
  {
    return 3221225507LL;
  }
  v4 = *((_DWORD *)a2 + 3);
  v5 = -1;
  if ( v4 )
  {
    v6 = *a2;
    v7 = 0LL;
    do
    {
      v8 = 8;
      v5 ^= *(unsigned __int8 *)(v6 + v7);
      do
      {
        v9 = v5;
        v10 = v5 >> 1;
        v5 = (v5 >> 1) ^ 0x82F63B78;
        if ( (v9 & 1) == 0 )
        {
          v5 = v10;
        }
        --v8;
      }
      while ( v8 );
      v7 = (unsigned int)(v7 + 1);
    }
    while ( (unsigned int)v7 < v4 );
  }
  v11 = *(_DWORD *)(a3 + 8);
  *(_DWORD *)(((unsigned __int64)v11 >> 3) + *(_QWORD *)a3) = ~v5;
  v12 = v11 + 32;
LABEL_23:
  *(_DWORD *)(a3 + 8) = v12;
  return 0LL;
}
