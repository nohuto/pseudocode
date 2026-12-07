/*
 * XREFs of MiAllocateMostlyContiguousPagesForMdl
 * Callers:
 *     MiFindPagesForMdl
 * Callees:
 *     MiAllocateSlabPageForMdl
 *     MiFindContiguousPagesEx
 *     MiInitializePageColorBase
 *     MiReleaseFreshPage
 */

unsigned __int64 __fastcall MiAllocateMostlyContiguousPagesForMdl(__int64 a1, int a2, int a3)
{
  __int64 v3; // rax
  unsigned __int64 v4; // r15
  unsigned __int64 v7; // r14
  __int64 v8; // r13
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rbp
  char v11; // r8
  unsigned __int64 v12; // rsi
  unsigned __int64 *i; // r14
  unsigned __int8 v14; // al
  unsigned __int64 v15; // rax
  unsigned int v16; // edx
  unsigned __int64 result; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // [rsp+70h] [rbp-78h]
  __int64 v22; // [rsp+78h] [rbp-70h] BYREF
  unsigned __int64 v23; // [rsp+80h] [rbp-68h]
  __int128 v24; // [rsp+88h] [rbp-60h] BYREF
  int v25; // [rsp+F0h] [rbp+8h]
  int v26; // [rsp+F8h] [rbp+10h] BYREF
  int v27; // [rsp+100h] [rbp+18h]
  int v28; // [rsp+108h] [rbp+20h]

  v27 = a3;
  v3 = *(_QWORD *)a1;
  v22 = 0LL;
  v4 = 0LL;
  v26 = 0;
  v7 = *(_QWORD *)(v3 + 22280);
  v8 = *(_QWORD *)(a1 + 64);
  v9 = *(_QWORD *)(a1 + 8);
  v10 = *(_QWORD *)(a1 + 16);
  v21 = v7;
  v25 = (*(_DWORD *)(a1 + 148) >> 2) & 1;
  v24 = 0LL;
  v22 = -1LL;
  MiInitializePageColorBase(0LL, 3, a2 + 1, (__int64)&v24);
  v11 = v27;
  v23 = (unsigned __int64)*(unsigned int *)(v8 + 40) >> 12;
  v12 = v23;
  v28 = v27 | 0x60002000;
  while ( 1 )
  {
    if ( (*(_DWORD *)(a1 + 148) & 2) == 0 )
    {
      for ( i = (unsigned __int64 *)(v8 + 48 + 8 * v12); ; ++i )
      {
        v14 = _InterlockedExchangeAdd((volatile signed __int32 *)v24, 1u);
        v15 = MiAllocateSlabPageForMdl(*(_QWORD *)a1, v14 | DWORD2(v24) & 0xFFFFFF00, v11, v25, &v26);
        if ( v15 == -1LL )
        {
          break;
        }
        if ( v15 > v10 )
        {
          MiReleaseFreshPage(48 * v15 - 0x220000000000LL);
          *(_DWORD *)(a1 + 148) |= 2u;
          break;
        }
        *i = v15;
        ++v4;
        *(_DWORD *)(v8 + 40) += 4096;
        ++v12;
        v16 = *(_DWORD *)(v8 + 40);
        if ( v12 == *(_QWORD *)(a1 + 32) )
        {
          goto LABEL_10;
        }
        v11 = v27;
      }
      v7 = v21;
    }
    MiFindContiguousPagesEx(
      *(_QWORD *)a1,
      v9,
      v10,
      0LL,
      0,
      *(_QWORD *)(a1 + 32) - v12,
      *(_DWORD *)(a1 + 144),
      a2,
      255,
      v28,
      0,
      v8,
      0LL,
      &v22);
    v16 = *(_DWORD *)(v8 + 40);
    v12 = (unsigned __int64)v16 >> 12;
    if ( v12 == *(_QWORD *)(a1 + 32) )
    {
      break;
    }
    v19 = *(_QWORD *)(a1 + 24);
    if ( !v19 || v19 + v9 <= v9 || v19 + v9 > v7 )
    {
      break;
    }
    v9 += v19;
    v20 = v19 + v10;
    if ( v19 + v10 <= v10 || (v10 += v19, v20 > v7) )
    {
      v10 = v7;
    }
    v11 = v27;
  }
LABEL_10:
  result = *(unsigned int *)(a1 + 148);
  if ( (result & 2) == 0 )
  {
    result = ((unsigned __int64)v16 >> 12) - v23;
    if ( result )
    {
      v18 = *(_QWORD *)a1;
      _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)a1 + 17120LL), result);
      if ( v4 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v18 + 17128), v4);
      }
    }
  }
  return result;
}
