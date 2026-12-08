/*
 * XREFs of HvUnCOWReconciledPages
 * Callers:
 *     CmpFlushHive
 * Callees:
 *     HvpViewMapGetStorageLength
 *     HvpViewMapUnCOWAndSealRange
 *     RtlMergeBitMaps
 */

void __fastcall HvUnCOWReconciledPages(__int64 a1)
{
  RTL_BITMAP *v2; // rsi
  unsigned int SizeOfBitMap; // ecx
  __int64 v4; // r8
  __int64 v5; // r10
  int v6; // edx
  int v7; // edx
  struct _KTHREAD *v8; // rcx
  unsigned int v9; // r11d
  int *v10; // rdi
  int *v11; // rdx
  int v12; // r10d
  int *v13; // rbp
  unsigned int v14; // r10d
  __int64 v15; // rcx
  int i; // eax
  unsigned int StorageLength; // ebp
  unsigned int v18; // r8d
  unsigned int v19; // r9d
  unsigned int v20; // edi
  unsigned int v21; // r9d
  unsigned int v22; // eax
  unsigned int v23; // r11d
  __int64 v24; // r12
  unsigned __int64 v25; // r14
  int *v26; // rdx
  int j; // r10d
  unsigned int v28; // r10d
  __int64 v29; // rcx
  unsigned __int64 k; // rax
  int *v31; // rcx
  unsigned int v32; // r8d
  unsigned int v33; // eax
  unsigned int v34; // r8d

  if ( (*(_DWORD *)(a1 + 160) & 0x20000) != 0 )
  {
    v2 = (RTL_BITMAP *)(a1 + 1744);
    if ( *(struct _KTHREAD **)(a1 + 4200) == KeGetCurrentThread() )
    {
      RtlMergeBitMaps((RTL_BITMAP *)(a1 + 1744), (unsigned int *)(a1 + 1688));
    }
    SizeOfBitMap = v2->SizeOfBitMap;
    v4 = 0LL;
    while ( SizeOfBitMap )
    {
      v5 = *(_QWORD *)(a1 + 1752);
      v6 = *(_DWORD *)(v5 + 4 * v4);
      if ( SizeOfBitMap < 0x20 )
      {
        v7 = ((1 << SizeOfBitMap) - 1) ^ v6;
        SizeOfBitMap = 0;
      }
      else
      {
        SizeOfBitMap -= 32;
        v7 = ~v6;
      }
      *(_DWORD *)(v5 + 4 * v4) = v7;
      v4 = (unsigned int)(v4 + 1);
    }
    RtlMergeBitMaps(v2, (unsigned int *)(a1 + 88));
    RtlMergeBitMaps(v2, (unsigned int *)(a1 + 112));
    v8 = *(struct _KTHREAD **)(a1 + 4200);
    if ( v8 && v8 != KeGetCurrentThread() )
    {
      RtlMergeBitMaps(v2, (unsigned int *)(a1 + 1688));
    }
    v9 = v2->SizeOfBitMap;
    if ( v2->SizeOfBitMap )
    {
      v10 = *(int **)(a1 + 1752);
      v11 = v10;
      v12 = *v10;
      v13 = &v10[(unsigned __int64)(v9 - 1) >> 5];
      while ( 1 )
      {
        v14 = ~v12;
        if ( v14 )
        {
          break;
        }
        if ( ++v11 > v13 )
        {
          goto LABEL_21;
        }
        v12 = *v11;
      }
      _BitScanForward64((unsigned __int64 *)&v15, v14);
      if ( (unsigned int)v15 + 32 * (unsigned int)(v11 - v10) <= v9 )
      {
        for ( i = ~(v14 | ((1 << v15) - 1)); !i; i = *v11 )
        {
          if ( ++v11 > v13 )
          {
            break;
          }
        }
      }
    }
LABEL_21:
    StorageLength = HvpViewMapGetStorageLength(a1 + 224);
    while ( 1 )
    {
LABEL_22:
      if ( !v18 )
      {
        return;
      }
      v20 = v18 + v19;
      v21 = ((v19 << 9) + 4095) & 0xFFFFF000;
      v22 = (v20 << 9) & 0xFFFFF000;
      if ( v21 != v22 )
      {
        if ( v21 < StorageLength )
        {
          if ( v22 > StorageLength )
          {
LABEL_49:
            v34 = StorageLength - v21;
          }
          else
          {
            v34 = v22 - v21;
          }
          HvpViewMapUnCOWAndSealRange(a1 + 224, v21, v34);
          goto LABEL_25;
        }
        if ( v22 <= StorageLength )
        {
          goto LABEL_49;
        }
      }
LABEL_25:
      v23 = v2->SizeOfBitMap;
      if ( v2->SizeOfBitMap <= v20 )
      {
        return;
      }
      v24 = *(_QWORD *)(a1 + 1752);
      v18 = 0;
      v19 = v2->SizeOfBitMap;
      v25 = v24 + 4 * ((unsigned __int64)(v23 - 1) >> 5);
      v26 = (int *)(v24 + 4 * ((unsigned __int64)v20 >> 5));
      for ( j = *v26 | ((1 << (v20 & 0x1F)) - 1); ; j = *v26 )
      {
        v28 = ~j;
        if ( v28 )
        {
          break;
        }
        if ( (unsigned __int64)++v26 > v25 )
        {
          goto LABEL_22;
        }
      }
      _BitScanForward64((unsigned __int64 *)&v29, v28);
      if ( (unsigned int)v29 + 32 * (unsigned int)(((__int64)v26 - v24) >> 2) <= v23 )
      {
        v19 = v29 + 32 * (((__int64)v26 - v24) >> 2);
        for ( k = ~(v28 | ((1 << v29) - 1)); ; k = (unsigned int)*v26 )
        {
          if ( (_DWORD)k )
          {
            _BitScanForward64(&k, k);
            goto LABEL_36;
          }
          v31 = v26++;
          if ( (unsigned __int64)v26 > v25 )
          {
            break;
          }
        }
        LODWORD(k) = 32;
        v26 = v31;
LABEL_36:
        v32 = v2->SizeOfBitMap;
        v33 = 32 * (((__int64)v26 - v24) >> 2) + k;
        if ( v33 <= v23 )
        {
          v32 = v33;
        }
        v18 = v32 - v19;
      }
    }
  }
}
