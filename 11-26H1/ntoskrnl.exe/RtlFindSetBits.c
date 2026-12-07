/*
 * XREFs of RtlFindSetBits
 * Callers:
 *     EtwQueryPerformanceTraceInformation
 *     HvpFindFreeCell
 *     HvpRemoveFreeCellHint
 *     MiHandleDriverNonPagedSections
 * Callees:
 *     <none>
 */

ULONG __stdcall RtlFindSetBits(PRTL_BITMAP BitMapHeader, ULONG NumberToFind, ULONG HintIndex)
{
  unsigned int SizeOfBitMap; // r13d
  ULONG v4; // ebx
  unsigned int *Buffer; // r8
  unsigned int v8; // edx
  __int64 v9; // rsi
  int v10; // edi
  unsigned int *v11; // rbp
  unsigned int v12; // r10d
  ULONG v13; // r12d
  unsigned __int64 v14; // r9
  unsigned int *v15; // rax
  signed __int64 v16; // r8
  unsigned __int64 v17; // r10
  ULONG v18; // r10d
  int v20; // edx
  ULONG v21; // edx
  int v22; // edx
  unsigned int *v23; // r14
  bool v24; // zf
  __int64 v25; // rcx
  ULONG v26; // r10d
  unsigned __int64 v27; // rbp
  __int64 v28; // rdx
  unsigned int *v29; // r14
  unsigned __int64 v30; // rbp
  __int64 v31; // rcx
  unsigned __int64 v32; // rcx
  int v33; // edx
  char v34; // r8
  unsigned int *v35; // rdx
  unsigned int v36; // ebp
  __int64 v37; // r8
  __int64 v38; // rcx
  unsigned int v39; // r8d
  __int64 v40; // rdx
  __int64 v41; // rcx
  unsigned int *v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rcx
  unsigned int *v47; // [rsp+40h] [rbp+8h]
  unsigned int *v48; // [rsp+58h] [rbp+20h]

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
    v47 = Buffer;
    v10 = v9 != 0 ? 0x20 : 0;
    while ( v8 - v4 + 1 < NumberToFind )
    {
      v18 = -1;
LABEL_20:
      if ( !v4 )
      {
        return v18;
      }
      v21 = NumberToFind + HintIndex;
      if ( NumberToFind + HintIndex > SizeOfBitMap )
      {
        v21 = SizeOfBitMap;
      }
      v8 = v21 - 1;
      v4 = 0;
    }
    v11 = &Buffer[-(v9 != 0)];
    v12 = v10 + v8;
    v48 = v11;
    v13 = v10 + v8 - NumberToFind + 1;
    v14 = (unsigned __int64)&v11[2 * ((unsigned __int64)v13 >> 6)];
    v15 = &v11[2 * ((unsigned __int64)(v10 + v4) >> 6)];
    v16 = ~*(_QWORD *)v15 | ((1LL << ((unsigned __int8)v10 + (unsigned __int8)v4)) - 1);
    if ( NumberToFind > 0x7F )
    {
      v30 = v14 + 8;
      if ( (v13 & 0x3F) == 0 )
      {
        v30 = v14;
      }
      if ( v16 )
      {
        v31 = *((_QWORD *)v15 + 1);
        v15 += 2;
        if ( v31 != -1 )
        {
          goto LABEL_66;
        }
        _BitScanReverse64(&v32, v16);
        v33 = 63 - v32;
      }
      else
      {
        v33 = 0;
      }
      while ( 1 )
      {
        v18 = ((unsigned int)(((char *)v15 - (char *)v48) >> 3) << 6) - v33;
        if ( v18 > v13 )
        {
          break;
        }
        v34 = NumberToFind - v33;
        v35 = &v15[2 * ((unsigned __int64)(NumberToFind - v33) >> 6)];
        while ( 1 )
        {
          v15 += 2;
          if ( v15 == v35 )
          {
            break;
          }
          if ( *(_QWORD *)v15 != -1LL )
          {
            goto LABEL_66;
          }
        }
        v39 = v34 & 0x3F;
        if ( !v39 )
        {
          goto LABEL_13;
        }
        v24 = !_BitScanForward64((unsigned __int64 *)&v40, ~*(_QWORD *)v15);
        if ( v24 )
        {
          LODWORD(v40) = 64;
        }
        if ( (unsigned int)v40 >= v39 )
        {
          goto LABEL_13;
        }
        do
        {
LABEL_66:
          if ( (unsigned __int64)v15 > v30 )
          {
            goto LABEL_18;
          }
          v41 = *((_QWORD *)v15 + 1);
          v42 = v15;
          v15 += 2;
        }
        while ( v41 != -1 );
        v24 = !_BitScanReverse64((unsigned __int64 *)&v43, ~*(_QWORD *)v42);
        if ( v24 )
        {
          v33 = 64;
        }
        else
        {
          v33 = 63 - v43;
        }
      }
LABEL_18:
      v18 = -1;
      goto LABEL_19;
    }
    if ( NumberToFind < 0x40 )
    {
      if ( NumberToFind > 1 )
      {
        v22 = 0;
        v23 = &v11[2 * ((unsigned __int64)v12 >> 6)];
        while ( 1 )
        {
          if ( v16 == -1 )
          {
            while ( 1 )
            {
              v15 += 2;
              if ( (unsigned __int64)v15 > v14 )
              {
                goto LABEL_18;
              }
              v16 = ~*(_QWORD *)v15;
              if ( *(_QWORD *)v15 )
              {
                v22 = 0;
                break;
              }
            }
          }
          v24 = !_BitScanForward64((unsigned __int64 *)&v25, v16);
          if ( v24 )
          {
            LODWORD(v25) = 64;
          }
          if ( v22 + (int)v25 >= NumberToFind )
          {
            break;
          }
          v26 = NumberToFind;
          v27 = ~v16;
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
              goto LABEL_33;
            }
          }
          if ( v15 == v23 )
          {
            goto LABEL_18;
          }
          v24 = !_BitScanReverse64((unsigned __int64 *)&v44, v16);
          if ( v24 )
          {
            v45 = *((_QWORD *)v15 + 1);
            v15 += 2;
            v16 = ~v45;
            v22 = 64;
          }
          else
          {
            v22 = 63 - v44;
            v16 = ~*((_QWORD *)v15 + 1);
            v15 += 2;
          }
        }
        LODWORD(v28) = -v22;
LABEL_33:
        v18 = ((unsigned int)(((char *)v15 - (char *)v48) >> 3) << 6) + v28;
        if ( v18 > v13 )
        {
          goto LABEL_18;
        }
LABEL_13:
        if ( v18 != -1 )
        {
          v18 -= v10;
          return v18;
        }
        goto LABEL_19;
      }
      while ( v16 == -1 )
      {
        v15 += 2;
        if ( (unsigned __int64)v15 > v14 )
        {
          goto LABEL_18;
        }
        v16 = ~*(_QWORD *)v15;
      }
      _BitScanForward64(&v17, ~v16);
      v18 = ((unsigned int)(((char *)v15 - (char *)v11) >> 3) << 6) + v17;
      if ( v18 <= v13 )
      {
        goto LABEL_13;
      }
      v18 = -1;
