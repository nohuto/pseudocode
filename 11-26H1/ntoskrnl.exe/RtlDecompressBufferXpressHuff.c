/*
 * XREFs of RtlDecompressBufferXpressHuff
 * Callers:
 *     <none>
 * Callees:
 *     XpressBuildHuffmanDecodingTable
 */

__int64 __fastcall RtlDecompressBufferXpressHuff(
        _BYTE *a1,
        int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6,
        __int64 a7)
{
  unsigned __int16 *v7; // r14
  _BYTE *v8; // rbp
  unsigned __int64 v9; // rbx
  _BYTE *v10; // rsi
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // r15
  int v13; // eax
  __int64 v14; // r9
  int v15; // r8d
  unsigned int v16; // r8d
  _BYTE *v17; // rax
  unsigned __int64 v18; // r12
  __int16 v19; // ax
  char v20; // dl
  __int64 v21; // rcx
  char v22; // r10
  unsigned __int16 v23; // ax
  __int16 v24; // di
  char v25; // r10
  char v26; // cl
  int v27; // ecx
  int v28; // eax
  unsigned __int64 v29; // r10
  unsigned __int64 v30; // rbp
  unsigned __int64 v31; // r15
  unsigned __int64 v32; // r10
  __int64 v33; // rcx
  unsigned __int64 v34; // r11
  unsigned __int64 v35; // r11
  unsigned int v36; // edx
  int v37; // r8d
  _BYTE *v38; // rcx
  int v39; // ecx
  _DWORD *v40; // rcx
  unsigned int v41; // eax
  int v42; // edx
  char v43; // al
  int v45; // eax
  int v46; // ecx
  unsigned __int64 v47; // r10
  __int16 v48; // di
  char v49; // al
  __int64 v50; // rcx
  int v51; // eax
  char v52; // dl
  int v53; // eax
  unsigned int v54; // eax
  _BYTE *v55; // [rsp+20h] [rbp-38h]
  unsigned __int64 v57; // [rsp+90h] [rbp+38h]

  v7 = a3;
  v8 = a1;
  if ( !a7 )
  {
    return 3221225704LL;
  }
  v9 = (a7 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v10 = a1;
  v11 = (unsigned __int64)a3 + a4;
  v12 = (unsigned __int64)&a1[a2];
  v57 = v12;
LABEL_3:
  if ( (__int64)(v11 - (_QWORD)v7) < 260 )
  {
    if ( v10 != (_BYTE *)v12 )
    {
      return 3221226050LL;
    }
  }
  else
  {
    if ( (unsigned int)XpressBuildHuffmanDecodingTable(v9, (__int64)v7) )
    {
      return 3221226050LL;
    }
    v13 = v7[129];
    v14 = 16LL;
    v15 = v7[128];
    v7 += 130;
    v16 = v13 | (v15 << 16);
    v17 = v10 + 0x10000;
    if ( (unsigned __int64)(v10 + 0x10000) > v12 )
    {
      v17 = (_BYTE *)v12;
    }
    v55 = v17;
    v18 = (unsigned __int64)(v17 - 188);
    if ( v10 < v17 - 188 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v19 = *(_WORD *)(v9 + 2 * ((unsigned __int64)v16 >> 22) + 1056);
            if ( v19 <= 0 )
            {
              v16 <<= 10;
              v14 -= 10LL;
              do
              {
                v20 = v14;
                v39 = (unsigned __int64)v16 >> 31;
                v16 *= 2;
                --v14;
                v19 = *(_WORD *)(v9 + 2LL * (__int16)(v39 - v19) + 3104);
              }
              while ( v19 <= 0 );
              v22 = 1;
              LOBYTE(v21) = 1;
            }
            else
            {
              v20 = v14;
              v21 = v19 & 0xF;
              v16 <<= v21;
              v22 = v19 & 0xF;
              v14 -= v21;
            }
            v23 = (unsigned __int16)v19 >> 4;
            v24 = v23 - 256;
            v25 = v22 - v20;
            v26 = v21 - v20;
            if ( v14 < 0 )
            {
              if ( (unsigned __int64)v10 >= v18 )
              {
                v8 = a1;
                goto LABEL_64;
              }
              if ( (unsigned __int64)v7 + 1 >= v11 )
              {
                return 3221226050LL;
              }
              v42 = *v7++ << v25;
              v16 += v42;
              v14 += 16LL;
            }
            if ( v23 >= 0x100u )
            {
              break;
            }
            *v10++ = v23;
          }
          if ( v23 == 256 && v10 == (_BYTE *)v12 && (unsigned __int64)v7 >= v11 )
          {
            LODWORD(v8) = (_DWORD)a1;
            goto LABEL_45;
          }
          v27 = v23;
          v28 = (v23 - 256) % 16;
          if ( v28 == 15 )
          {
            if ( (unsigned __int64)v7 >= v11 )
            {
              return 3221226050LL;
            }
            v41 = *(unsigned __int8 *)v7;
            if ( (_BYTE)v41 == 0xFF )
            {
              if ( (unsigned __int64)(v7 + 1) >= v11 )
              {
                return 3221226050LL;
              }
              if ( *(unsigned __int16 *)((char *)v7 + 1) )
              {
                v29 = *(unsigned __int16 *)((char *)v7 + 1);
                v7 = (unsigned __int16 *)((char *)v7 + 3);
              }
              else
              {
                if ( (unsigned __int64)(v7 + 3) >= v11 )
                {
                  return 3221226050LL;
                }
                v29 = *(unsigned int *)((char *)v7 + 3);
                v7 = (unsigned __int16 *)((char *)v7 + 7);
              }
              if ( v29 < 0xF || &v10[v29 + 3] < v10 )
              {
                return 3221226050LL;
              }
            }
            else
            {
              v7 = (unsigned __int16 *)((char *)v7 + 1);
              v29 = v41 + 15LL;
            }
          }
          else
          {
            v29 = v28;
          }
          v30 = v29;
          v31 = v29;
          v32 = v29 + 3;
          v33 = (v27 - 256) / 16;
          v34 = (unsigned __int64)v16 >> (31 - (unsigned __int8)v33) >> 1;
          v16 <<= v33;
          v35 = (1LL << v33) + v34;
          v14 -= v33;
          v36 = v16;
          if ( v14 < 0 )
          {
            if ( (unsigned __int64)v10 >= v18 )
            {
              goto LABEL_47;
            }
            if ( (unsigned __int64)v7 + 1 >= v11 )
            {
              return 3221226050LL;
            }
            v37 = *v7++;
            v16 = v36 + (v37 << -(char)v14);
            v14 += 16LL;
          }
          v38 = &v10[-v35];
          if ( &v10[-v35] < a1 )
          {
            return 3221226050LL;
          }
          if ( v35 < 4 )
          {
            break;
          }
LABEL_21:
          *(_DWORD *)v10 = *(_DWORD *)v38;
          *((_DWORD *)v10 + 1) = *((_DWORD *)v38 + 1);
          if ( v32 >= 9 )
          {
            v10 += 8;
            v40 = v38 + 8;
            v32 -= 8LL;
            while ( (unsigned __int64)v10 < v18 )
            {
              *(_DWORD *)v10 = *v40;
              *((_DWORD *)v10 + 1) = v40[1];
              *((_DWORD *)v10 + 2) = v40[2];
              *((_DWORD *)v10 + 3) = v40[3];
              if ( v32 < 0x11 )
              {
                goto LABEL_22;
              }
              v10 += 16;
              v40 += 4;
              v32 -= 16LL;
            }
            v12 = v57;
            if ( (unsigned __int64)&v10[v32] <= v57 )
            {
              v8 = a1;
              qmemcpy(v10, v40, v32);
              v10 += v32;
              goto LABEL_56;
            }
            return 3221226050LL;
          }
LABEL_22:
          v12 = v57;
          v10 += v32;
        }
        *v10 = *v38;
        if ( v35 == 1 )
        {
          v10[1] = *v38;
          v43 = *v38;
        }
        else
        {
          v10[1] = v38[1];
          if ( v35 == 2 )
          {
            v32 = v31 + 1;
            v10 += 2;
            goto LABEL_40;
          }
          v43 = v38[2];
        }
        v10[2] = v43;
        v32 = v30;
        v10 += 3;
LABEL_40:
        v12 = v57;
        if ( v32 )
        {
          goto LABEL_21;
        }
      }
    }
    while ( 1 )
    {
      if ( v10 >= v17 )
      {
        goto LABEL_3;
      }
      v48 = *(_WORD *)(v9 + 2 * ((unsigned __int64)v16 >> 22) + 1056);
      if ( v48 <= 0 )
      {
        v16 <<= 10;
        v14 -= 10LL;
        do
        {
          v52 = v14;
          v53 = (unsigned __int64)v16 >> 31;
          v16 *= 2;
          --v14;
          v48 = *(_WORD *)(v9 + 2LL * (__int16)(v53 - v48) + 3104);
        }
        while ( v48 <= 0 );
        v26 = 1 - v52;
      }
      else
      {
        v49 = v14;
        v50 = v48 & 0xF;
        v16 <<= v50;
        v14 -= v50;
        v26 = v50 - v49;
      }
      v24 = ((unsigned __int16)v48 >> 4) - 256;
      if ( v14 < 0 )
      {
LABEL_64:
        if ( (unsigned __int64)v7 + 1 < v11 )
        {
          v51 = *v7++;
          v16 += v51 << v26;
          v14 += 16LL;
          goto LABEL_61;
        }
        return 3221226050LL;
      }
LABEL_61:
      if ( v24 >= 0 )
      {
        break;
      }
      *v10++ = v24;
LABEL_56:
      v17 = v55;
    }
    if ( v24 || (unsigned __int64)v7 < v11 || v10 != (_BYTE *)v12 )
    {
      v46 = v24 / 16;
      if ( (__int16)(v24 % 16) != 15 )
      {
        v47 = v24 % 16;
        goto LABEL_52;
      }
      if ( (unsigned __int64)v7 >= v11 )
      {
        return 3221226050LL;
      }
      v54 = *(unsigned __int8 *)v7;
      if ( (_BYTE)v54 != 0xFF )
      {
        v7 = (unsigned __int16 *)((char *)v7 + 1);
        v47 = v54 + 15LL;
        goto LABEL_52;
      }
      if ( (unsigned __int64)(v7 + 1) >= v11 )
      {
        return 3221226050LL;
      }
      if ( *(unsigned __int16 *)((char *)v7 + 1) )
      {
        v47 = *(unsigned __int16 *)((char *)v7 + 1);
        v7 = (unsigned __int16 *)((char *)v7 + 3);
      }
      else
      {
        if ( (unsigned __int64)(v7 + 3) >= v11 )
        {
          return 3221226050LL;
        }
        v47 = *(unsigned int *)((char *)v7 + 3);
        v7 = (unsigned __int16 *)((char *)v7 + 7);
      }
      if ( v47 >= 0xF && &v10[v47 + 3] >= v10 )
      {
LABEL_52:
        v32 = v47 + 3;
        v35 = (1LL << v46) + ((unsigned __int64)v16 >> (31 - (unsigned __int8)v46) >> 1);
        v16 <<= v46;
        v14 -= v46;
        if ( v14 < 0 )
        {
LABEL_47:
          if ( (unsigned __int64)v7 + 1 >= v11 )
          {
            return 3221226050LL;
          }
          v8 = a1;
          v45 = *v7++ << -(char)v14;
          v16 += v45;
          v14 += 16LL;
        }
        if ( &v10[-v35] >= v8 )
        {
          v12 = v57;
          if ( (unsigned __int64)&v10[v32] <= v57 )
          {
            qmemcpy(v10, &v10[-v35], v32);
            v10 += v32;
            goto LABEL_56;
          }
        }
      }
      return 3221226050LL;
    }
  }
LABEL_45:
  *a6 = (_DWORD)v10 - (_DWORD)v8;
  return 0LL;
}
