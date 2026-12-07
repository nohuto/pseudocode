/*
 * XREFs of RtlFindSetBitsEx
 * Callers:
 *     MiUnlockDriverPages
 * Callees:
 *     <none>
 */

ULONG64 RtlFindSetBitsEx(PRTL_BITMAP_EX BitMapHeader, ULONG64 NumberToFind, ULONG64 HintIndex)
{
  unsigned __int64 SizeOfBitMap; // r11
  ULONG64 v4; // rax
  unsigned __int64 v7; // rdx
  unsigned __int64 *Buffer; // r12
  ULONG64 v9; // r14
  unsigned __int64 *v10; // rsi
  unsigned __int64 *v11; // r9
  signed __int64 v12; // rbx
  ULONG64 v13; // rdi
  ULONG64 v14; // rdx
  unsigned __int64 v15; // rdi
  unsigned int v16; // edi
  unsigned __int64 *v17; // r15
  bool v18; // zf
  __int64 v19; // rdx
  unsigned int v20; // ebp
  unsigned __int64 v21; // rdi
  __int64 v22; // rdx
  unsigned __int64 *v23; // rdx
  unsigned __int64 *v24; // rbp
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  unsigned __int64 *v27; // rdx
  unsigned __int64 v28; // rcx
  unsigned __int64 *v29; // rdx
  __int64 v30; // rdx
  unsigned int v31; // ecx
  ULONG64 v32; // rbp
  unsigned __int64 v33; // rbx
  unsigned __int64 v34; // rcx
  __int64 v35; // rcx
  unsigned __int64 v36; // rbx

  SizeOfBitMap = BitMapHeader->SizeOfBitMap;
  v4 = 0LL;
  if ( HintIndex < BitMapHeader->SizeOfBitMap )
  {
    v4 = HintIndex;
  }
  if ( !NumberToFind )
  {
    return v4 & 0xFFFFFFFFFFFFFFF8uLL;
  }
  v7 = SizeOfBitMap - 1;
  Buffer = BitMapHeader->Buffer;
  while ( 1 )
  {
    if ( v7 - v4 + 1 < NumberToFind )
    {
LABEL_12:
      v13 = -1LL;
      goto LABEL_13;
    }
    v9 = v7 - NumberToFind + 1;
    v10 = &Buffer[v9 >> 6];
    v11 = &Buffer[v4 >> 6];
    v12 = ~*v11 | ((1LL << v4) - 1);
    if ( NumberToFind > 0x7F )
    {
      v24 = v10 + 1;
      if ( (v9 & 0x3F) == 0 )
      {
        v24 = &Buffer[(v7 - NumberToFind + 1) >> 6];
      }
      if ( v12 )
      {
        v25 = v11[1];
        ++v11;
        if ( v25 != -1LL )
        {
          goto LABEL_46;
        }
        _BitScanReverse64(&v26, v12);
        LODWORD(v12) = 63 - v26;
      }
      while ( 1 )
      {
        v13 = ((v11 - Buffer) << 6) - (unsigned int)v12;
        if ( v13 > v9 )
        {
          goto LABEL_12;
        }
        v27 = &v11[(NumberToFind - (unsigned int)v12) >> 6];
        while ( ++v11 != v27 )
        {
          if ( *v11 != -1LL )
          {
            goto LABEL_46;
          }
        }
        if ( (((_BYTE)NumberToFind - (_BYTE)v12) & 0x3F) == 0 )
        {
          goto LABEL_19;
        }
        v18 = !_BitScanForward64((unsigned __int64 *)&v30, ~*v11);
        if ( v18 )
        {
          LODWORD(v30) = 64;
        }
        if ( (unsigned int)v30 >= (((_BYTE)NumberToFind - (_BYTE)v12) & 0x3Fu) )
        {
          goto LABEL_19;
        }
        do
        {
LABEL_46:
          if ( v11 > v24 )
          {
            goto LABEL_12;
          }
          v28 = v11[1];
          v29 = v11++;
        }
        while ( v28 != -1LL );
        v18 = !_BitScanReverse64((unsigned __int64 *)&v29, ~*v29);
        if ( v18 )
        {
          LODWORD(v12) = 64;
        }
        else
        {
          LODWORD(v12) = 63 - (_DWORD)v29;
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
            v23 = v11;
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
          v18 = !_BitScanReverse64((unsigned __int64 *)&v12, v12);
          if ( v18 )
          {
            v31 = 64;
          }
          else
          {
            v31 = 63 - v12;
          }
          v13 = ((v11 - Buffer) << 6) - v31 + 64;
          if ( v13 > v9 )
          {
            goto LABEL_12;
          }
          v32 = NumberToFind - v31;
          if ( NumberToFind == v31 )
          {
            goto LABEL_19;
          }
          v33 = v11[1];
          ++v11;
          v12 = ~v33;
          if ( v32 >= 0x40 )
          {
            break;
          }
LABEL_67:
          v18 = !_BitScanForward64(&v34, v12);
          if ( v18 )
          {
            v34 = 64LL;
          }
          if ( v34 >= v32 )
          {
            goto LABEL_19;
          }
        }
        if ( !v12 )
        {
          v32 -= 64LL;
          if ( !v32 )
          {
            goto LABEL_19;
          }
          v11 = v23 + 2;
          v12 = ~v23[2];
          goto LABEL_67;
        }
      }
    }
    if ( NumberToFind > 1 )
    {
      v16 = 0;
      v17 = &Buffer[v7 >> 6];
      while ( v12 != -1 )
      {
LABEL_24:
        v18 = !_BitScanForward64((unsigned __int64 *)&v19, v12);
        if ( v18 )
        {
          LODWORD(v19) = 64;
        }
        if ( v16 + (unsigned int)v19 >= NumberToFind )
        {
          v22 = -(__int64)v16;
LABEL_31:
          v13 = ((v11 - Buffer) << 6) + v22;
          goto LABEL_18;
        }
        v20 = NumberToFind;
        v21 = ~v12;
        while ( 1 )
        {
          v21 &= v21 >> (v20 >> 1);
          if ( !v21 )
          {
            break;
          }
          v20 -= v20 >> 1;
          if ( v20 <= 1 )
          {
            _BitScanForward64((unsigned __int64 *)&v22, v21);
            goto LABEL_31;
          }
        }
        if ( v11 == v17 )
        {
          goto LABEL_12;
        }
        v18 = !_BitScanReverse64((unsigned __int64 *)&v35, v12);
        if ( v18 )
        {
          v36 = v11[1];
          ++v11;
          v12 = ~v36;
          v16 = 64;
        }
        else
        {
          v16 = 63 - v35;
          v12 = ~v11[1];
          ++v11;
        }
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
          v16 = 0;
          goto LABEL_24;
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
    _BitScanForward64(&v15, ~v12);
    v13 = ((v11 - Buffer) << 6) + v15;
LABEL_18:
    if ( v13 > v9 )
    {
      v13 = -1LL;
    }
    else
    {
LABEL_19:
      if ( v13 != -1LL )
      {
        return v13;
      }
    }
LABEL_13:
    if ( !v4 )
    {
      return v13;
    }
    v14 = NumberToFind + HintIndex;
    if ( NumberToFind + HintIndex > SizeOfBitMap )
    {
      v14 = SizeOfBitMap;
    }
    v7 = v14 - 1;
    v4 = 0LL;
  }
}
