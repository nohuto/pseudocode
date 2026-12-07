/*
 * XREFs of RtlFindSetBits
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG RtlFindSetBits(PRTL_BITMAP BitMapHeader, ULONG NumberToFind, ULONG HintIndex)
{
  unsigned int SizeOfBitMap; // ebp
  ULONG v7; // r9d
  unsigned int *Buffer; // r8
  unsigned int v9; // ecx
  ULONG v10; // r10d
  int v11; // r12d
  unsigned int *v12; // r14
  unsigned int v13; // r9d
  ULONG v14; // esi
  unsigned __int64 v15; // rbx
  unsigned int *v16; // rdx
  signed __int64 v17; // r8
  int v18; // ecx
  unsigned int *v19; // rdi
  bool v20; // zf
  __int64 v21; // rax
  ULONG v22; // r10d
  unsigned __int64 v23; // r9
  __int64 v24; // rcx
  ULONG v25; // r9d
  ULONG v26; // ecx
  __int64 v27; // rax
  unsigned __int64 v28; // r9
  unsigned int *v30; // r10
  __int64 v31; // rax
  int v32; // r8d
  unsigned int v33; // ecx
  __int64 v34; // rax
  unsigned __int64 v35; // r10
  unsigned __int64 v36; // rax
  int v37; // ecx
  char v38; // r8
  unsigned int *v39; // rcx
  unsigned int *v40; // rcx
  __int64 v41; // r8
  unsigned int v42; // r8d
  __int64 v43; // rcx
  unsigned int *v44; // [rsp+40h] [rbp+8h]
  ULONG v45; // [rsp+50h] [rbp+18h]

  SizeOfBitMap = BitMapHeader->SizeOfBitMap;
  v7 = HintIndex < BitMapHeader->SizeOfBitMap ? HintIndex : 0;
  if ( !NumberToFind )
  {
    return v7 & 0xFFFFFFF8;
  }
  Buffer = BitMapHeader->Buffer;
  v9 = SizeOfBitMap - 1;
  v44 = BitMapHeader->Buffer;
  v45 = v7;
  v10 = v7;
  v11 = ((unsigned __int8)v44 & 4) != 0LL ? 0x20 : 0;
  while ( 1 )
  {
    if ( v9 - v10 + 1 >= NumberToFind )
    {
      v12 = &Buffer[-(((unsigned __int8)v44 & 4) != 0LL)];
      v13 = v11 + v9;
      v14 = v11 + v9 - NumberToFind + 1;
      v15 = (unsigned __int64)&v12[2 * ((unsigned __int64)v14 >> 6)];
      v16 = &v12[2 * ((unsigned __int64)(v11 + v10) >> 6)];
      v17 = ~*(_QWORD *)v16 | ((1LL << ((unsigned __int8)v11 + (unsigned __int8)v10)) - 1);
      if ( NumberToFind > 0x7F )
      {
        v35 = v15 + 8;
        if ( (v14 & 0x3F) == 0 )
        {
          v35 = (unsigned __int64)&v12[2 * ((unsigned __int64)(v11 + v9 - NumberToFind + 1) >> 6)];
        }
        if ( v17 )
        {
          v16 += 2;
          if ( *(_QWORD *)v16 != -1LL )
          {
            goto LABEL_66;
          }
          _BitScanReverse64(&v36, v17);
          v37 = 63 - v36;
        }
        else
        {
          v37 = 0;
        }
        while ( 1 )
        {
          v25 = ((unsigned int)(((char *)v16 - (char *)v12) >> 3) << 6) - v37;
          if ( v25 > v14 )
          {
            goto LABEL_21;
          }
          v38 = NumberToFind - v37;
          v39 = &v16[2 * ((unsigned __int64)(NumberToFind - v37) >> 6)];
          while ( 1 )
          {
            v16 += 2;
            if ( v16 == v39 )
            {
              break;
            }
            if ( *(_QWORD *)v16 != -1LL )
            {
              goto LABEL_66;
            }
          }
          v42 = v38 & 0x3F;
          if ( !v42 )
          {
            goto LABEL_37;
          }
          v20 = !_BitScanForward64((unsigned __int64 *)&v43, ~*(_QWORD *)v16);
          if ( v20 )
          {
            LODWORD(v43) = 64;
          }
          if ( (unsigned int)v43 >= v42 )
          {
            goto LABEL_37;
          }
          do
          {
LABEL_66:
            if ( (unsigned __int64)v16 > v35 )
            {
              goto LABEL_21;
            }
            v40 = v16;
            v16 += 2;
          }
          while ( *(_QWORD *)v16 != -1LL );
          v20 = !_BitScanReverse64((unsigned __int64 *)&v41, ~*(_QWORD *)v40);
          if ( v20 )
          {
            v37 = 64;
          }
          else
          {
            v37 = 63 - v41;
          }
        }
      }
      if ( NumberToFind < 0x40 )
      {
        if ( NumberToFind <= 1 )
        {
          while ( v17 == -1 )
          {
            v16 += 2;
            if ( (unsigned __int64)v16 > v15 )
            {
              goto LABEL_21;
            }
            v17 = ~*(_QWORD *)v16;
          }
          _BitScanForward64(&v28, ~v17);
          v25 = ((unsigned int)(((char *)v16 - (char *)v12) >> 3) << 6) + v28;
LABEL_20:
          if ( v25 <= v14 )
          {
LABEL_37:
            if ( v25 != -1 )
            {
              v25 -= v11;
              return v25;
            }
            goto LABEL_22;
          }
        }
        else
        {
          v18 = 0;
          v19 = &v12[2 * ((unsigned __int64)v13 >> 6)];
          while ( v17 != -1 )
          {
LABEL_12:
            v20 = !_BitScanForward64((unsigned __int64 *)&v21, v17);
            if ( v20 )
            {
              LODWORD(v21) = 64;
            }
            if ( v18 + (int)v21 >= NumberToFind )
            {
              LODWORD(v24) = -v18;
LABEL_19:
              v25 = ((unsigned int)(((char *)v16 - (char *)v12) >> 3) << 6) + v24;
              goto LABEL_20;
            }
            v22 = NumberToFind;
            v23 = ~v17;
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
                goto LABEL_19;
              }
            }
            if ( v16 == v19 )
            {
              goto LABEL_21;
            }
            v20 = !_BitScanReverse64((unsigned __int64 *)&v27, v17);
            if ( v20 )
            {
              v18 = 64;
            }
            else
            {
              v18 = 63 - v27;
            }
            v16 += 2;
            v17 = ~*(_QWORD *)v16;
          }
          while ( 1 )
          {
            v16 += 2;
            if ( (unsigned __int64)v16 > v15 )
            {
              break;
            }
            v17 = ~*(_QWORD *)v16;
            if ( *(_QWORD *)v16 )
            {
              v18 = 0;
              goto LABEL_12;
            }
          }
        }
LABEL_21:
        v25 = -1;
LABEL_22:
        Buffer = v44;
        goto LABEL_23;
      }
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v30 = v16;
            if ( v17 >= 0 )
            {
              break;
            }
            v16 += 2;
            if ( (unsigned __int64)v16 > v15 )
            {
              goto LABEL_21;
            }
            v17 = ~*(_QWORD *)v16;
          }
          v20 = !_BitScanReverse64((unsigned __int64 *)&v31, v17);
          if ( v20 )
          {
            v32 = 64;
          }
          else
          {
            v32 = 63 - v31;
          }
          v25 = ((unsigned int)(((char *)v16 - (char *)v12) >> 3) << 6) - v32 + 64;
          if ( v25 > v14 )
          {
            goto LABEL_21;
          }
          v33 = NumberToFind - v32;
          if ( NumberToFind == v32 )
          {
            goto LABEL_37;
          }
          v16 += 2;
          v17 = ~*(_QWORD *)v16;
          if ( v33 >= 0x40 )
          {
            break;
          }
LABEL_49:
          v20 = !_BitScanForward64((unsigned __int64 *)&v34, v17);
          if ( v20 )
          {
            LODWORD(v34) = 64;
          }
          if ( (unsigned int)v34 >= v33 )
          {
            goto LABEL_37;
          }
        }
        if ( *(_QWORD *)v16 == -1LL )
        {
          v33 -= 64;
          if ( !v33 )
          {
            goto LABEL_37;
          }
          v16 = v30 + 4;
          v17 = ~*((_QWORD *)v30 + 2);
          goto LABEL_49;
        }
      }
    }
    v25 = -1;
LABEL_23:
    if ( !v45 )
    {
      return v25;
    }
    v26 = NumberToFind + HintIndex;
    if ( NumberToFind + HintIndex > SizeOfBitMap )
    {
      v26 = SizeOfBitMap;
    }
    v9 = v26 - 1;
    v10 = 0;
    v45 = 0;
  }
}
