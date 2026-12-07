/*
 * XREFs of RtlCompressBufferXpressHuffStandard
 * Callers:
 *     RtlCompressBufferProgress
 *     RtlCompressBufferXpressHuff
 * Callees:
 *     memset_0
 *     RtlpMakeXpressCallback
 *     XpressBuildHuffmanEncodings
 *     XpressDoHuffmanPass
 */

__int64 __fastcall RtlCompressBufferXpressHuffStandard(
        unsigned __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        unsigned int a9)
{
  unsigned __int8 *v10; // r15
  unsigned __int64 v11; // rbx
  unsigned __int8 *v12; // rdi
  __int64 v13; // rcx
  int *v14; // rbp
  void *v15; // rax
  __int64 v16; // r14
  __int64 v17; // r12
  unsigned __int8 *v18; // r13
  unsigned __int64 XpressCallback; // r9
  int v20; // r15d
  char v21; // al
  __int64 v22; // rax
  unsigned __int64 v23; // rbx
  char v24; // al
  __int64 v25; // rax
  int v26; // ebp
  unsigned __int8 *v28; // r11
  unsigned __int8 *v29; // r14
  __int64 v30; // r8
  __int64 v31; // rcx
  unsigned __int8 *v32; // r10
  __int64 v33; // rcx
  int *v34; // rax
  __int64 v35; // rdx
  unsigned __int8 *v36; // r13
  __int64 v37; // r9
  __int64 v38; // rbp
  int v39; // eax
  int v40; // ecx
  int v41; // edx
  int v42; // r8d
  __int64 v43; // r8
  unsigned __int8 *v44; // rcx
  unsigned __int8 *v45; // r8
  unsigned __int64 v46; // rdx
  __int64 v47; // rcx
  unsigned __int64 v48; // r9
  unsigned __int64 v49; // rdx
  char v50; // cl
  __int64 v51; // rax
  _WORD *v52; // r8
  int v53; // eax
  __int64 v54; // rax
  __int64 v55; // r8
  unsigned __int8 *v56; // rdx
  unsigned __int64 v57; // r8
  unsigned __int8 *v58; // rdx
  unsigned __int64 v59; // r8
  __int64 v60; // r8
  __int64 v61; // rax
  __int64 v62; // rax
  _BYTE *v63; // rax
  int v64; // ecx
  bool v65; // zf
  char *v66; // [rsp+30h] [rbp-B8h]
  unsigned __int64 v67; // [rsp+38h] [rbp-B0h]
  __int64 v68; // [rsp+40h] [rbp-A8h]
  __int64 v69; // [rsp+48h] [rbp-A0h]
  unsigned __int64 v70; // [rsp+50h] [rbp-98h]
  unsigned __int64 v71; // [rsp+58h] [rbp-90h]
  unsigned __int8 *v72; // [rsp+60h] [rbp-88h]
  __int64 v73; // [rsp+68h] [rbp-80h]
  __int64 v74; // [rsp+70h] [rbp-78h]
  unsigned __int64 v75; // [rsp+80h] [rbp-68h]
  _QWORD v76[2]; // [rsp+88h] [rbp-60h] BYREF
  int v77; // [rsp+98h] [rbp-50h]
  int v78; // [rsp+9Ch] [rbp-4Ch]
  unsigned __int8 v80; // [rsp+F8h] [rbp+10h]
  int v81; // [rsp+100h] [rbp+18h]
  unsigned __int8 v82; // [rsp+108h] [rbp+20h]
  int *v83; // [rsp+118h] [rbp+30h]

  v81 = a3;
  v10 = (unsigned __int8 *)a1;
  v78 = 0;
  if ( a4 < 0x12C )
  {
    return 3221225507LL;
  }
  v11 = a1 + a2;
  v75 = a3 + a4;
  v70 = v11;
  v73 = a3;
  memset64((void *)a6, a1, 0xAF6uLL);
  memset64((void *)(a6 + 22448), a1, 0x12EEuLL);
  v12 = (unsigned __int8 *)a1;
  if ( !a7 || (v13 = a9, a9 > a2) )
  {
    v13 = a2;
  }
  v76[0] = a7;
  v14 = (int *)(a6 + 92736);
  v76[1] = a8;
  v15 = (void *)(a6 + 90432);
  v77 = v13;
  v74 = v13;
  do
  {
    v16 = 0LL;
    v17 = 0LL;
    v69 = 0LL;
    v68 = 0LL;
    memset_0(v15, 0, 0x800uLL);
    v18 = v12 + 0x10000;
    v83 = v14;
    if ( (unsigned __int64)(v12 + 0x10000) > v11 )
    {
      v18 = (unsigned __int8 *)v11;
    }
    XpressCallback = (unsigned __int64)&v12[v74];
    v72 = v18;
    v71 = (unsigned __int64)(v18 - 40);
    if ( v18 - 40 < &v12[v74] )
    {
      XpressCallback = (unsigned __int64)(v18 - 40);
    }
    v67 = XpressCallback;
    if ( v12 == v10 )
    {
      v20 = 2;
      ++*(_DWORD *)(a6 + 4LL * *v12 + 90432);
      v21 = *v12++;
      *(_BYTE *)(a6 + 92740) = v21;
      v22 = 92741LL;
    }
    else
    {
      v22 = 92740LL;
      v20 = 1;
    }
    v23 = v22 + a6;
    if ( v12 >= v18 - 40 )
    {
      goto LABEL_12;
    }
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v28 = v12 + 1;
            v29 = v12;
            v30 = v12[2] + 4LL * v12[1];
            v31 = a6 + 8LL * *v12;
            v32 = *(unsigned __int8 **)(v31 + 16 * v30);
            *(_QWORD *)(v31 + 16 * v30) = v12;
            v33 = *v12;
            if ( *v32 != (_BYTE)v33 || v32[1] != *v28 || v32[2] != v12[2] || v12 - v32 >= 0x10000 )
            {
              break;
            }
            v35 = v32[3];
            v36 = v12;
            v37 = v12[3];
            if ( (_BYTE)v37 != (_BYTE)v35 )
            {
              v43 = v33 + 2 * v30;
              v44 = *(unsigned __int8 **)(a6 + 8 * (v43 + v37) + 22448);
              *(_QWORD *)(a6 + 8 * (v43 + v35) + 22448) = v32;
              if ( v12 - v44 >= 0x10000 || *(_DWORD *)v12 != *(_DWORD *)v44 )
              {
LABEL_45:
                v12 += 3;
                v32 += 3;
                goto LABEL_46;
              }
              v32 = v44;
              *(_QWORD *)(a6 + 8 * (v43 + HIBYTE(*(_DWORD *)v12)) + 22448) = v12;
            }
            v38 = v32[4];
            v66 = (char *)(v12 + 4);
            v80 = v12[4];
            if ( v80 != (_BYTE)v38 )
            {
              v55 = 2
                  * ((unsigned __int8)__ROR1__(*v28 ^ __ROL1__(v12[3] + *v12, 3), 1)
                   + 4LL * (unsigned __int8)__ROL1__(*v12 ^ __ROR1__(v12[2] + *v28 + 97, 1), 3));
              v56 = *(unsigned __int8 **)(a6 + 8 * (v55 + v80) + 22448);
              *(_QWORD *)(a6 + 8 * (v55 + v38) + 22448) = v32;
              if ( v12 - v56 >= 0x10000
                || *(_DWORD *)v12 != *(_DWORD *)v56
                || (v61 = (unsigned __int8)*v66, (_BYTE)v61 != v56[4])
                || v12 == v56 )
              {
                v12 += 4;
                v32 += 4;
                goto LABEL_46;
              }
              v32 = v56;
              *(_QWORD *)(a6 + 8 * (v55 + v61) + 22448) = v12;
            }
            v82 = v32[5];
            if ( v12[5] != v82 )
            {
              v57 = 2
                  * ((unsigned __int8)(v12[2] ^ __ROL1__(*v12, *v66))
                   + 4
                   * ((unsigned __int8)__ROR1__(*v28 ^ __ROL1__(v12[3], 3), 1)
                    + (unsigned __int64)(unsigned __int8)__ROL1__(*v66 ^ (__ROR1__(*v12, 1) + 69), 3)));
              v58 = *(unsigned __int8 **)(a6 + 8 * (v57 + v12[5]) + 22448);
              *(_QWORD *)(a6 + 8 * (v57 + v82) + 22448) = v32;
              if ( v12 - v58 >= 0x10000
                || *(_DWORD *)v12 != *(_DWORD *)v58
                || *v66 != v58[4]
                || (v62 = v12[5], (_BYTE)v62 != v58[5])
                || v12 == v58 )
              {
                v32 += 5;
                v12 += 5;
                goto LABEL_46;
              }
              v32 = v58;
              *(_QWORD *)(a6 + 8 * (v57 + v62) + 22448) = v12;
            }
            v12 += 6;
            for ( v32 += 6; ; v32 += 32 )
            {
              if ( (unsigned __int64)v12 >= v70 - 40 )
              {
                for ( ; (unsigned __int64)v12 < v70; ++v32 )
                {
                  if ( *v12 != *v32 )
                  {
                    break;
                  }
                  ++v12;
                }
                goto LABEL_46;
              }
              v39 = *(_DWORD *)v32;
              v40 = *(_DWORD *)v12;
              if ( *(_DWORD *)v12 != *(_DWORD *)v32 )
              {
                break;
              }
              v41 = *((_DWORD *)v32 + 1);
              v42 = *((_DWORD *)v12 + 1);
              if ( v42 != v41 )
              {
                v12 += 4;
                v32 += 4;
LABEL_57:
                LOBYTE(v40) = v42;
                LOBYTE(v39) = v41;
                break;
              }
              v41 = *((_DWORD *)v32 + 2);
              v42 = *((_DWORD *)v12 + 2);
              if ( v42 != v41 )
              {
                v12 += 8;
                v32 += 8;
                goto LABEL_57;
              }
              v41 = *((_DWORD *)v32 + 3);
              v42 = *((_DWORD *)v12 + 3);
              if ( v42 != v41 )
              {
                v12 += 12;
                v32 += 12;
                goto LABEL_57;
              }
              v41 = *((_DWORD *)v32 + 4);
              v42 = *((_DWORD *)v12 + 4);
              if ( v42 != v41 )
              {
                v12 += 16;
                v32 += 16;
                goto LABEL_57;
              }
              v41 = *((_DWORD *)v32 + 5);
              v42 = *((_DWORD *)v12 + 5);
              if ( v42 != v41 )
              {
                v12 += 20;
                v32 += 20;
                goto LABEL_57;
              }
              v41 = *((_DWORD *)v32 + 6);
              v42 = *((_DWORD *)v12 + 6);
              if ( v42 != v41 )
              {
                v12 += 24;
                v32 += 24;
                goto LABEL_57;
              }
              v41 = *((_DWORD *)v32 + 7);
              v42 = *((_DWORD *)v12 + 7);
              if ( v42 != v41 )
              {
                v12 += 28;
                v32 += 28;
                goto LABEL_57;
              }
              v12 += 32;
            }
            if ( (_BYTE)v40 != (_BYTE)v39 )
            {
              goto LABEL_46;
            }
            if ( v12[1] == v32[1] )
            {
              if ( v12[2] == v32[2] )
              {
                goto LABEL_45;
              }
              v12 += 2;
              v32 += 2;
            }
            else
            {
              ++v12;
              ++v32;
            }
LABEL_46:
            v45 = (unsigned __int8 *)(v12 - v36);
            v46 = v12 - v32;
            if ( v12 - v36 == 3 && v46 > 0x1000 )
            {
              XpressCallback = v67;
              v14 = v83;
              break;
            }
            if ( v46 >= 0x100 )
            {
              v47 = *((unsigned __int8 *)XpressHighBitIndexTable + (v46 >> 8)) + 8LL;
            }
            else
            {
              v47 = *((unsigned __int8 *)XpressHighBitIndexTable + v46);
            }
            v48 = (unsigned __int64)(v45 - 3);
            v16 = v47 + v69;
            v49 = v46 - (1LL << v47);
            v50 = 16 * v47;
            v69 = v16;
            if ( (unsigned __int64)(v45 - 3) < 0xF )
            {
              *(_BYTE *)v23 = v50 + v48;
              v51 = 1LL;
              goto LABEL_51;
            }
            v59 = (unsigned __int64)(v45 - 18);
            *(_BYTE *)v23 = v50 | 0xF;
            if ( v59 < 0xFF )
            {
              *(_BYTE *)(v23 + 1) = v59;
              v51 = 2LL;
              v60 = 1LL;
LABEL_77:
              v68 += v60;
              LOBYTE(v48) = 15;
              goto LABEL_51;
            }
            *(_BYTE *)(v23 + 1) = -1;
            if ( v48 >= 0x10000 )
            {
              *(_DWORD *)(v23 + 4) = v48;
              *(_WORD *)(v23 + 2) = 0;
              v60 = 7LL;
              v51 = 8LL;
              goto LABEL_77;
            }
            *(_WORD *)(v23 + 2) = v48;
            v68 += 3LL;
            v51 = 4LL;
            LOBYTE(v48) = 15;
LABEL_51:
            v52 = (_WORD *)(v23 + v51);
            ++*(_DWORD *)(a6 + 4LL * (unsigned __int8)(v48 + v50) + 91456);
            v53 = (2 * v20) | 1;
            *v52 = v49;
            if ( v20 <= 0 )
            {
              v20 = 1;
              *v83 = v53;
              v83 = (int *)(v52 + 1);
              v54 = 3LL;
            }
            else
            {
              v20 = (2 * v20) | 1;
              v54 = 1LL;
            }
            XpressCallback = v67;
            v23 = (unsigned __int64)&v52[v54];
            if ( (unsigned __int64)v12 >= v67 )
            {
              if ( (unsigned __int64)v12 >= v71 )
              {
                v14 = v83;
                goto LABEL_94;
              }
              XpressCallback = RtlpMakeXpressCallback((__int64)v76, v71, (__int64)v12);
              v67 = XpressCallback;
            }
            v14 = v83;
          }
          v12 = v28;
          ++*(_DWORD *)(a6 + 4LL * *v29 + 90432);
          *(_BYTE *)v23 = *v29;
          v34 = (int *)(v23 + 1);
          if ( v20 <= 0 )
          {
            break;
          }
          ++v23;
          v20 *= 2;
        }
        v23 += 5LL;
        *v14 = 2 * v20;
        v83 = v34;
        v20 = 1;
        v14 = v34;
      }
      while ( (unsigned __int64)v28 < XpressCallback );
      if ( (unsigned __int64)v28 >= v71 )
      {
        break;
      }
      XpressCallback = RtlpMakeXpressCallback((__int64)v76, v71, (__int64)v28);
      v67 = XpressCallback;
    }
    v16 = v69;
