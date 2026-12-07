/*
 * XREFs of MiInitializeNuma
 * Callers:
 *     MiInitializePartition
 * Callees:
 *     InitializeSListHead
 *     memset_0
 *     MiInitializeChannelOrdering
 *     MiInitializeHugeIoRanges
 *     MiInitializeSlabAllocator
 */

__int64 __fastcall MiInitializeNuma(ULONG_PTR *a1)
{
  __int64 result; // rax
  unsigned int v2; // ebx
  __int64 v3; // rdi
  ULONG_PTR *v4; // r13
  __m128i si128; // xmm6
  __int64 i; // rdx
  __int64 v7; // r11
  __int64 v8; // r9
  __int64 v9; // rbp
  int j; // r8d
  __int64 v11; // r10
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rsi
  __int64 v19; // rbp
  __int64 v20; // r14
  __int64 v21; // rax
  unsigned int k; // ebp
  unsigned __int64 v23; // rsi
  unsigned int m; // esi

  result = (unsigned __int16)KeNumberNodes;
  v2 = 0;
  v3 = a1[2];
  v4 = a1;
  if ( KeNumberNodes )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    do
    {
      *(_QWORD *)(v3 + 13896) = v4;
      *(_DWORD *)(v3 + 14056) = v2;
      *(_BYTE *)(v3 + 4152) = 8;
      *(_BYTE *)(v3 + 4154) = 8;
      *(__m128i *)(v3 + 14160) = si128;
      MiInitializeChannelOrdering(v4, v2);
      MiInitializeHugeIoRanges(v3);
      for ( i = 0LL; i != 4; ++i )
      {
        v7 = v3 + (i << 10) + 320;
        v8 = 0LL;
        v9 = (unsigned int)dword_140E2DB40[i];
        do
        {
          for ( j = 0; j < 3; ++j )
          {
            v11 = (i << 10) + v3 + 32 * (3 * v8 + (unsigned int)j + 4LL);
            v12 = 0LL;
            do
            {
              v13 = v12++;
              v13 *= 2LL;
              *(_QWORD *)(v11 + 8 * v13 + 8) = v7;
              v7 += 32LL;
              *(_QWORD *)(v11 + 8 * v13) = v9;
            }
            while ( v12 != 2 );
          }
          v8 = (unsigned int)(v8 + 1);
        }
        while ( (int)v8 < 2 );
      }
      v14 = (unsigned int)dword_140E2DB4C;
      v15 = v3 + 13792;
      v16 = 0LL;
      do
      {
        v17 = v16++;
        v17 *= 2LL;
        *(_QWORD *)(v3 + 8 * v17 + 13768) = v15;
        v15 += 32LL;
        *(_QWORD *)(v3 + 8 * v17 + 13760) = v14;
      }
      while ( v16 != 2 );
      v18 = 0LL;
      do
      {
        v19 = 0LL;
        v20 = v3 + 88LL * (unsigned int)v18;
        do
        {
          v21 = 704 * v19;
          *(_QWORD *)(v21 + v20 + 4176) = 0LL;
          *(_DWORD *)(v21 + v20 + 4188) = 2;
          *(_QWORD *)(v21 + v3 + 88LL * (unsigned int)v18 + 4160) = 0x3FFFFFFFFFLL;
          *(_QWORD *)(v21 + v20 + 4168) = 0x3FFFFFFFFFLL;
          *(_DWORD *)(v21 + v20 + 4192) = 0;
          memset_0((void *)(v3 + ((v18 + 8 * v19++) << 9) + 5568), -1, 0x200uLL);
        }
        while ( v19 != 2 );
        v18 = (unsigned int)(v18 + 1);
      }
      while ( (unsigned int)v18 < 8 );
      v4 = a1;
      for ( k = 0; k < 8; ++k )
      {
        v23 = (unsigned __int64)k << 6;
        InitializeSListHead((PSLIST_HEADER)(v3 + v23 + 14240));
        if ( k - 1 > 1 )
        {
          *(_DWORD *)(v23 + v3 + 14280) = 5;
        }
        else
        {
          *(_DWORD *)(v23 + v3 + 14280) = 0;
        }
        *(_DWORD *)(v23 + v3 + 14284) = v2;
      }
      for ( m = 0; m < 9; ++m )
      {
        MiInitializeSlabAllocator(v3 + 14752 + 232LL * m, m, v2, (__int64)a1);
      }
      *(_DWORD *)(v3 + 56088) = 8;
      *(_QWORD *)(v3 + 56096) = v3 + 56104;
      *(_QWORD *)(v3 + 56144) = 0LL;
      *(_DWORD *)(v3 + 56156) = 5;
      *(_QWORD *)(v3 + 56128) = 0x3FFFFFFFFFLL;
      *(_QWORD *)(v3 + 56136) = 0x3FFFFFFFFFLL;
      *(_DWORD *)(v3 + 56160) = 0;
      if ( a1 == &MiSystemPartition )
      {
        if ( v2 == dword_140FC0274 )
        {
          *(_DWORD *)(v3 + 14096) |= 2u;
        }
      }
      else
      {
        *(_DWORD *)(v3 + 14096) ^= (*(_DWORD *)(56320LL * v2 + qword_140E38090 + 14096) ^ *(_DWORD *)(v3 + 14096)) & 2;
      }
      result = (unsigned __int16)KeNumberNodes;
      ++v2;
      v3 += 56320LL;
    }
    while ( v2 < (unsigned __int16)KeNumberNodes );
  }
  return result;
}
