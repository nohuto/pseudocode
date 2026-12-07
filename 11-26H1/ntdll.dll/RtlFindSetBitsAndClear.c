/*
 * XREFs of RtlFindSetBitsAndClear
 * Callers:
 *     <none>
 * Callees:
 *     RtlClearBits
 */

ULONG RtlFindSetBitsAndClear(PRTL_BITMAP BitMapHeader, ULONG NumberToFind, ULONG HintIndex)
{
  unsigned int SizeOfBitMap; // ebp
  ULONG v7; // ebx
  ULONG v8; // ebx
  unsigned int v9; // ecx
  __int64 v10; // r8
  ULONG v11; // r10d
  int v12; // r13d
  unsigned int *v13; // r14
  unsigned int v14; // r9d
  ULONG v15; // esi
  unsigned int *v16; // rdi
  char *v17; // rdx
  signed __int64 v18; // r8
  unsigned int *v19; // r9
  int v20; // ecx
  unsigned __int64 v21; // rax
  char *v22; // rcx
  bool v23; // zf
  __int64 v24; // r8
  char v25; // r8
  char *v26; // rcx
  unsigned int v27; // r8d
  __int64 v28; // rcx
  ULONG v29; // ecx
  char *v30; // r9
  __int64 v31; // rax
  int v32; // r8d
  unsigned int v33; // ecx
  __int64 v34; // rax
  int v35; // ecx
  unsigned int *v36; // rbx
  __int64 v37; // rax
  ULONG v38; // r10d
  unsigned __int64 v39; // r9
  __int64 v40; // rcx
  __int64 v41; // rax
  unsigned __int64 v42; // rbx
  ULONG v44; // [rsp+70h] [rbp+18h]

  SizeOfBitMap = BitMapHeader->SizeOfBitMap;
  v7 = HintIndex < BitMapHeader->SizeOfBitMap ? HintIndex : 0;
  if ( !NumberToFind )
  {
    v8 = v7 & 0xFFFFFFF8;
    goto LABEL_77;
  }
  v9 = SizeOfBitMap - 1;
  v10 = (__int64)BitMapHeader->Buffer & 4;
  v11 = v7;
  v12 = ((__int64)BitMapHeader->Buffer & 4) != 0LL ? 0x20 : 0;
  while ( 1 )
  {
    v44 = v11;
    if ( v9 - v11 + 1 < NumberToFind )
    {
      v8 = -1;
      goto LABEL_29;
    }
    v13 = &BitMapHeader->Buffer[-(v10 != 0)];
    v14 = v9 + v12;
    v15 = v9 + v12 - NumberToFind + 1;
    v16 = &v13[2 * ((unsigned __int64)v15 >> 6)];
    v17 = (char *)&v13[2 * ((unsigned __int64)(v11 + v12) >> 6)];
    v18 = ~*(_QWORD *)v17 | ((1LL << ((unsigned __int8)v11 + (unsigned __int8)v12)) - 1);
    if ( NumberToFind > 0x7F )
    {
      v19 = v16 + 2;
      if ( (v15 & 0x3F) == 0 )
      {
        v19 = &v13[2 * ((unsigned __int64)(v9 + v12 - NumberToFind + 1) >> 6)];
      }
      if ( v18 )
      {
        v17 += 8;
        if ( *(_QWORD *)v17 != -1LL )
        {
          goto LABEL_13;
        }
        _BitScanReverse64(&v21, v18);
        v20 = 63 - v21;
      }
      else
      {
        v20 = 0;
      }
LABEL_18:
      v8 = ((unsigned int)((v17 - (char *)v13) >> 3) << 6) - v20;
      if ( v8 <= v15 )
      {
        v25 = NumberToFind - v20;
        v26 = &v17[8 * ((unsigned __int64)(NumberToFind - v20) >> 6)];
        while ( 1 )
        {
          v17 += 8;
          if ( v17 == v26 )
          {
            break;
          }
          if ( *(_QWORD *)v17 != -1LL )
          {
            goto LABEL_13;
          }
        }
        v27 = v25 & 0x3F;
        if ( !v27 )
        {
          goto LABEL_27;
        }
        v23 = !_BitScanForward64((unsigned __int64 *)&v28, ~*(_QWORD *)v17);
        if ( v23 )
        {
          LODWORD(v28) = 64;
        }
        if ( (unsigned int)v28 >= v27 )
        {
          goto LABEL_27;
        }
LABEL_13:
        while ( v17 <= (char *)v19 )
        {
          v22 = v17;
          v17 += 8;
          if ( *(_QWORD *)v17 == -1LL )
          {
            v23 = !_BitScanReverse64((unsigned __int64 *)&v24, ~*(_QWORD *)v22);
            if ( v23 )
            {
              v20 = 64;
            }
            else
            {
              v20 = 63 - v24;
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
            v30 = v17;
            if ( v18 >= 0 )
            {
              break;
            }
            v17 += 8;
            if ( v17 > (char *)v16 )
            {
              goto LABEL_71;
            }
            v18 = ~*(_QWORD *)v17;
          }
          v23 = !_BitScanReverse64((unsigned __int64 *)&v31, v18);
          if ( v23 )
          {
            v32 = 64;
          }
          else
          {
            v32 = 63 - v31;
          }
          v8 = ((unsigned int)((v17 - (char *)v13) >> 3) << 6) - v32 + 64;
          if ( v8 > v15 )
          {
            goto LABEL_71;
          }
          v33 = NumberToFind - v32;
          if ( NumberToFind == v32 )
          {
            goto LABEL_27;
          }
          v17 += 8;
          v18 = ~*(_QWORD *)v17;
          if ( v33 >= 0x40 )
          {
            break;
          }
LABEL_46:
          v23 = !_BitScanForward64((unsigned __int64 *)&v34, v18);
          if ( v23 )
          {
            LODWORD(v34) = 64;
          }
          if ( (unsigned int)v34 >= v33 )
          {
            goto LABEL_27;
          }
        }
        if ( *(_QWORD *)v17 == -1LL )
        {
          v33 -= 64;
          if ( !v33 )
          {
            goto LABEL_27;
          }
          v17 = v30 + 16;
          v18 = ~*((_QWORD *)v30 + 2);
          goto LABEL_46;
        }
      }
    }
    if ( NumberToFind <= 1 )
    {
      while ( v18 == -1 )
      {
        v17 += 8;
        if ( v17 > (char *)v16 )
        {
          goto LABEL_71;
        }
        v18 = ~*(_QWORD *)v17;
      }
      _BitScanForward64(&v42, ~v18);
      v8 = ((unsigned int)((v17 - (char *)v13) >> 3) << 6) + v42;
    }
    else
    {
      v35 = 0;
      v36 = &v13[2 * ((unsigned __int64)v14 >> 6)];
      while ( 1 )
      {
        if ( v18 == -1 )
        {
          do
          {
            v17 += 8;
            if ( v17 > (char *)v16 )
            {
              goto LABEL_71;
            }
            v18 = ~*(_QWORD *)v17;
          }
          while ( !*(_QWORD *)v17 );
          v35 = 0;
        }
        v23 = !_BitScanForward64((unsigned __int64 *)&v37, v18);
        if ( v23 )
        {
          LODWORD(v37) = 64;
        }
        if ( v35 + (int)v37 >= NumberToFind )
        {
          break;
        }
        v38 = NumberToFind;
        v39 = ~v18;
        while ( 1 )
        {
          v39 &= v39 >> (v38 >> 1);
          if ( !v39 )
          {
            break;
          }
          v38 -= v38 >> 1;
          if ( v38 <= 1 )
          {
            _BitScanForward64((unsigned __int64 *)&v40, v39);
            goto LABEL_69;
          }
        }
        if ( v17 == (char *)v36 )
        {
          goto LABEL_71;
        }
        v23 = !_BitScanReverse64((unsigned __int64 *)&v41, v18);
        if ( v23 )
        {
          v35 = 64;
        }
        else
        {
          v35 = 63 - v41;
        }
        v17 += 8;
        v18 = ~*(_QWORD *)v17;
      }
      LODWORD(v40) = -v35;
LABEL_69:
      v8 = ((unsigned int)((v17 - (char *)v13) >> 3) << 6) + v40;
    }
    if ( v8 > v15 )
    {
      goto LABEL_71;
    }
LABEL_27:
    if ( v8 != -1 )
    {
      break;
    }
LABEL_28:
    v10 = (__int64)BitMapHeader->Buffer & 4;
LABEL_29:
    if ( !v44 )
    {
      goto LABEL_77;
    }
    v29 = NumberToFind + HintIndex;
    if ( NumberToFind + HintIndex > SizeOfBitMap )
    {
      v29 = SizeOfBitMap;
    }
    v9 = v29 - 1;
    v11 = 0;
  }
  v8 -= v12;
LABEL_77:
  if ( v8 != -1 )
  {
    RtlClearBits(BitMapHeader, v8, NumberToFind);
  }
  return v8;
}
