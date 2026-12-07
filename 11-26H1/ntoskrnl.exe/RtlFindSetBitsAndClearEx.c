/*
 * XREFs of RtlFindSetBitsAndClearEx
 * Callers:
 *     MiHotRemoveHugeRange
 * Callees:
 *     RtlClearBitsEx
 */

ULONG64 RtlFindSetBitsAndClearEx(PRTL_BITMAP_EX BitMapHeader, ULONG64 NumberToFind, ULONG64 HintIndex)
{
  unsigned __int64 SizeOfBitMap; // rbp
  ULONG64 v7; // rbx
  unsigned __int64 *Buffer; // r14
  unsigned __int64 v10; // r9
  ULONG64 i; // r15
  ULONG64 v12; // rsi
  unsigned __int64 *v13; // rdi
  unsigned __int64 *v14; // rdx
  signed __int64 v15; // r8
  ULONG64 v16; // r9
  unsigned __int64 v17; // rbx
  unsigned int v18; // r10d
  unsigned __int64 *v19; // rbx
  bool v20; // zf
  __int64 v21; // rax
  unsigned int v22; // r10d
  unsigned __int64 v23; // r9
  __int64 v24; // rcx
  unsigned __int64 *v25; // r9
  unsigned __int64 *v26; // r9
  unsigned __int64 v27; // rax
  unsigned int v28; // ecx
  unsigned __int64 *v29; // r8
  unsigned __int64 *v30; // rcx
  __int64 v31; // r8
  unsigned int v32; // r8d
  __int64 v33; // rcx
  __int64 v34; // rcx
  unsigned int v35; // eax
  ULONG64 v36; // rcx
  unsigned __int64 v37; // rax
  __int64 v38; // rax

  SizeOfBitMap = BitMapHeader->SizeOfBitMap;
  if ( !NumberToFind )
  {
    v7 = HintIndex & -(__int64)(HintIndex < BitMapHeader->SizeOfBitMap) & 0xFFFFFFFFFFFFFFF8uLL;
    goto LABEL_3;
  }
  Buffer = BitMapHeader->Buffer;
  v10 = SizeOfBitMap - 1;
  for ( i = HintIndex & -(__int64)(HintIndex < BitMapHeader->SizeOfBitMap); ; i = 0LL )
  {
    if ( v10 - i + 1 < NumberToFind )
    {
LABEL_13:
      v7 = -1LL;
      goto LABEL_14;
    }
    v12 = v10 - NumberToFind + 1;
    v13 = &Buffer[v12 >> 6];
    v14 = &Buffer[i >> 6];
    v15 = ~*v14 | ((1LL << i) - 1);
    if ( NumberToFind > 0x7F )
    {
      v26 = v13 + 1;
      if ( (v12 & 0x3F) == 0 )
      {
        v26 = &Buffer[v12 >> 6];
      }
      if ( v15 )
      {
        if ( *++v14 != -1LL )
        {
          goto LABEL_46;
        }
        _BitScanReverse64(&v27, v15);
        v28 = 63 - v27;
      }
      else
      {
        v28 = 0;
      }
      while ( 1 )
      {
        v7 = ((v14 - Buffer) << 6) - v28;
        if ( v7 > v12 )
        {
          goto LABEL_13;
        }
        v29 = &v14[(NumberToFind - v28) >> 6];
        while ( ++v14 != v29 )
        {
          if ( *v14 != -1LL )
          {
            goto LABEL_46;
          }
        }
        v32 = ((_BYTE)NumberToFind - (_BYTE)v28) & 0x3F;
        if ( (((_BYTE)NumberToFind - (_BYTE)v28) & 0x3F) == 0 )
        {
          goto LABEL_20;
        }
        v20 = !_BitScanForward64((unsigned __int64 *)&v33, ~*v14);
        if ( v20 )
        {
          LODWORD(v33) = 64;
        }
        if ( (unsigned int)v33 >= v32 )
        {
          goto LABEL_20;
        }
        do
        {
LABEL_46:
          if ( v14 > v26 )
          {
            goto LABEL_13;
          }
          v30 = v14++;
        }
        while ( *v14 != -1LL );
        v20 = !_BitScanReverse64((unsigned __int64 *)&v31, ~*v30);
        if ( v20 )
        {
          v28 = 64;
        }
        else
        {
          v28 = 63 - v31;
        }
      }
    }
    if ( NumberToFind >= 0x40 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v25 = v14;
            if ( v15 >= 0 )
            {
              break;
            }
            if ( ++v14 > v13 )
            {
              goto LABEL_13;
            }
            v15 = ~*v14;
          }
          v20 = !_BitScanReverse64((unsigned __int64 *)&v34, v15);
          if ( v20 )
          {
            v35 = 64;
          }
          else
          {
            v35 = 63 - v34;
          }
          v7 = ((v14 - Buffer) << 6) - v35 + 64;
          if ( v7 > v12 )
          {
            goto LABEL_13;
          }
          v36 = NumberToFind - v35;
          if ( NumberToFind == v35 )
          {
            goto LABEL_20;
          }
          v15 = ~*++v14;
          if ( v36 >= 0x40 )
          {
            break;
          }
LABEL_67:
          v20 = !_BitScanForward64(&v37, v15);
          if ( v20 )
          {
            v37 = 64LL;
          }
          if ( v37 >= v36 )
          {
            goto LABEL_20;
          }
        }
        if ( *v14 == -1LL )
        {
          v36 -= 64LL;
          if ( !v36 )
          {
            goto LABEL_20;
          }
          v14 = v25 + 2;
          v15 = ~v25[2];
          goto LABEL_67;
        }
      }
    }
    if ( NumberToFind > 1 )
    {
      v18 = 0;
      v19 = &Buffer[v10 >> 6];
      while ( v15 != -1 )
      {
LABEL_25:
        v20 = !_BitScanForward64((unsigned __int64 *)&v21, v15);
        if ( v20 )
        {
          LODWORD(v21) = 64;
        }
        if ( v18 + (unsigned int)v21 >= NumberToFind )
        {
          v24 = -(__int64)v18;
LABEL_32:
          v7 = ((v14 - Buffer) << 6) + v24;
          goto LABEL_19;
        }
        v22 = NumberToFind;
        v23 = ~v15;
        while ( 1 )
        {
          v23 &= v23 >> (v22 >> 1);
          if ( !v23 )
          {
            break;
          }
          v22 -= v22 >> 1;
          if ( v22 <= 1 )
          {
            _BitScanForward64((unsigned __int64 *)&v24, v23);
            goto LABEL_32;
          }
        }
        if ( v14 == v19 )
        {
          goto LABEL_13;
        }
        v20 = !_BitScanReverse64((unsigned __int64 *)&v38, v15);
        if ( v20 )
        {
          v18 = 64;
        }
        else
        {
          v18 = 63 - v38;
        }
        v15 = ~*++v14;
      }
      while ( 1 )
      {
        if ( ++v14 > v13 )
        {
          goto LABEL_13;
        }
        v15 = ~*v14;
        if ( v15 != -1 )
        {
          v18 = 0;
          goto LABEL_25;
        }
      }
    }
    while ( v15 == -1 )
    {
      if ( ++v14 > v13 )
      {
        goto LABEL_13;
      }
      v15 = ~*v14;
    }
    _BitScanForward64(&v17, ~v15);
    v7 = ((v14 - Buffer) << 6) + v17;
LABEL_19:
    if ( v7 > v12 )
    {
      goto LABEL_13;
    }
LABEL_20:
    if ( v7 != -1LL )
    {
      goto LABEL_4;
    }
LABEL_14:
    if ( !i )
    {
      break;
    }
    v16 = NumberToFind + HintIndex;
    if ( NumberToFind + HintIndex > SizeOfBitMap )
    {
      v16 = SizeOfBitMap;
    }
    v10 = v16 - 1;
  }
LABEL_3:
  if ( v7 != -1LL )
  {
LABEL_4:
    RtlClearBitsEx((__int64)BitMapHeader, v7, NumberToFind);
  }
  return v7;
}
