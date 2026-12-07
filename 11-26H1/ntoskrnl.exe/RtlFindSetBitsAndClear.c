/*
 * XREFs of RtlFindSetBitsAndClear
 * Callers:
 *     <none>
 * Callees:
 *     RtlClearBits
 */

ULONG __stdcall RtlFindSetBitsAndClear(PRTL_BITMAP BitMapHeader, ULONG NumberToFind, ULONG HintIndex)
{
  unsigned int SizeOfBitMap; // ebp
  ULONG v7; // ebx
  ULONG v8; // ebx
  unsigned int *Buffer; // rdi
  unsigned int v10; // ecx
  ULONG v11; // r10d
  __int64 v12; // r8
  int v13; // r13d
  unsigned int *v14; // r14
  unsigned int v15; // r9d
  ULONG v16; // esi
  unsigned __int64 v17; // rdi
  unsigned int *v18; // rdx
  signed __int64 v19; // r8
  unsigned __int64 v20; // r9
  int v21; // ecx
  unsigned __int64 v22; // rax
  unsigned int *v23; // rcx
  bool v24; // zf
  __int64 v25; // r8
  char v26; // r8
  unsigned int *v27; // rcx
  unsigned int v28; // r8d
  __int64 v29; // rcx
  ULONG v30; // ecx
  unsigned int *v31; // r9
  __int64 v32; // rax
  int v33; // r8d
  unsigned int v34; // ecx
  __int64 v35; // rax
  int v36; // ecx
  unsigned int *v37; // rbx
  __int64 v38; // rax
  ULONG v39; // r10d
  unsigned __int64 v40; // r9
  __int64 v41; // rcx
  __int64 v42; // rax
  unsigned __int64 v43; // rbx
  ULONG v45; // [rsp+80h] [rbp+18h]

  SizeOfBitMap = BitMapHeader->SizeOfBitMap;
  v7 = HintIndex < BitMapHeader->SizeOfBitMap ? HintIndex : 0;
  if ( !NumberToFind )
  {
    v8 = v7 & 0xFFFFFFF8;
    goto LABEL_77;
  }
  Buffer = BitMapHeader->Buffer;
  v10 = SizeOfBitMap - 1;
  v11 = v7;
  v12 = (__int64)BitMapHeader->Buffer & 4;
  v13 = ((__int64)BitMapHeader->Buffer & 4) != 0LL ? 0x20 : 0;
  while ( 1 )
  {
    v45 = v11;
    if ( v10 - v11 + 1 < NumberToFind )
    {
      v8 = -1;
      goto LABEL_29;
    }
    v14 = &Buffer[-(v12 != 0)];
    v15 = v10 + v13;
    v16 = v10 + v13 - NumberToFind + 1;
    v17 = (unsigned __int64)&v14[2 * ((unsigned __int64)v16 >> 6)];
    v18 = &v14[2 * ((unsigned __int64)(v11 + v13) >> 6)];
    v19 = ~*(_QWORD *)v18 | ((1LL << ((unsigned __int8)v11 + (unsigned __int8)v13)) - 1);
    if ( NumberToFind > 0x7F )
    {
      v20 = v17 + 8;
      if ( (v16 & 0x3F) == 0 )
      {
        v20 = (unsigned __int64)&v14[2 * ((unsigned __int64)(v10 + v13 - NumberToFind + 1) >> 6)];
      }
      if ( v19 )
      {
        v18 += 2;
        if ( *(_QWORD *)v18 != -1LL )
        {
          goto LABEL_13;
        }
        _BitScanReverse64(&v22, v19);
        v21 = 63 - v22;
      }
      else
      {
        v21 = 0;
      }
LABEL_18:
      v8 = ((unsigned int)(((char *)v18 - (char *)v14) >> 3) << 6) - v21;
      if ( v8 <= v16 )
      {
        v26 = NumberToFind - v21;
        v27 = &v18[2 * ((unsigned __int64)(NumberToFind - v21) >> 6)];
        while ( 1 )
        {
          v18 += 2;
          if ( v18 == v27 )
          {
            break;
          }
          if ( *(_QWORD *)v18 != -1LL )
          {
            goto LABEL_13;
          }
        }
        v28 = v26 & 0x3F;
        if ( !v28 )
        {
          goto LABEL_27;
        }
        v24 = !_BitScanForward64((unsigned __int64 *)&v29, ~*(_QWORD *)v18);
        if ( v24 )
        {
          LODWORD(v29) = 64;
        }
        if ( (unsigned int)v29 >= v28 )
        {
          goto LABEL_27;
        }
LABEL_13:
        while ( (unsigned __int64)v18 <= v20 )
        {
          v23 = v18;
          v18 += 2;
          if ( *(_QWORD *)v18 == -1LL )
          {
            v24 = !_BitScanReverse64((unsigned __int64 *)&v25, ~*(_QWORD *)v23);
            if ( v24 )
            {
              v21 = 64;
            }
            else
            {
              v21 = 63 - v25;
            }
            goto LABEL_18;
          }
        }
      }
LABEL_71:
      v8 = -1;
      goto LABEL_28;
    }
    if ( NumberToFind >= 0x40 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v31 = v18;
            if ( v19 >= 0 )
            {
              break;
            }
            v18 += 2;
            if ( (unsigned __int64)v18 > v17 )
            {
              goto LABEL_71;
            }
            v19 = ~*(_QWORD *)v18;
          }
          v24 = !_BitScanReverse64((unsigned __int64 *)&v32, v19);
          if ( v24 )
          {
            v33 = 64;
          }
          else
          {
            v33 = 63 - v32;
          }
          v8 = ((unsigned int)(((char *)v18 - (char *)v14) >> 3) << 6) - v33 + 64;
          if ( v8 > v16 )
          {
            goto LABEL_71;
          }
          v34 = NumberToFind - v33;
          if ( NumberToFind == v33 )
          {
            goto LABEL_27;
          }
          v18 += 2;
          v19 = ~*(_QWORD *)v18;
          if ( v34 >= 0x40 )
          {
            break;
          }
LABEL_46:
          v24 = !_BitScanForward64((unsigned __int64 *)&v35, v19);
          if ( v24 )
          {
            LODWORD(v35) = 64;
          }
          if ( (unsigned int)v35 >= v34 )
          {
            goto LABEL_27;
          }
        }
        if ( *(_QWORD *)v18 == -1LL )
        {
          v34 -= 64;
          if ( !v34 )
          {
            goto LABEL_27;
          }
          v18 = v31 + 4;
          v19 = ~*((_QWORD *)v31 + 2);
          goto LABEL_46;
        }
      }
    }
    if ( NumberToFind <= 1 )
    {
      while ( v19 == -1 )
      {
        v18 += 2;
        if ( (unsigned __int64)v18 > v17 )
        {
          goto LABEL_71;
        }
        v19 = ~*(_QWORD *)v18;
      }
      _BitScanForward64(&v43, ~v19);
      v8 = ((unsigned int)(((char *)v18 - (char *)v14) >> 3) << 6) + v43;
    }
    else
    {
      v36 = 0;
      v37 = &v14[2 * ((unsigned __int64)v15 >> 6)];
      while ( 1 )
      {
        if ( v19 == -1 )
        {
          do
          {
            v18 += 2;
            if ( (unsigned __int64)v18 > v17 )
            {
              goto LABEL_71;
            }
            v19 = ~*(_QWORD *)v18;
          }
          while ( !*(_QWORD *)v18 );
          v36 = 0;
        }
        v24 = !_BitScanForward64((unsigned __int64 *)&v38, v19);
        if ( v24 )
        {
          LODWORD(v38) = 64;
        }
        if ( v36 + (int)v38 >= NumberToFind )
        {
          break;
        }
        v39 = NumberToFind;
        v40 = ~v19;
        while ( 1 )
        {
          v40 &= v40 >> (v39 >> 1);
          if ( !v40 )
          {
            break;
          }
          v39 -= v39 >> 1;
          if ( v39 <= 1 )
          {
            _BitScanForward64((unsigned __int64 *)&v41, v40);
            goto LABEL_69;
          }
        }
        if ( v18 == v37 )
        {
          goto LABEL_71;
        }
        v24 = !_BitScanReverse64((unsigned __int64 *)&v42, v19);
        if ( v24 )
        {
          v36 = 64;
        }
        else
        {
          v36 = 63 - v42;
        }
        v18 += 2;
        v19 = ~*(_QWORD *)v18;
      }
      LODWORD(v41) = -v36;
LABEL_69:
      v8 = ((unsigned int)(((char *)v18 - (char *)v14) >> 3) << 6) + v41;
    }
    if ( v8 > v16 )
    {
      goto LABEL_71;
    }
LABEL_27:
    if ( v8 != -1 )
    {
      break;
    }
LABEL_28:
    Buffer = BitMapHeader->Buffer;
    v12 = (unsigned __int8)Buffer & 4;
LABEL_29:
    if ( !v45 )
    {
      goto LABEL_77;
    }
    v30 = NumberToFind + HintIndex;
    if ( NumberToFind + HintIndex > SizeOfBitMap )
    {
      v30 = SizeOfBitMap;
    }
    v10 = v30 - 1;
    v11 = 0;
  }
  v8 -= v13;
LABEL_77:
  if ( v8 != -1 )
  {
    RtlClearBits(BitMapHeader, v8, NumberToFind);
  }
  return v8;
}
