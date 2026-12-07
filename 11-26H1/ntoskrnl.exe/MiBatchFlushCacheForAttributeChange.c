/*
 * XREFs of MiBatchFlushCacheForAttributeChange
 * Callers:
 *     MiChangePageAttribute
 *     MiChangePageAttributeBatchOld
 * Callees:
 *     KeInvalidateRangeAllCachesNoIpiEx
 *     MiAllocateHyperSpace
 *     MiFlushEntireTbDueToAttributeChange
 *     MiGetPteLink
 *     MiMakeValidPte
 */

void __fastcall MiBatchFlushCacheForAttributeChange(__int64 PteLink, __int64 a2, int a3, unsigned __int64 a4, int a5)
{
  __int64 v5; // r13
  __int64 v7; // r14
  unsigned __int64 v9; // rsi
  unsigned __int64 HyperSpace; // rdi
  unsigned __int64 v11; // rbx
  int v12; // eax
  unsigned __int64 v13; // r10
  __int64 v14; // rbp
  unsigned __int64 v15; // r11
  int v16; // r8d
  __int64 v17; // rax
  unsigned __int64 ValidPte; // rax
  unsigned __int64 i; // rax
  unsigned __int64 j; // rax
  unsigned __int64 v21; // [rsp+70h] [rbp+8h]
  __int64 v22; // [rsp+78h] [rbp+10h]
  int v23; // [rsp+80h] [rbp+18h]
  unsigned __int64 v24; // [rsp+88h] [rbp+20h]

  v24 = a4;
  v5 = 0LL;
  v7 = a2;
  if ( a2 )
  {
    v9 = 0LL;
    v21 = a4;
    HyperSpace = 0LL;
    v22 = 0LL;
    v11 = 0LL;
    v12 = -1577058276;
    v13 = a4;
    if ( a3 != 2 )
    {
      v12 = -1610612724;
    }
    v23 = v12;
    do
    {
      v14 = 48 * PteLink;
      v15 = 0xFFFFDE0000000000uLL;
      if ( a5 )
      {
        ++PteLink;
      }
      else
      {
        PteLink = MiGetPteLink(*(_QWORD *)(v14 - 0x220000000000LL + 16));
      }
      v16 = *(_DWORD *)(v15 + v14 + 32);
      *(_DWORD *)(v15 + v14 + 32) = v16 ^ ((a3 << 22) ^ v16) & 0xC00000;
      if ( a4 && (v16 & 0xC00000) == 0x400000 )
      {
        if ( !HyperSpace )
        {
          v17 = v13;
          if ( v13 > 0x200 )
          {
            v17 = 512LL;
          }
          v22 = v17;
          HyperSpace = MiAllocateHyperSpace(v17);
          v9 = (((HyperSpace & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
          v11 = 0LL;
        }
        ValidPte = MiMakeValidPte(0LL, v14 / 48, v23);
        ++v5;
        v13 = v21 - 1;
        *(_QWORD *)(v9 + 8 * v11++) = ValidPte;
        --v21;
        if ( v11 == v22 )
        {
          dword_140E2DAF0 += v11;
          KeInvalidateRangeAllCachesNoIpiEx(HyperSpace, (unsigned int)((_DWORD)v11 << 12));
          for ( i = 0LL; i < v11; ++i )
          {
            *(_QWORD *)(v9 + 8 * i) = 0LL;
          }
          HyperSpace = 0LL;
          v13 = v21;
          *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
        }
        a4 = v24;
      }
      --v7;
    }
    while ( v7 );
    if ( HyperSpace )
    {
      dword_140E2DAF0 += v11;
      KeInvalidateRangeAllCachesNoIpiEx(HyperSpace, (unsigned int)((_DWORD)v11 << 12));
      for ( j = 0LL; j < v11; ++j )
      {
        *(_QWORD *)(v9 + 8 * j) = 0LL;
      }
      *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
    }
  }
  if ( a3 == 3 )
  {
    if ( v5 )
    {
      MiFlushEntireTbDueToAttributeChange();
    }
  }
}
