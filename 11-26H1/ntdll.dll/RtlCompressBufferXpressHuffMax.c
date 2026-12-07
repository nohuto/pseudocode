/*
 * XREFs of RtlCompressBufferXpressHuffMax
 * Callers:
 *     RtlCompressBufferXpressHuff
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpMakeXpressCallback
 *     XpressBuildHuffmanEncodings
 *     XpressDoHuffmanPass
 */

__int64 __fastcall RtlCompressBufferXpressHuffMax(
        unsigned __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        _DWORD *a5,
        unsigned __int8 *a6)
{
  unsigned __int8 *v8; // rbp
  unsigned __int64 v10; // r15
  unsigned __int8 *v11; // rbx
  unsigned __int8 *v12; // rdx
  int *v13; // rcx
  unsigned __int8 *v14; // rsi
  unsigned __int64 v15; // r12
  int v16; // edi
  unsigned __int8 v17; // al
  __int64 v18; // rax
  unsigned __int8 *v19; // r13
  unsigned __int8 v20; // al
  __int64 v21; // rax
  int v22; // edi
  _BYTE *v23; // rax
  unsigned __int8 *v25; // r11
  __int64 v26; // r10
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned __int64 v29; // r8
  int v30; // ebp
  unsigned __int8 *v31; // rax
  unsigned __int8 *v32; // rdi
  unsigned __int8 *v33; // r15
  unsigned __int64 v34; // r11
  unsigned __int64 v35; // rsi
  unsigned __int8 *v36; // rbx
  _DWORD *i; // rax
  int v38; // edx
  int v39; // ecx
  unsigned __int64 v40; // rbx
  unsigned __int8 *v41; // rcx
  unsigned __int8 *v42; // r9
  unsigned __int8 *v43; // r10
  int v44; // r8d
  int v45; // r9d
  unsigned __int64 v46; // rdx
  __int64 v47; // rcx
  unsigned __int64 v48; // r8
  unsigned __int64 v49; // rdx
  char v50; // cl
  __int64 v51; // rax
  char *v52; // r9
  int v53; // eax
  __int64 v54; // rax
  int v55; // eax
  __int64 v56; // rax
  __int64 v57; // [rsp+30h] [rbp-88h]
  __int64 v58; // [rsp+38h] [rbp-80h]
  unsigned __int64 v59; // [rsp+40h] [rbp-78h]
  __int64 v60; // [rsp+48h] [rbp-70h]
  __int64 v61; // [rsp+50h] [rbp-68h]
  unsigned __int8 *v62; // [rsp+58h] [rbp-60h]
  unsigned __int64 v63; // [rsp+60h] [rbp-58h]
  _QWORD v64[2]; // [rsp+68h] [rbp-50h] BYREF
  unsigned int v65; // [rsp+78h] [rbp-40h]
  int v66; // [rsp+7Ch] [rbp-3Ch]
  int v68; // [rsp+C8h] [rbp+10h]
  int v69; // [rsp+D0h] [rbp+18h]
  int *v70; // [rsp+E8h] [rbp+30h]
  __int64 v72; // [rsp+F0h] [rbp+38h]
  unsigned __int64 XpressCallback; // [rsp+F8h] [rbp+40h]

  v69 = a3;
  v66 = 0;
  v8 = (unsigned __int8 *)a1;
  if ( a4 < 0x12C )
  {
    return 3221225507LL;
  }
  if ( a1 > 0x10001 )
  {
    v10 = a2 + a1;
    v61 = a2;
    v63 = a3 + a4;
    v59 = v10;
    memset_thunk_772440563353939046(a6, 0, 0x40000uLL);
    v11 = v8;
    v60 = a3;
    *((_QWORD *)a6 + 0x8000) = 0LL;
    v64[0] = 0LL;
    v64[1] = 0LL;
    v65 = a2;
    v72 = 0LL;
    while ( 1 )
    {
      v57 = 0LL;
      v58 = 0LL;
      memset_thunk_772440563353939046(a6 + 1339936, 0, 0x800uLL);
      v12 = v11 + 0x10000;
      v13 = (int *)(a6 + 1342240);
      v70 = (int *)(a6 + 1342240);
      if ( (unsigned __int64)(v11 + 0x10000) > v10 )
      {
        v12 = (unsigned __int8 *)v10;
      }
      v14 = &v11[v61];
      v62 = v12;
      v15 = (unsigned __int64)(v12 - 5);
      if ( v12 - 5 < &v11[v61] )
      {
        v14 = v12 - 5;
      }
      XpressCallback = (unsigned __int64)v14;
      if ( v11 == v8 )
      {
        v16 = 2;
        ++*(_DWORD *)&a6[4 * *v11 + 1339936];
        v17 = *v11++;
        a6[1342244] = v17;
        v18 = 1342245LL;
      }
      else
      {
        v16 = 1;
        v18 = 1342244LL;
      }
      v68 = v16;
      v19 = &a6[v18];
      if ( (unsigned __int64)v11 < v15 )
      {
        break;
      }
LABEL_11:
      while ( v11 < v12 )
      {
        ++*(_DWORD *)&a6[4 * *v11 + 1339936];
        v20 = *v11++;
        *v19 = v20;
        if ( v16 <= 0 )
        {
          *v13 = 2 * v16;
          v16 = 1;
          v13 = (int *)(v19 + 1);
          v21 = 5LL;
        }
        else
        {
          v16 *= 2;
          v21 = 1LL;
        }
        v19 += v21;
      }
      for ( ; v16 > 0; v16 = (2 * v16) | 1 )
      {
        ;
      }
      *v13 = (2 * v16) | 1;
      if ( (unsigned __int64)v11 < v10 )
      {
        v22 = 0;
      }
      else
      {
        ++*((_DWORD *)a6 + 335240);
        v22 = 1;
      }
      if ( v58
         + 4 * ((unsigned __int64)(XpressBuildHuffmanEncodings((__int64)(a6 + 1310720)) + v57 + 31) >> 5)
         + v60
         + 258 >= v63 )
      {
        return 3221225507LL;
      }
      v23 = XpressDoHuffmanPass((__int64)(a6 + 1310720), a6 + 1342240, (unsigned __int64)v19, v60, v22);
      v60 = (__int64)v23;
      if ( v22 )
      {
        *a5 = (_DWORD)v23 - v69;
        return 0LL;
      }
    }
    v25 = v11;
    v26 = (v11 - v8) % 0x20000;
    do
    {
      v27 = (unsigned __int16)(XpressHashFunction[*v25] ^ word_180192580[v25[1]] ^ word_180192780[v25[2]]);
      v28 = *(_QWORD *)&a6[8 * v27];
      *(_QWORD *)&a6[8 * v27] = v25++;
      *(_QWORD *)&a6[8 * v26 + 0x40000] = v28;
      v26 = ((_DWORD)v26 + 1) & 0x1FFFF;
    }
    while ( (unsigned __int64)v25 < v15 );
    while ( 1 )
    {
      if ( (unsigned __int64)v11 >= XpressCallback )
      {
        if ( (unsigned __int64)v11 >= v15 )
        {
          v8 = (unsigned __int8 *)a1;
          v10 = v59;
          v13 = v70;
          v12 = v62;
          goto LABEL_11;
        }
        XpressCallback = RtlpMakeXpressCallback((__int64)v64, v15, (__int64)v11);
      }
      v29 = a1;
      v30 = *(_DWORD *)v11;
      v31 = *(unsigned __int8 **)&a6[8 * ((__int64)&v11[-a1] % 0x20000) + 0x40000];
      if ( v31 + 0x10000 <= v11 )
      {
        goto LABEL_68;
      }
      if ( v30 == *(_DWORD *)v31 )
      {
        goto LABEL_32;
      }
      if ( ((v30 ^ *(_DWORD *)v31) & 0xFFFFFF) == 0 )
      {
        goto LABEL_73;
      }
      v31 = *(unsigned __int8 **)&a6[8 * ((__int64)&v31[-a1] % 0x20000) + 0x40000];
      if ( v31 + 0x10000 <= v11 )
      {
        goto LABEL_68;
      }
      if ( v30 == *(_DWORD *)v31 )
      {
        goto LABEL_32;
      }
      if ( ((v30 ^ *(_DWORD *)v31) & 0xFFFFFF) == 0 )
      {
        goto LABEL_73;
      }
      v31 = *(unsigned __int8 **)&a6[8 * ((__int64)&v31[-a1] % 0x20000) + 0x40000];
      if ( v31 + 0x10000 <= v11 )
      {
LABEL_68:
        ++v11;
        ++*(_DWORD *)&a6[4 * (unsigned __int8)v30 + 1339936];
        *v19 = v30;
        v55 = 2 * v16;
        if ( v16 <= 0 )
        {
          v16 = 1;
          v68 = 1;
          *v70 = v55;
          v70 = (int *)(v19 + 1);
          v56 = 5LL;
        }
        else
        {
          v16 *= 2;
          v68 = v55;
          v56 = 1LL;
        }
        v19 += v56;
      }
      else
      {
        if ( v30 != *(_DWORD *)v31 )
        {
          if ( ((v30 ^ *(_DWORD *)v31) & 0xFFFFFF) == 0 )
          {
LABEL_73:
            v32 = v11;
            v72 = (__int64)v31;
            v33 = v11 - 0x10000;
            v34 = 0LL;
            v35 = 3LL;
            do
            {
              v31 = *(unsigned __int8 **)&a6[8 * ((__int64)&v31[-v29] % 0x20000) + 0x40000];
              if ( v31 <= v33 )
              {
                break;
              }
              if ( v30 == *(_DWORD *)v31 )
              {
                v11 = v32;
                goto LABEL_44;
              }
LABEL_40:
              ++v34;
            }
            while ( v34 < 0xC );
            v42 = (unsigned __int8 *)v72;
            goto LABEL_57;
          }
          goto LABEL_68;
        }
LABEL_32:
        v32 = v11;
        v33 = v11 - 0x10000;
        v34 = 0LL;
        v35 = 3LL;
LABEL_44:
        v36 = v11 + 4;
        for ( i = v31 + 4; ; i += 8 )
        {
          v43 = v36 + 32;
          if ( (unsigned __int64)(v36 + 32) >= v59 )
          {
            break;
          }
          v39 = *i;
          v38 = *(_DWORD *)v36;
          if ( *(_DWORD *)v36 != *i )
          {
            goto LABEL_36;
          }
          v44 = i[1];
          v45 = *((_DWORD *)v36 + 1);
          if ( v45 != v44 )
          {
            v36 += 4;
            ++i;
            goto LABEL_34;
          }
          v44 = i[2];
          v45 = *((_DWORD *)v36 + 2);
          if ( v45 != v44 )
          {
            v36 += 8;
            i += 2;
            goto LABEL_34;
          }
          v44 = i[3];
          v45 = *((_DWORD *)v36 + 3);
          if ( v45 != v44 )
          {
            v36 += 12;
            i += 3;
            goto LABEL_34;
          }
          v44 = i[4];
          v45 = *((_DWORD *)v36 + 4);
          if ( v45 != v44 )
          {
            v36 += 16;
            i += 4;
            goto LABEL_34;
          }
          v44 = i[5];
          v45 = *((_DWORD *)v36 + 5);
          if ( v45 != v44 )
          {
            v36 += 20;
            i += 5;
            goto LABEL_34;
          }
          v44 = i[6];
          v45 = *((_DWORD *)v36 + 6);
          if ( v45 != v44 )
          {
            v36 += 24;
            i += 6;
LABEL_34:
            LOBYTE(v38) = v45;
LABEL_35:
            LOBYTE(v39) = v44;
LABEL_36:
            if ( (_BYTE)v38 == (_BYTE)v39 )
            {
              if ( v36[1] == *((_BYTE *)i + 1) )
              {
                if ( v36[2] == *((_BYTE *)i + 2) )
                {
                  v36 += 3;
                  i = (_DWORD *)((char *)i + 3);
                }
                else
                {
                  v36 += 2;
                  i = (_DWORD *)((char *)i + 2);
                }
              }
              else
              {
                ++v36;
                i = (_DWORD *)((char *)i + 1);
              }
            }
            goto LABEL_37;
          }
          v38 = *((_DWORD *)v36 + 7);
          v36 += 28;
          v44 = i[7];
          if ( v38 != v44 )
          {
            i += 7;
            goto LABEL_35;
          }
          v36 = v43;
        }
        for ( ; (unsigned __int64)v36 < v59; i = (_DWORD *)((char *)i + 1) )
        {
          if ( *v36 != *(_BYTE *)i )
          {
            break;
          }
          ++v36;
        }
LABEL_37:
        v40 = v36 - v32;
        v41 = (unsigned __int8 *)i;
        v31 = (unsigned __int8 *)i - v40;
        if ( v40 <= v35 )
        {
          v34 += v40;
LABEL_39:
          v29 = a1;
          goto LABEL_40;
        }
        v72 = (__int64)v31;
        v35 = v40;
        v42 = v31;
        if ( v41 <= v32 )
        {
          goto LABEL_39;
        }
LABEL_57:
        v11 = &v32[v35];
        v46 = v32 - v42;
        if ( v35 == 3 && v46 > 0x1000 )
        {
          v11 = v32;
          v16 = v68;
          goto LABEL_68;
        }
        if ( v46 >= 0x100 )
        {
          v47 = XpressHighBitIndexTable[v46 >> 8] + 8LL;
        }
        else
        {
          v47 = XpressHighBitIndexTable[v46];
        }
        v57 += v47;
        v48 = v35 - 3;
        v49 = v46 - (1LL << v47);
        v50 = 16 * v47;
        if ( v35 - 3 < 0xF )
        {
          *v19 = v50 + v48;
          v51 = 1LL;
          goto LABEL_62;
        }
        *v19 = v50 | 0xF;
        if ( v35 - 18 < 0xFF )
        {
          v19[1] = v35 - 18;
          v51 = 2LL;
          v48 = 1LL;
LABEL_76:
          v58 += v48;
          LOBYTE(v48) = 15;
          goto LABEL_62;
        }
        v19[1] = -1;
        if ( v48 >= 0x10000 )
        {
          *((_DWORD *)v19 + 1) = v48;
          *((_WORD *)v19 + 1) = 0;
          v48 = 7LL;
          v51 = 8LL;
          goto LABEL_76;
        }
        *((_WORD *)v19 + 1) = v48;
        v51 = 4LL;
        LOBYTE(v48) = 15;
        v58 += 3LL;
LABEL_62:
        v52 = (char *)&v19[v51];
        ++*(_DWORD *)&a6[4 * (unsigned __int8)(v48 + v50) + 1340960];
        *(_WORD *)&v19[v51] = v49;
        v53 = (2 * v68) | 1;
        if ( v68 <= 0 )
        {
          v16 = 1;
          v68 = 1;
          *v70 = v53;
          v70 = (int *)(v52 + 2);
          v54 = 6LL;
        }
        else
        {
          v16 = (2 * v68) | 1;
          v68 = v16;
          v54 = 2LL;
        }
        v19 = (unsigned __int8 *)&v52[v54];
      }
    }
  }
  return 3221225659LL;
}