LABEL_94:
    v18 = v72;
    v17 = v68;
LABEL_12:
    while ( v12 < v18 )
    {
      ++*(_DWORD *)(a6 + 4LL * *v12 + 90432);
      v24 = *v12++;
      *(_BYTE *)v23 = v24;
      if ( v20 <= 0 )
      {
        *v14 = 2 * v20;
        v20 = 1;
        v14 = (int *)(v23 + 1);
        v25 = 5LL;
      }
      else
      {
        v20 *= 2;
        v25 = 1LL;
      }
      v23 += v25;
    }
    for ( ; v20 > 0; v20 = (2 * v20) | 1 )
    {
      ;
    }
    *v14 = (2 * v20) | 1;
    if ( (unsigned __int64)v12 < v70 )
    {
      v26 = 0;
    }
    else
    {
      ++*(_DWORD *)(a6 + 91456);
      v26 = 1;
    }
    if ( v17 + 4 * ((v16 + XpressBuildHuffmanEncodings(a6 + 61216) + 31) >> 5) + v73 + 258 >= v75 )
    {
      return 3221225507LL;
    }
    v63 = XpressDoHuffmanPass(a6 + 61216, (unsigned __int8 *)(a6 + 92736), v23, v73, v26);
    v11 = v70;
    v64 = (int)v63;
    v10 = (unsigned __int8 *)a1;
    v65 = v26 == 0;
    v73 = (__int64)v63;
    v14 = (int *)(a6 + 92736);
    v15 = (void *)(a6 + 90432);
  }
  while ( v65 );
  *a5 = v64 - v81;
  return 0LL;
}