LABEL_19:
      Buffer = v47;
      goto LABEL_20;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        v29 = v15;
        if ( v16 >= 0 )
        {
          break;
        }
        v15 += 2;
        if ( (unsigned __int64)v15 > v14 )
        {
          goto LABEL_18;
        }
        v16 = ~*(_QWORD *)v15;
      }
      v24 = !_BitScanReverse64((unsigned __int64 *)&v46, v16);
      if ( v24 )
      {
        v20 = 64;
      }
      else
      {
        v20 = 63 - v46;
      }
      v18 = ((unsigned int)(((char *)v15 - (char *)v11) >> 3) << 6) - v20 + 64;
      if ( v18 > v13 )
      {
        goto LABEL_18;
      }
      v36 = NumberToFind - v20;
      if ( NumberToFind == v20 )
      {
        goto LABEL_13;
      }
      v37 = *((_QWORD *)v15 + 1);
      v15 += 2;
      v16 = ~v37;
      if ( v36 >= 0x40 )
      {
        if ( v16 )
        {
          goto LABEL_61;
        }
        v36 -= 64;
        if ( !v36 )
        {
          goto LABEL_13;
        }
        v15 = v29 + 4;
        v16 = ~*((_QWORD *)v29 + 2);
      }
      v24 = !_BitScanForward64((unsigned __int64 *)&v38, v16);
      if ( v24 )
      {
        LODWORD(v38) = 64;
      }
      if ( (unsigned int)v38 >= v36 )
      {
        goto LABEL_13;
      }
LABEL_61:
      v11 = v48;
    }
  }
  return v4 & 0xFFFFFFF8;
}
