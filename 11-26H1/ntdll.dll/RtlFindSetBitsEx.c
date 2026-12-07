/*
 * XREFs of RtlFindSetBitsEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG64 RtlFindSetBitsEx(PRTL_BITMAP_EX BitMapHeader, ULONG64 NumberToFind, ULONG64 HintIndex)
{
  unsigned __int64 SizeOfBitMap; // rbp
  unsigned __int64 *Buffer; // r14
  unsigned __int64 v7; // r10
  ULONG64 i; // r15
  ULONG64 v9; // rsi
  unsigned __int64 *v10; // rdi
  unsigned __int64 *v11; // rdx
  signed __int64 v12; // r8
  unsigned __int64 v13; // r9
  ULONG64 v14; // r9
  ULONG64 v16; // r10
  unsigned __int64 *v17; // r10
  unsigned __int64 *v18; // r10
  unsigned __int64 v19; // rax
  unsigned int v20; // ecx
  unsigned __int64 *v21; // r8
  unsigned int v22; // r9d
  unsigned __int64 *v23; // rbx
  bool v24; // zf
  __int64 v25; // rax
  unsigned int v26; // r10d
  unsigned __int64 v27; // r9
  __int64 v28; // rcx
  unsigned int v29; // r8d
  __int64 v30; // rcx
  unsigned __int64 *v31; // rcx
  __int64 v32; // r8
  unsigned int v33; // eax
  ULONG64 v34; // rcx
  unsigned __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rcx

  SizeOfBitMap = BitMapHeader->SizeOfBitMap;
  if ( !NumberToFind )
  {
    return HintIndex & -(__int64)(HintIndex < BitMapHeader->SizeOfBitMap) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  Buffer = BitMapHeader->Buffer;
  v7 = SizeOfBitMap - 1;
  for ( i = HintIndex & -(__int64)(HintIndex < BitMapHeader->SizeOfBitMap); ; i = 0LL )
  {
    if ( v7 - i + 1 < NumberToFind )
    {
      goto LABEL_12;
    }
    v9 = v7 - NumberToFind + 1;
    v10 = &Buffer[v9 >> 6];
    v11 = &Buffer[i >> 6];
    v12 = ~*v11 | ((1LL << i) - 1);
    if ( NumberToFind > 0x7F )
    {
      v18 = v10 + 1;
      if ( (v9 & 0x3F) == 0 )
      {
        v18 = &Buffer[v9 >> 6];
      }
      if ( v12 )
      {
        if ( *++v11 != -1LL )
        {
          goto LABEL_47;
        }
        _BitScanReverse64(&v19, v12);
        v20 = 63 - v19;
      }
      else
      {
        v20 = 0;
      }
      while ( 1 )
      {
        v14 = ((v11 - Buffer) << 6) - v20;
        if ( v14 > v9 )
        {
          goto LABEL_12;
        }
        v21 = &v11[(NumberToFind - v20) >> 6];
        while ( ++v11 != v21 )
        {
          if ( *v11 != -1LL )
          {
            goto LABEL_47;
          }
        }
        v29 = ((_BYTE)NumberToFind - (_BYTE)v20) & 0x3F;
        if ( (((_BYTE)NumberToFind - (_BYTE)v20) & 0x3F) == 0 )
        {
          goto LABEL_10;
        }
        v24 = !_BitScanForward64((unsigned __int64 *)&v30, ~*v11);
        if ( v24 )
        {
          LODWORD(v30) = 64;
        }
        if ( (unsigned int)v30 >= v29 )
        {
          goto LABEL_10;
        }
        do
        {
LABEL_47:
          if ( v11 > v18 )
          {
            goto LABEL_12;
          }
          v31 = v11++;
        }
        while ( *v11 != -1LL );
        v24 = !_BitScanReverse64((unsigned __int64 *)&v32, ~*v31);
        if ( v24 )
        {
          v20 = 64;
        }
        else
        {
          v20 = 63 - v32;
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
            v17 = v11;
            if ( v12 >= 0 )
            {
              break;
            }
            if ( ++v11 > v10 )
            {
              goto LABEL_12;
            }
            v12 = ~*v11;
          }
          v24 = !_BitScanReverse64((unsigned __int64 *)&v37, v12);
          if ( v24 )
          {
            v33 = 64;
          }
          else
          {
            v33 = 63 - v37;
          }
          v14 = ((v11 - Buffer) << 6) - v33 + 64;
          if ( v14 > v9 )
          {
            goto LABEL_12;
          }
          v34 = NumberToFind - v33;
          if ( NumberToFind == v33 )
          {
            goto LABEL_10;
          }
          v12 = ~*++v11;
          if ( v34 >= 0x40 )
          {
            break;
          }
LABEL_64:
          v24 = !_BitScanForward64(&v35, v12);
          if ( v24 )
          {
            v35 = 64LL;
          }
          if ( v35 >= v34 )
          {
            goto LABEL_10;
          }
        }
        if ( *v11 == -1LL )
        {
          v34 -= 64LL;
          if ( !v34 )
          {
            goto LABEL_10;
          }
          v11 = v17 + 2;
          v12 = ~v17[2];
          goto LABEL_64;
        }
      }
    }
    if ( NumberToFind > 1 )
    {
      v22 = 0;
      v23 = &Buffer[v7 >> 6];
      while ( v12 != -1 )
      {
LABEL_35:
        v24 = !_BitScanForward64((unsigned __int64 *)&v25, v12);
        if ( v24 )
        {
          LODWORD(v25) = 64;
        }
        if ( v22 + (unsigned int)v25 >= NumberToFind )
        {
          v28 = -(__int64)v22;
LABEL_42:
          v14 = ((v11 - Buffer) << 6) + v28;
          goto LABEL_9;
        }
        v26 = NumberToFind;
        v27 = ~v12;
        while ( 1 )
        {
          v27 &= v27 >> (v26 >> 1);
          if ( !v27 )
          {
            break;
          }
          v26 -= v26 >> 1;
          if ( v26 <= 1 )
          {
            _BitScanForward64((unsigned __int64 *)&v28, v27);
            goto LABEL_42;
          }
        }
        if ( v11 == v23 )
        {
          goto LABEL_12;
        }
        v24 = !_BitScanReverse64((unsigned __int64 *)&v36, v12);
        if ( v24 )
        {
          v22 = 64;
        }
        else
        {
          v22 = 63 - v36;
        }
        v12 = ~*++v11;
      }
      while ( 1 )
      {
        if ( ++v11 > v10 )
        {
          goto LABEL_12;
        }
        v12 = ~*v11;
        if ( *v11 )
        {
          v22 = 0;
          goto LABEL_35;
        }
      }
    }
    while ( v12 == -1 )
    {
      if ( ++v11 > v10 )
      {
        goto LABEL_12;
      }
      v12 = ~*v11;
    }
    _BitScanForward64(&v13, ~v12);
    v14 = ((v11 - Buffer) << 6) + v13;
LABEL_9:
    if ( v14 <= v9 )
    {
      break;
    }
LABEL_12:
    v14 = -1LL;
LABEL_13:
    if ( !i )
    {
      return v14;
    }
    v16 = NumberToFind + HintIndex;
    if ( NumberToFind + HintIndex > SizeOfBitMap )
    {
      v16 = SizeOfBitMap;
    }
    v7 = v16 - 1;
  }
LABEL_10:
  if ( v14 == -1LL )
  {
    goto LABEL_13;
  }
  return v14;
}
