/*
 * XREFs of RtlCompressBufferXpressHuffMax
 * Callers:
 *     RtlCompressBufferProgress
 *     RtlCompressBufferXpressHuff
 * Callees:
 *     memset_0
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
        unsigned __int8 *a6,
        __int64 a7,
        __int64 a8,
        unsigned int a9)
{
  unsigned int v9; // edi
  unsigned __int8 *v11; // rbp
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // r13
  unsigned __int8 *v15; // rbx
  unsigned __int8 *v16; // rcx
  int *v17; // r8
  unsigned __int64 v18; // r15
  __int64 v19; // rax
  int v20; // r14d
  unsigned __int8 *v21; // rdi
  int v22; // ebp
  unsigned __int8 *v24; // r11
  __int64 v25; // r10
  unsigned __int16 v26; // r8
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  unsigned __int64 XpressCallback; // r15
  int v30; // r8d
  unsigned __int8 *v31; // rcx
  int v32; // eax
  __int64 v33; // rax
  unsigned __int8 *v34; // r15
  unsigned __int8 *v35; // r13
  __int64 v36; // r11
  unsigned __int64 v37; // r12
  unsigned __int8 *v38; // r9
  unsigned __int64 v39; // rdx
  __int64 v40; // rcx
  unsigned __int64 v41; // r8
  unsigned __int64 v42; // rdx
  char v43; // cl
  __int64 v44; // rax
  char *v45; // r9
  int v46; // eax
  __int64 v47; // rax
  unsigned __int8 *v48; // rbx
  _DWORD *i; // rcx
  unsigned __int8 *v50; // rbp
  int v51; // eax
  int v52; // edx
  int v53; // r10d
  unsigned __int64 v54; // rbx
  unsigned __int8 *v55; // rax
  _BYTE *v56; // rax
  bool v57; // zf
  unsigned __int8 v58; // al
  unsigned __int8 v59; // al
  __int64 v60; // rax
  int v61; // r9d
  unsigned __int8 *v62; // [rsp+30h] [rbp-98h]
  unsigned __int64 v63; // [rsp+38h] [rbp-90h]
  unsigned __int64 v64; // [rsp+40h] [rbp-88h]
  __int64 v65; // [rsp+48h] [rbp-80h]
  __int64 v66; // [rsp+50h] [rbp-78h]
  unsigned __int64 v67; // [rsp+58h] [rbp-70h]
  __int64 v68; // [rsp+60h] [rbp-68h]
  unsigned __int64 v69; // [rsp+68h] [rbp-60h]
  unsigned __int8 *v70; // [rsp+70h] [rbp-58h]
  _QWORD v71[2]; // [rsp+78h] [rbp-50h] BYREF
  unsigned int v72; // [rsp+88h] [rbp-40h]
  int v73; // [rsp+8Ch] [rbp-3Ch]
  int v75; // [rsp+E0h] [rbp+18h]
  int *v76; // [rsp+F8h] [rbp+30h]

  v75 = a3;
  v9 = a2;
  v73 = 0;
  v11 = (unsigned __int8 *)a1;
  if ( a4 < 0x12C )
  {
    return 3221225507LL;
  }
  if ( a1 > 0x10001 )
  {
    v13 = a2 + a1;
    v14 = a3 + a4;
    v67 = v13;
    v69 = v14;
    memset_0(a6, 0, 0x40000uLL);
    v15 = v11;
    v68 = a3;
    *((_QWORD *)a6 + 0x8000) = 0LL;
    if ( a7 && a9 <= v9 )
    {
      v9 = a9;
    }
    else
    {
      a9 = v9;
    }
    v71[0] = a7;
    v71[1] = a8;
    v72 = v9;
    v62 = 0LL;
    while ( 1 )
    {
      v65 = 0LL;
      v66 = 0LL;
      memset_0(a6 + 1339936, 0, 0x800uLL);
      v16 = v15 + 0x10000;
      v17 = (int *)(a6 + 1342240);
      v76 = (int *)(a6 + 1342240);
      if ( (unsigned __int64)(v15 + 0x10000) > v13 )
      {
        v16 = (unsigned __int8 *)v13;
      }
      v18 = (unsigned __int64)&v15[v9];
      v70 = v16;
      v64 = (unsigned __int64)(v16 - 5);
      if ( (unsigned __int64)(v16 - 5) < v18 )
      {
        v18 = (unsigned __int64)(v16 - 5);
      }
      v63 = v18;
      if ( v15 == v11 )
      {
        v20 = 2;
        ++*(_DWORD *)&a6[4 * *v15 + 1339936];
        v58 = *v15++;
        a6[1342244] = v58;
        v19 = 1342245LL;
      }
      else
      {
        v19 = 1342244LL;
        v20 = 1;
      }
      v21 = &a6[v19];
      if ( v15 < v16 - 5 )
      {
        v24 = v15;
        v25 = (v15 - v11) % 0x20000;
        do
        {
          v26 = XpressHashFunction[*v24] ^ word_140018940[v24[1]] ^ word_140018B40[v24[2]];
          v27 = *(_QWORD *)&a6[8 * v26];
          *(_QWORD *)&a6[8 * v26] = v24++;
          v28 = v64;
          *(_QWORD *)&a6[8 * v25 + 0x40000] = v27;
          v25 = ((_DWORD)v25 + 1) & 0x1FFFF;
        }
        while ( (unsigned __int64)v24 < v64 );
LABEL_23:
        XpressCallback = v63;
        while ( 1 )
        {
          if ( (unsigned __int64)v15 >= XpressCallback )
          {
            if ( (unsigned __int64)v15 >= v28 )
            {
              v13 = v67;
              v14 = v69;
              v16 = v70;
              v17 = v76;
              break;
            }
            XpressCallback = RtlpMakeXpressCallback((__int64)v71, v28, (__int64)v15);
            v63 = XpressCallback;
          }
          v30 = *(_DWORD *)v15;
          v31 = *(unsigned __int8 **)&a6[8 * ((v15 - v11) % 0x20000) + 0x40000];
          if ( v31 + 0x10000 <= v15 )
          {
            goto LABEL_26;
          }
          if ( v30 == *(_DWORD *)v31 )
          {
LABEL_62:
            v34 = v15;
            v35 = v15 - 0x10000;
            v36 = 0LL;
            v37 = 3LL;
            while ( 1 )
            {
              v48 = v15 + 4;
              for ( i = v31 + 4; ; i += 8 )
              {
                v50 = v48 + 32;
                if ( (unsigned __int64)(v48 + 32) >= v67 )
                {
                  break;
                }
                v51 = *(_DWORD *)v48;
                v52 = *i;
                if ( *(_DWORD *)v48 != *i )
                {
                  goto LABEL_50;
                }
                v52 = *((_DWORD *)v48 + 1);
                v53 = i[1];
                if ( v52 != v53 )
                {
                  v48 += 4;
                  ++i;
                  goto LABEL_49;
                }
                v52 = *((_DWORD *)v48 + 2);
                v53 = i[2];
                if ( v52 != v53 )
                {
                  v48 += 8;
                  i += 2;
                  goto LABEL_49;
                }
                v52 = *((_DWORD *)v48 + 3);
                v53 = i[3];
                if ( v52 != v53 )
                {
                  v48 += 12;
                  i += 3;
                  goto LABEL_49;
                }
                v52 = *((_DWORD *)v48 + 4);
                v53 = i[4];
                if ( v52 != v53 )
                {
                  v48 += 16;
                  i += 4;
                  goto LABEL_49;
                }
                v52 = *((_DWORD *)v48 + 5);
                v53 = i[5];
                if ( v52 != v53 )
                {
                  v48 += 20;
                  i += 5;
LABEL_49:
                  LOBYTE(v51) = v52;
                  LOBYTE(v52) = v53;
                  goto LABEL_50;
                }
                v52 = *((_DWORD *)v48 + 6);
                v53 = i[6];
                if ( v52 != v53 )
                {
                  v48 += 24;
                  i += 6;
                  goto LABEL_49;
                }
                v51 = *((_DWORD *)v48 + 7);
                v48 += 28;
                v61 = i[7];
                if ( v51 != v61 )
                {
                  i += 7;
                  LOBYTE(v52) = v61;
LABEL_50:
                  if ( (_BYTE)v51 == (_BYTE)v52 )
                  {
                    if ( v48[1] == *((_BYTE *)i + 1) )
                    {
                      if ( v48[2] == *((_BYTE *)i + 2) )
                      {
                        v48 += 3;
                        i = (_DWORD *)((char *)i + 3);
                      }
                      else
                      {
                        v48 += 2;
                        i = (_DWORD *)((char *)i + 2);
                      }
                    }
                    else
                    {
                      ++v48;
                      i = (_DWORD *)((char *)i + 1);
                    }
                  }
                  goto LABEL_51;
                }
                v48 = v50;
              }
              for ( ; (unsigned __int64)v48 < v67; i = (_DWORD *)((char *)i + 1) )
              {
                if ( *v48 != *(_BYTE *)i )
                {
                  break;
                }
                ++v48;
              }
LABEL_51:
              v54 = v48 - v34;
              v55 = (unsigned __int8 *)i;
              v31 = (unsigned __int8 *)i - v54;
              if ( v54 > v37 )
              {
                v62 = v31;
                v37 = v54;
                v38 = v31;
                if ( v55 > v34 )
                {
LABEL_34:
                  v15 = &v34[v37];
                  v39 = v34 - v38;
                  if ( (unsigned __int64)(v34 - v38) > 0x1000 && v37 == 3 )
                  {
                    v11 = (unsigned __int8 *)a1;
                    v15 = v34;
                    XpressCallback = v63;
                    goto LABEL_26;
                  }
                  if ( v39 >= 0x100 )
                  {
                    v40 = *((unsigned __int8 *)XpressHighBitIndexTable + (v39 >> 8)) + 8LL;
                  }
                  else
                  {
                    v40 = *((unsigned __int8 *)XpressHighBitIndexTable + v39);
                  }
                  v65 += v40;
                  v41 = v37 - 3;
                  v42 = v39 - (1LL << v40);
                  v43 = 16 * v40;
                  if ( v37 - 3 >= 0xF )
                  {
                    *v21 = v43 | 0xF;
                    if ( v37 - 18 >= 0xFF )
                    {
                      v21[1] = -1;
                      if ( v41 >= 0x10000 )
                      {
                        *((_DWORD *)v21 + 1) = v41;
                        *((_WORD *)v21 + 1) = 0;
                        v41 = 7LL;
                        v44 = 8LL;
                      }
                      else
                      {
                        *((_WORD *)v21 + 1) = v41;
                        v44 = 4LL;
                        v41 = 3LL;
                      }
                    }
                    else
                    {
                      v21[1] = v37 - 18;
                      v44 = 2LL;
                      v41 = 1LL;
                    }
                    v66 += v41;
                    LOBYTE(v41) = 15;
                  }
                  else
                  {
                    *v21 = v43 + v41;
                    v44 = 1LL;
                  }
                  v45 = (char *)&v21[v44];
                  ++*(_DWORD *)&a6[4 * (unsigned __int8)(v41 + v43) + 1340960];
                  v46 = (2 * v20) | 1;
                  *(_WORD *)v45 = v42;
                  if ( v20 <= 0 )
                  {
                    v20 = 1;
                    *v76 = v46;
                    v76 = (int *)(v45 + 2);
                    v47 = 6LL;
                  }
                  else
                  {
                    v20 = (2 * v20) | 1;
                    v47 = 2LL;
                  }
                  v11 = (unsigned __int8 *)a1;
                  v21 = (unsigned __int8 *)&v45[v47];
                  v28 = v64;
                  goto LABEL_23;
                }
              }
              else
              {
                v36 += v54;
              }
              v11 = (unsigned __int8 *)a1;
              do
              {
                if ( (unsigned __int64)++v36 >= 0xC )
                {
LABEL_33:
                  v38 = v62;
                  goto LABEL_34;
                }
LABEL_32:
                v31 = *(unsigned __int8 **)&a6[8 * ((v31 - v11) % 0x20000) + 0x40000];
                if ( v31 <= v35 )
                {
                  goto LABEL_33;
                }
              }
              while ( v30 != *(_DWORD *)v31 );
              v15 = v34;
            }
          }
          if ( ((v30 ^ *(_DWORD *)v31) & 0xFFFFFF) == 0 )
          {
            goto LABEL_31;
          }
          v31 = *(unsigned __int8 **)&a6[8 * ((v31 - v11) % 0x20000) + 0x40000];
          if ( v31 + 0x10000 > v15 )
          {
            if ( v30 == *(_DWORD *)v31 )
            {
              goto LABEL_62;
            }
            if ( ((v30 ^ *(_DWORD *)v31) & 0xFFFFFF) == 0 )
            {
              goto LABEL_31;
            }
            v31 = *(unsigned __int8 **)&a6[8 * ((v31 - v11) % 0x20000) + 0x40000];
            if ( v31 + 0x10000 > v15 )
            {
              if ( v30 == *(_DWORD *)v31 )
              {
                goto LABEL_62;
              }
              if ( ((v30 ^ *(_DWORD *)v31) & 0xFFFFFF) == 0 )
              {
LABEL_31:
                v34 = v15;
                v62 = v31;
                v35 = v15 - 0x10000;
                v36 = 0LL;
                v37 = 3LL;
                goto LABEL_32;
              }
            }
          }
LABEL_26:
          ++v15;
          ++*(_DWORD *)&a6[4 * (unsigned __int8)v30 + 1339936];
          *v21 = v30;
          v32 = 2 * v20;
          if ( v20 <= 0 )
          {
            v20 = 1;
            *v76 = v32;
            v76 = (int *)(v21 + 1);
            v33 = 5LL;
          }
          else
          {
            v20 *= 2;
            v33 = 1LL;
          }
          v21 += v33;
          v28 = v64;
        }
      }
      while ( v15 < v16 )
      {
        ++*(_DWORD *)&a6[4 * *v15 + 1339936];
        v59 = *v15++;
        *v21 = v59;
        if ( v20 <= 0 )
        {
          *v17 = 2 * v20;
          v20 = 1;
          v17 = (int *)(v21 + 1);
          v60 = 5LL;
        }
        else
        {
          v20 *= 2;
          v60 = 1LL;
        }
        v21 += v60;
      }
      for ( ; v20 > 0; v20 = (2 * v20) | 1 )
      {
        ;
      }
      *v17 = (2 * v20) | 1;
      if ( (unsigned __int64)v15 >= v13 )
      {
        ++*((_DWORD *)a6 + 335240);
        v22 = 1;
      }
      else
      {
        v22 = 0;
      }
      if ( v66 + 4 * ((XpressBuildHuffmanEncodings((__int64)(a6 + 1310720)) + v65 + 31) >> 5) + v68 + 258 >= v14 )
      {
        return 3221225507LL;
      }
      v56 = XpressDoHuffmanPass((__int64)(a6 + 1310720), a6 + 1342240, (unsigned __int64)v21, v68, v22);
      v9 = a9;
      v57 = v22 == 0;
      v11 = (unsigned __int8 *)a1;
      v68 = (__int64)v56;
      if ( !v57 )
      {
        *a5 = (_DWORD)v56 - v75;
        return 0LL;
      }
    }
  }
  return 3221225659LL;
}
