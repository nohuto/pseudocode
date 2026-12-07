/*
 * XREFs of RtlDecompressBufferXpressHuffProgress
 * Callers:
 *     RtlDecompressBufferProgress
 * Callees:
 *     RtlpMakeXpressCallback
 *     XpressBuildHuffmanDecodingTable
 */

__int64 __fastcall RtlDecompressBufferXpressHuffProgress(
        _BYTE *a1,
        unsigned int a2,
        unsigned __int8 *a3,
        int a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned __int8 *v8; // r14
  _BYTE *v10; // rsi
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // r13
  _BYTE *v13; // r9
  unsigned int v14; // edi
  int v15; // eax
  __int64 v16; // r15
  int v17; // ebp
  unsigned int v18; // ebp
  _BYTE *v19; // rax
  unsigned __int64 v20; // r10
  _BYTE *v21; // r8
  __int16 v22; // bx
  char v23; // dl
  int v24; // eax
  char v25; // r12
  char v26; // cl
  char v27; // al
  __int64 v28; // rcx
  unsigned __int16 v29; // bx
  __int16 v30; // di
  unsigned __int64 XpressCallback; // rax
  int v32; // edx
  int v33; // edx
  int v34; // eax
  unsigned __int64 v35; // rbx
  unsigned __int64 v36; // rbx
  unsigned __int64 v37; // rbx
  unsigned __int64 v38; // r9
  unsigned __int64 v39; // r11
  unsigned __int64 v40; // rbx
  __int64 v41; // rdi
  int v42; // ecx
  unsigned __int64 v43; // r8
  unsigned __int64 v44; // r8
  unsigned int v45; // edx
  int v46; // ebp
  _BYTE *v47; // rcx
  unsigned __int64 v48; // r8
  char v49; // al
  _DWORD *v50; // r12
  unsigned __int64 v51; // rax
  _BYTE *v52; // rax
  void *v53; // rdi
  const void *v54; // rsi
  __int16 v55; // di
  char v56; // dl
  int v57; // eax
  char v58; // al
  __int64 v59; // rcx
  int v60; // eax
  int v61; // eax
  int v62; // edi
  unsigned __int64 v63; // rbx
  unsigned __int64 v64; // rbx
  unsigned __int64 v65; // rbx
  int v66; // eax
  unsigned __int64 v67; // [rsp+20h] [rbp-68h]
  unsigned __int64 v68; // [rsp+28h] [rbp-60h]
  _BYTE *v69; // [rsp+30h] [rbp-58h]
  unsigned __int64 v70; // [rsp+38h] [rbp-50h]
  _QWORD v71[2]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v72; // [rsp+50h] [rbp-38h]
  int v73; // [rsp+54h] [rbp-34h]
  unsigned __int64 v75; // [rsp+B8h] [rbp+30h]
  int v77; // [rsp+D0h] [rbp+48h]

  v8 = a3;
  v73 = 0;
  if ( !a6 )
  {
    return 3221225704LL;
  }
  v10 = a1;
  v11 = (a6 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v12 = (unsigned __int64)&a3[a4];
  v13 = &a1[a2];
  v75 = v11;
  v68 = (unsigned __int64)v13;
  if ( !a7 || (v14 = 4096, v77 = 4096, a2 < 0x1000) )
  {
    v14 = a2;
    v77 = a2;
  }
  v71[0] = a7;
  v71[1] = a8;
  v72 = v14;
LABEL_7:
  if ( (__int64)(v12 - (_QWORD)v8) < 260 )
  {
    if ( v10 != v13 )
    {
      return 3221226050LL;
    }
    goto LABEL_107;
  }
  if ( (unsigned int)XpressBuildHuffmanDecodingTable(v11, (__int64)v8) )
  {
    return 3221226050LL;
  }
  v15 = *((unsigned __int16 *)v8 + 129);
  v16 = 16LL;
  v17 = *((unsigned __int16 *)v8 + 128);
  v8 += 260;
  v13 = (_BYTE *)v68;
  v18 = v15 | (v17 << 16);
  v19 = v10 + 0x10000;
  if ( (unsigned __int64)(v10 + 0x10000) > v68 )
  {
    v19 = (_BYTE *)v68;
  }
  v69 = v19;
  v20 = (unsigned __int64)(v19 - 188);
  v70 = (unsigned __int64)(v19 - 188);
  if ( v10 < v19 - 188 )
  {
    v21 = &v10[v14];
    if ( v20 < (unsigned __int64)v21 )
    {
      v21 = v19 - 188;
    }
    v67 = (unsigned __int64)v21;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v22 = *(_WORD *)(v11 + 2 * ((unsigned __int64)v18 >> 22) + 1056);
          if ( v22 > 0 )
          {
            v27 = v16;
            v28 = v22 & 0xF;
            v18 <<= v28;
            v25 = (v22 & 0xF) - v16;
            v16 -= v28;
            v26 = v28 - v27;
          }
          else
          {
            v18 <<= 10;
            v16 -= 10LL;
            do
            {
              v23 = v16;
              v24 = (unsigned __int64)v18 >> 31;
              v18 *= 2;
              --v16;
              v22 = *(_WORD *)(v11 + 2LL * (__int16)(v24 - v22) + 3104);
            }
            while ( v22 <= 0 );
            v25 = 1 - v23;
            v26 = 1 - v23;
          }
          v29 = (unsigned __int16)v22 >> 4;
          v30 = v29 - 256;
          if ( v16 < 0 )
          {
            if ( v10 >= v21 )
            {
              if ( (unsigned __int64)v10 >= v20 )
              {
                v13 = (_BYTE *)v68;
                v11 = v75;
LABEL_76:
                if ( (unsigned __int64)(v8 + 1) >= v12 )
                {
                  return 3221226050LL;
                }
                v60 = *(unsigned __int16 *)v8;
                v8 += 2;
                v18 += v60 << v26;
                v16 += 16LL;
                goto LABEL_78;
              }
              XpressCallback = RtlpMakeXpressCallback((__int64)v71, v20, (__int64)v10);
              v20 = v70;
              v21 = (_BYTE *)XpressCallback;
              v67 = XpressCallback;
            }
            if ( (unsigned __int64)(v8 + 1) >= v12 )
            {
              return 3221226050LL;
            }
            v32 = *(unsigned __int16 *)v8 << v25;
            v8 += 2;
            v18 += v32;
            v16 += 16LL;
          }
          if ( v29 >= 0x100u )
          {
            break;
          }
          v11 = v75;
          *v10++ = v29;
        }
        if ( v29 == 256 && (unsigned __int64)v8 >= v12 && v10 == (_BYTE *)v68 )
        {
          goto LABEL_107;
        }
        v33 = v29;
        v34 = (v29 - 256) % 16;
        if ( v34 == 15 )
        {
          if ( (unsigned __int64)v8 >= v12 )
          {
            return 3221226050LL;
          }
          if ( *v8 == 0xFF )
          {
            if ( (unsigned __int64)(v8 + 2) >= v12 )
            {
              return 3221226050LL;
            }
            if ( *(_WORD *)(v8 + 1) )
            {
              v35 = *(unsigned __int16 *)(v8 + 1);
              v8 += 3;
            }
            else
            {
              if ( (unsigned __int64)(v8 + 6) >= v12 )
              {
                return 3221226050LL;
              }
              v35 = *(unsigned int *)(v8 + 3);
              v8 += 7;
            }
            if ( v35 < 0xF || &v10[v35 + 3] < v10 )
            {
              return 3221226050LL;
            }
            v36 = v35 - 15;
          }
          else
          {
            v36 = *v8++;
          }
          v37 = v36 + 15;
        }
        else
        {
          v37 = v34;
        }
        v38 = v37;
        v39 = v37;
        v40 = v37 + 3;
        v41 = (v33 - 256) / 16;
        v42 = (v33 - 256) / 16;
        v43 = (unsigned __int64)v18 >> (31 - (unsigned __int8)v41) >> 1;
        v18 <<= v42;
        v44 = (1LL << v42) + v43;
        v16 -= v41;
        v45 = v18;
        if ( v16 < 0 )
        {
          if ( (unsigned __int64)v10 >= v20 )
          {
            v13 = (_BYTE *)v68;
            v11 = v75;
            goto LABEL_100;
          }
          if ( (unsigned __int64)(v8 + 1) >= v12 )
          {
            return 3221226050LL;
          }
          v46 = *(unsigned __int16 *)v8;
          v8 += 2;
          v18 = v45 + (v46 << -(char)v16);
          v16 += 16LL;
        }
        v47 = &v10[-v44];
        if ( &v10[-v44] < a1 )
        {
          return 3221226050LL;
        }
        if ( v44 < 4 )
        {
          break;
        }
LABEL_58:
        v21 = (_BYTE *)v67;
        *(_DWORD *)v10 = *(_DWORD *)v47;
        *((_DWORD *)v10 + 1) = *((_DWORD *)v47 + 1);
        if ( v40 >= 9 )
        {
          v10 += 8;
          v50 = v47 + 8;
          for ( v40 -= 8LL; ; v40 -= 16LL )
          {
            if ( v10 >= v21 )
            {
              if ( (unsigned __int64)v10 >= v20 )
              {
                v13 = (_BYTE *)v68;
                v52 = &v10[v40];
                if ( (unsigned __int64)&v10[v40] <= v68 )
                {
                  v53 = v10;
                  v54 = v50;
                  v11 = v75;
                  qmemcpy(v53, v54, v40);
                  v10 = v52;
                  v19 = v69;
                  goto LABEL_69;
                }
                return 3221226050LL;
              }
              v51 = RtlpMakeXpressCallback((__int64)v71, v20, (__int64)v10);
              v20 = v70;
              v21 = (_BYTE *)v51;
              v67 = v51;
            }
            *(_DWORD *)v10 = *v50;
            *((_DWORD *)v10 + 1) = v50[1];
            *((_DWORD *)v10 + 2) = v50[2];
            *((_DWORD *)v10 + 3) = v50[3];
            if ( v40 < 0x11 )
            {
              break;
            }
            v10 += 16;
            v50 += 4;
          }
        }
        v11 = v75;
        v10 += v40;
      }
      *v10 = *v47;
      v48 = v44 - 1;
      if ( !v48 )
      {
        break;
      }
      v10[1] = v47[1];
      if ( v48 != 1 )
      {
        v49 = v47[2];
LABEL_56:
        v10[2] = v49;
        v40 = v38;
        v10 += 3;
        goto LABEL_57;
      }
      v40 = v39 + 1;
      v10 += 2;
LABEL_57:
      v21 = (_BYTE *)v67;
      v11 = v75;
      if ( v40 )
      {
        goto LABEL_58;
      }
    }
    v10[1] = *v47;
    v49 = *v47;
    goto LABEL_56;
  }
  while ( 1 )
  {
LABEL_69:
    if ( v10 >= v19 )
    {
      v14 = v77;
      goto LABEL_7;
    }
    v55 = *(_WORD *)(v11 + 2 * ((unsigned __int64)v18 >> 22) + 1056);
    if ( v55 > 0 )
    {
      v58 = v16;
      v59 = v55 & 0xF;
      v18 <<= v59;
      v16 -= v59;
      v26 = v59 - v58;
    }
    else
    {
      v18 <<= 10;
      v16 -= 10LL;
      do
      {
        v56 = v16;
        v57 = (unsigned __int64)v18 >> 31;
        v18 *= 2;
        --v16;
        v55 = *(_WORD *)(v11 + 2LL * (__int16)(v57 - v55) + 3104);
      }
      while ( v55 <= 0 );
      v26 = 1 - v56;
    }
    v30 = ((unsigned __int16)v55 >> 4) - 256;
    if ( v16 < 0 )
    {
      goto LABEL_76;
    }
LABEL_78:
    if ( v30 >= 0 )
    {
      break;
    }
    v19 = v69;
    *v10++ = v30;
  }
  if ( !v30 && (unsigned __int64)v8 >= v12 && v10 == v13 )
  {
LABEL_107:
    *a5 = (_DWORD)v10 - (_DWORD)a1;
    return 0LL;
  }
  v61 = v30 % 16;
  v62 = v30 / 16;
  if ( v61 != 15 )
  {
    v65 = v61;
    goto LABEL_97;
  }
  if ( (unsigned __int64)v8 >= v12 )
  {
    return 3221226050LL;
  }
  if ( *v8 != 0xFF )
  {
    v64 = *v8++;
LABEL_95:
    v65 = v64 + 15;
LABEL_97:
    v40 = v65 + 3;
    v44 = (1LL << v62) + ((unsigned __int64)v18 >> (31 - (unsigned __int8)v62) >> 1);
    v18 <<= v62;
    v16 -= v62;
    if ( v16 < 0 )
    {
LABEL_100:
      if ( (unsigned __int64)(v8 + 1) >= v12 )
      {
        return 3221226050LL;
      }
      v66 = *(unsigned __int16 *)v8;
      v8 += 2;
      v18 += v66 << -(char)v16;
      v16 += 16LL;
    }
    if ( &v10[-v44] < a1 || &v10[v40] > v13 )
    {
      return 3221226050LL;
    }
    v19 = v69;
    qmemcpy(v10, &v10[-v44], v40);
    v10 += v40;
    goto LABEL_69;
  }
  if ( (unsigned __int64)(v8 + 2) >= v12 )
  {
    return 3221226050LL;
  }
  if ( *(_WORD *)(v8 + 1) )
  {
    v63 = *(unsigned __int16 *)(v8 + 1);
    v8 += 3;
  }
  else
  {
    if ( (unsigned __int64)(v8 + 6) >= v12 )
    {
      return 3221226050LL;
    }
    v63 = *(unsigned int *)(v8 + 3);
    v8 += 7;
  }
  if ( v63 >= 0xF && &v10[v63 + 3] >= v10 )
  {
    v64 = v63 - 15;
    goto LABEL_95;
  }
  return 3221226050LL;
}
