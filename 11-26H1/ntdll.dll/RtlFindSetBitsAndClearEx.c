/*
 * XREFs of RtlFindSetBitsAndClearEx
 * Callers:
 *     <none>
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
  unsigned __int64 *v16; // r9
  unsigned int v17; // ecx
  unsigned __int64 v18; // rax
  unsigned __int64 *v19; // rcx
  bool v20; // zf
  __int64 v21; // r8
  unsigned __int64 *v22; // r8
  unsigned int v23; // r8d
  __int64 v24; // rcx
  unsigned int v25; // r10d
  unsigned __int64 *v26; // rbx
  __int64 v27; // rax
  unsigned int v28; // r10d
  unsigned __int64 v29; // r9
  __int64 v30; // rcx
  unsigned __int64 *v31; // r9
  __int64 v32; // rcx
  unsigned int v33; // eax
  ULONG64 v34; // rcx
  unsigned __int64 v35; // rax
  __int64 v36; // rax
  ULONG64 v37; // r9
  unsigned __int64 v38; // rbx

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
LABEL_8:
      v7 = -1LL;
      goto LABEL_71;
    }
    v12 = v10 - NumberToFind + 1;
    v13 = &Buffer[v12 >> 6];
    v14 = &Buffer[i >> 6];
    v15 = ~*v14 | ((1LL << i) - 1);
    if ( NumberToFind <= 0x7F )
    {
      if ( NumberToFind < 0x40 )
      {
        if ( NumberToFind > 1 )
        {
          v25 = 0;
          v26 = &Buffer[v10 >> 6];
          while ( v15 != -1 )
          {
LABEL_38:
            v20 = !_BitScanForward64((unsigned __int64 *)&v27, v15);
            if ( v20 )
            {
              LODWORD(v27) = 64;
            }
            if ( v25 + (unsigned int)v27 >= NumberToFind )
            {
              v30 = -(__int64)v25;
LABEL_68:
              v7 = ((v14 - Buffer) << 6) + v30;
              goto LABEL_69;
            }
            v28 = NumberToFind;
            v29 = ~v15;
            while ( 1 )
            {
              v29 &= v29 >> (v28 >> 1);
              if ( !v29 )
              {
                break;
              }
              v28 -= v28 >> 1;
              if ( v28 <= 1 )
              {
                _BitScanForward64((unsigned __int64 *)&v30, v29);
                goto LABEL_68;
              }
            }
            if ( v14 == v26 )
            {
              goto LABEL_8;
            }
            v20 = !_BitScanReverse64((unsigned __int64 *)&v36, v15);
            if ( v20 )
            {
              v25 = 64;
            }
            else
            {
              v25 = 63 - v36;
            }
            v15 = ~*++v14;
          }
          while ( 1 )
          {
            if ( ++v14 > v13 )
            {
              goto LABEL_8;
            }
            v15 = ~*v14;
            if ( v15 != -1 )
            {
              v25 = 0;
              goto LABEL_38;
            }
          }
        }
        while ( v15 == -1 )
        {
          if ( ++v14 > v13 )
          {
            goto LABEL_8;
          }
          v15 = ~*v14;
        }
        _BitScanForward64(&v38, ~v15);
        v7 = ((v14 - Buffer) << 6) + v38;
LABEL_69:
        if ( v7 > v12 )
        {
          goto LABEL_8;
        }
        goto LABEL_70;
      }
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v31 = v14;
            if ( v15 >= 0 )
            {
              break;
            }
            if ( ++v14 > v13 )
            {
              goto LABEL_8;
            }
            v15 = ~*v14;
          }
          v20 = !_BitScanReverse64((unsigned __int64 *)&v32, v15);
          if ( v20 )
          {
            v33 = 64;
          }
          else
          {
            v33 = 63 - v32;
          }
          v7 = ((v14 - Buffer) << 6) - v33 + 64;
          if ( v7 > v12 )
          {
            goto LABEL_8;
          }
          v34 = NumberToFind - v33;
          if ( NumberToFind == v33 )
          {
            goto LABEL_70;
          }
          v15 = ~*++v14;
          if ( v34 >= 0x40 )
          {
            break;
          }
LABEL_57:
          v20 = !_BitScanForward64(&v35, v15);
          if ( v20 )
          {
            v35 = 64LL;
          }
          if ( v35 >= v34 )
          {
            goto LABEL_70;
          }
        }
        if ( *v14 == -1LL )
        {
          v34 -= 64LL;
          if ( !v34 )
          {
            goto LABEL_70;
          }
          v14 = v31 + 2;
          v15 = ~v31[2];
          goto LABEL_57;
        }
      }
    }
    v16 = v13 + 1;
    if ( (v12 & 0x3F) == 0 )
    {
      v16 = &Buffer[v12 >> 6];
    }
    if ( v15 )
    {
      if ( *++v14 != -1LL )
      {
        goto LABEL_16;
      }
      _BitScanReverse64(&v18, v15);
      v17 = 63 - v18;
    }
    else
    {
      v17 = 0;
    }
LABEL_21:
    v7 = ((v14 - Buffer) << 6) - v17;
    if ( v7 > v12 )
    {
      goto LABEL_8;
    }
    v22 = &v14[(NumberToFind - v17) >> 6];
    while ( ++v14 != v22 )
    {
      if ( *v14 != -1LL )
      {
        goto LABEL_16;
      }
    }
    v23 = ((_BYTE)NumberToFind - (_BYTE)v17) & 0x3F;
    if ( (((_BYTE)NumberToFind - (_BYTE)v17) & 0x3F) != 0 )
    {
      v20 = !_BitScanForward64((unsigned __int64 *)&v24, ~*v14);
      if ( v20 )
      {
        LODWORD(v24) = 64;
      }
      if ( (unsigned int)v24 < v23 )
      {
LABEL_16:
        while ( v14 <= v16 )
        {
          v19 = v14++;
          if ( *v14 == -1LL )
          {
            v20 = !_BitScanReverse64((unsigned __int64 *)&v21, ~*v19);
            if ( v20 )
            {
              v17 = 64;
            }
            else
            {
              v17 = 63 - v21;
            }
            goto LABEL_21;
          }
        }
        goto LABEL_8;
      }
    }
LABEL_70:
    if ( v7 != -1LL )
    {
      goto LABEL_4;
    }
LABEL_71:
    if ( !i )
    {
      break;
    }
    v37 = NumberToFind + HintIndex;
    if ( NumberToFind + HintIndex > SizeOfBitMap )
    {
      v37 = SizeOfBitMap;
    }
    v10 = v37 - 1;
  }
LABEL_3:
  if ( v7 != -1LL )
  {
LABEL_4:
    RtlClearBitsEx((__int64)BitMapHeader, v7, NumberToFind);
  }
  return v7;
}
