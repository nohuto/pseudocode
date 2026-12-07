/*
 * XREFs of RtlFindClearBits
 * Callers:
 *     RtlFindClearBitsAndSet
 * Callees:
 *     <none>
 */

ULONG RtlFindClearBits(PRTL_BITMAP BitMapHeader, ULONG NumberToFind, ULONG HintIndex)
{
  unsigned int SizeOfBitMap; // ebp
  ULONG v4; // esi
  unsigned int *Buffer; // r8
  unsigned int v8; // ecx
  __int64 v9; // r13
  int v10; // r11d
  __int64 v11; // rdx
  unsigned int v12; // r9d
  unsigned int *v13; // r14
  ULONG v14; // r15d
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rax
  __int64 v17; // r10
  unsigned __int64 *v18; // r8
  int v19; // ecx
  unsigned __int64 *v20; // r11
  bool v21; // zf
  __int64 v22; // rax
  ULONG v23; // r9d
  unsigned __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  ULONG v27; // ecx
  ULONG v28; // ecx
  unsigned __int64 v29; // rcx
  unsigned __int64 *v31; // rdx
  __int64 v32; // rax
  int v33; // r9d
  unsigned int v34; // r11d
  __int64 v35; // rax
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // rax
  int v38; // r9d
  unsigned int v39; // r9d
  __int64 v40; // rax
  unsigned __int64 *v41; // rax
  __int64 v42; // rcx
  unsigned __int64 v43; // rax
  char v44; // r9
  unsigned __int64 *v45; // r10
  unsigned int *v46; // [rsp+40h] [rbp+8h]

  SizeOfBitMap = BitMapHeader->SizeOfBitMap;
  v4 = 0;
  if ( HintIndex < BitMapHeader->SizeOfBitMap )
  {
    v4 = HintIndex;
  }
  if ( NumberToFind )
  {
    Buffer = BitMapHeader->Buffer;
    v8 = SizeOfBitMap - 1;
    v9 = (unsigned __int8)Buffer & 4;
    v46 = Buffer;
    v10 = v9 != 0 ? 0x20 : 0;
    while ( 1 )
    {
      v11 = 0LL;
      if ( v8 - v4 + 1 >= NumberToFind )
      {
        break;
      }
      v27 = -1;
LABEL_29:
      if ( !v4 )
      {
        return v27;
      }
      v10 = v9 != 0 ? 0x20 : 0;
      v28 = NumberToFind + HintIndex;
      v4 = 0;
      if ( NumberToFind + HintIndex > SizeOfBitMap )
      {
        v28 = SizeOfBitMap;
      }
      v8 = v28 - 1;
    }
    v12 = v10 + v8;
    LOBYTE(v11) = v9 != 0;
    v13 = &Buffer[-v11];
    v14 = v10 + v8 - NumberToFind + 1;
    v15 = (unsigned __int64)&v13[2 * ((unsigned __int64)v14 >> 6)];
    v16 = (unsigned __int64)(v10 + v4) >> 6;
    v17 = *(_QWORD *)&v13[2 * v16] | ((1LL << ((unsigned __int8)v10 + (unsigned __int8)v4)) - 1);
    v18 = (unsigned __int64 *)&v13[2 * v16];
    if ( NumberToFind > 0x7F )
    {
      v36 = v15 + 8;
      if ( (v14 & 0x3F) == 0 )
      {
        v36 = (unsigned __int64)&v13[2 * ((unsigned __int64)(v10 + v8 - NumberToFind + 1) >> 6)];
      }
      if ( v17 )
      {
        if ( *++v18 )
        {
          goto LABEL_66;
        }
        _BitScanReverse64(&v37, v17);
        v38 = 63 - v37;
      }
      else
      {
        v38 = 0;
      }
      while ( 1 )
      {
        v27 = ((unsigned int)(((char *)v18 - (char *)v13) >> 3) << 6) - v38;
        if ( v27 > v14 )
        {
          break;
        }
        v43 = NumberToFind - v38;
        v44 = NumberToFind - v38;
        v45 = &v18[v43 >> 6];
        while ( ++v18 != v45 )
        {
          if ( *v18 )
          {
            goto LABEL_66;
          }
        }
        v39 = v44 & 0x3F;
        if ( !v39 )
        {
          goto LABEL_38;
        }
        v21 = !_BitScanForward64((unsigned __int64 *)&v40, *v18);
        if ( v21 )
        {
          LODWORD(v40) = 64;
        }
        if ( (unsigned int)v40 >= v39 )
        {
          goto LABEL_38;
        }
        do
        {
LABEL_66:
          if ( (unsigned __int64)v18 > v36 )
          {
            goto LABEL_27;
          }
          v41 = v18++;
        }
        while ( *v18 );
        v21 = !_BitScanReverse64((unsigned __int64 *)&v42, *v41);
        if ( v21 )
        {
          v38 = 64;
        }
        else
        {
          v38 = 63 - v42;
        }
      }
      v27 = -1;
LABEL_28:
      Buffer = v46;
      goto LABEL_29;
    }
    if ( NumberToFind < 0x40 )
    {
      if ( NumberToFind <= 1 )
      {
        while ( v17 == -1 )
        {
          if ( (unsigned __int64)++v18 > v15 )
          {
            goto LABEL_27;
          }
          v17 = *v18;
        }
        _BitScanForward64(&v29, ~v17);
        v27 = ((unsigned int)(((char *)v18 - (char *)v13) >> 3) << 6) + v29;
        if ( v27 <= v14 )
        {
LABEL_38:
          if ( v27 != -1 )
          {
            v27 -= v10;
            return v27;
          }
        }
        else
        {
          v27 = -1;
        }
      }
      else
      {
        v19 = 0;
        v20 = (unsigned __int64 *)&v13[2 * ((unsigned __int64)v12 >> 6)];
        while ( 1 )
        {
          if ( v17 == -1 )
          {
            while ( 1 )
            {
              if ( (unsigned __int64)++v18 > v15 )
              {
                goto LABEL_27;
              }
              v17 = *v18;
              if ( *v18 != -1LL )
              {
                v19 = 0;
                break;
              }
            }
          }
          v21 = !_BitScanForward64((unsigned __int64 *)&v22, v17);
          if ( v21 )
          {
            LODWORD(v22) = 64;
          }
          if ( v19 + (int)v22 >= NumberToFind )
          {
            break;
          }
          v23 = NumberToFind;
          v24 = ~v17;
          while ( 1 )
          {
            v24 &= v24 >> (v23 >> 1);
            if ( !v24 )
            {
              break;
            }
            v23 -= v23 >> 1;
            if ( v23 <= 1 )
            {
              _BitScanForward64((unsigned __int64 *)&v25, v24);
              goto LABEL_26;
            }
          }
          if ( v18 == v20 )
          {
            goto LABEL_27;
          }
          v21 = !_BitScanReverse64((unsigned __int64 *)&v26, v17);
          v17 = v18[1];
          if ( v21 )
          {
            ++v18;
            v19 = 64;
          }
          else
          {
            v19 = 63 - v26;
            ++v18;
          }
        }
        LODWORD(v25) = -v19;
LABEL_26:
        v27 = ((unsigned int)(((char *)v18 - (char *)v13) >> 3) << 6) + v25;
        if ( v27 <= v14 )
        {
          goto LABEL_53;
        }
LABEL_27:
        v27 = -1;
      }
      goto LABEL_28;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v31 = v18;
          if ( v17 >= 0 )
          {
            break;
          }
          if ( (unsigned __int64)++v18 > v15 )
          {
            goto LABEL_27;
          }
          v17 = *v18;
        }
        v21 = !_BitScanReverse64((unsigned __int64 *)&v32, v17);
        if ( v21 )
        {
          v33 = 64;
        }
        else
        {
          v33 = 63 - v32;
        }
        v27 = ((unsigned int)(((char *)v18 - (char *)v13) >> 3) << 6) - v33 + 64;
        if ( v27 > v14 )
        {
          goto LABEL_27;
        }
        v34 = NumberToFind - v33;
        if ( NumberToFind == v33 )
        {
          goto LABEL_53;
        }
        v17 = v18[1];
        ++v18;
        if ( v34 >= 0x40 )
        {
          break;
        }
LABEL_50:
        v21 = !_BitScanForward64((unsigned __int64 *)&v35, v17);
        if ( v21 )
        {
          LODWORD(v35) = 64;
        }
        if ( (unsigned int)v35 >= v34 )
        {
LABEL_53:
          v10 = v9 != 0 ? 0x20 : 0;
          goto LABEL_38;
        }
      }
      if ( !v17 )
      {
        v34 -= 64;
        if ( !v34 )
        {
          goto LABEL_53;
        }
        v17 = v31[2];
        v18 = v31 + 2;
        goto LABEL_50;
      }
    }
  }
  return v4 & 0xFFFFFFF8;
}
