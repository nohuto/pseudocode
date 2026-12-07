/*
 * XREFs of RtlCompressBufferXpressHuffStandard
 * Callers:
 *     RtlCompressBufferXpressHuff
 * Callees:
 *     memset$thunk$772440563353939046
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
        __int64 a6)
{
  unsigned __int8 *v7; // rbx
  __int64 v8; // r14
  unsigned __int64 v9; // rbp
  unsigned __int8 *v10; // rdi
  void *v11; // rax
  __int64 v12; // r12
  unsigned __int8 *v13; // rax
  int *v14; // r9
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // r13
  int v17; // r15d
  char v18; // al
  __int64 v19; // rax
  unsigned __int64 v20; // rbx
  char v21; // al
  __int64 v22; // rax
  int v23; // ebp
  _BYTE *v24; // rax
  bool v25; // zf
  unsigned __int8 *v27; // r11
  unsigned __int8 *v28; // r14
  __int64 v29; // r8
  __int64 v30; // rcx
  unsigned __int8 *v31; // r10
  __int64 v32; // rcx
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rbp
  __int64 v36; // r9
  __int64 v37; // r12
  __int64 v38; // r13
  _BYTE *i; // r10
  int v40; // eax
  int v41; // ecx
  signed __int64 v42; // r8
  unsigned __int64 v43; // rdx
  __int64 v44; // rcx
  unsigned __int64 v45; // r9
  unsigned __int64 v46; // rdx
  char v47; // cl
  __int64 v48; // rax
  unsigned __int64 v49; // r8
  int v50; // eax
  __int64 v51; // rax
  int *v52; // rax
  __int64 v53; // r8
  unsigned __int8 *v54; // rcx
  int v55; // edx
  int v56; // r8d
  int v57; // edx
  int v58; // r8d
  int v59; // edx
  int v60; // r8d
  int v61; // edx
  int v62; // r8d
  int v63; // edx
  int v64; // r8d
  int v65; // edx
  int v66; // r8d
  __int64 v67; // rdx
  unsigned __int8 *v68; // rcx
  __int64 v69; // rax
  unsigned __int64 v70; // r8
  unsigned __int8 *v71; // rdx
  __int64 v72; // rax
  unsigned __int64 XpressCallback; // rax
  unsigned __int64 v74; // r8
  __int64 v75; // r8
  __int64 v76; // [rsp+30h] [rbp-A8h]
  __int64 v77; // [rsp+38h] [rbp-A0h]
  _BYTE *v78; // [rsp+40h] [rbp-98h]
  unsigned __int64 v79; // [rsp+48h] [rbp-90h]
  char *v80; // [rsp+50h] [rbp-88h]
  __int64 v81; // [rsp+58h] [rbp-80h]
  unsigned __int64 v82; // [rsp+70h] [rbp-68h]
  unsigned __int64 v83; // [rsp+78h] [rbp-60h]
  _QWORD v84[2]; // [rsp+80h] [rbp-58h] BYREF
  unsigned int v85; // [rsp+90h] [rbp-48h]
  int v86; // [rsp+94h] [rbp-44h]
  int v88; // [rsp+E8h] [rbp+10h]
  int v89; // [rsp+F0h] [rbp+18h]
  unsigned __int64 v90; // [rsp+108h] [rbp+30h]
  int *v92; // [rsp+110h] [rbp+38h]
  unsigned __int64 v94; // [rsp+118h] [rbp+40h]

  v89 = a3;
  v86 = 0;
  v7 = (unsigned __int8 *)a1;
  if ( a4 >= 0x12C )
  {
    v81 = a2;
    v8 = a3;
    v78 = (_BYTE *)a3;
    v84[0] = 0LL;
    v9 = a2 + a1;
    v84[1] = 0LL;
    v79 = v9;
    v83 = a3 + a4;
    v85 = a2;
    memset64((void *)a6, a1, 0xAF6uLL);
    memset64((void *)(a6 + 22448), a1, 0x12EEuLL);
    v10 = (unsigned __int8 *)a1;
    v11 = (void *)(a6 + 90432);
    while ( 1 )
    {
      v76 = 0LL;
      v77 = 0LL;
      v12 = 0LL;
      memset_thunk_772440563353939046(v11, 0, 0x800uLL);
      v13 = v10 + 0x10000;
      v14 = (int *)(a6 + 92736);
      v92 = (int *)(a6 + 92736);
      if ( (unsigned __int64)(v10 + 0x10000) > v9 )
      {
        v13 = (unsigned __int8 *)v9;
      }
      v15 = (unsigned __int64)&v10[v81];
      v82 = (unsigned __int64)v13;
      v16 = (unsigned __int64)(v13 - 40);
      v94 = (unsigned __int64)(v13 - 40);
      if ( v13 - 40 < &v10[v81] )
      {
        v15 = (unsigned __int64)(v13 - 40);
      }
      v90 = v15;
      if ( v10 == v7 )
      {
        v17 = 2;
        ++*(_DWORD *)(a6 + 4LL * *v10 + 90432);
        v18 = *v10++;
        *(_BYTE *)(a6 + 92740) = v18;
        v19 = 92741LL;
      }
      else
      {
        v17 = 1;
        v19 = 92740LL;
      }
      v88 = v17;
      v20 = v19 + a6;
      if ( (unsigned __int64)v10 >= v16 )
      {
        goto LABEL_10;
      }
      while ( 2 )
      {
        while ( 2 )
        {
          v27 = v10 + 1;
          v28 = v10;
          v29 = v10[2] + 4LL * v10[1];
          v30 = a6 + 8LL * *v10;
          v31 = *(unsigned __int8 **)(v30 + 16 * v29);
          *(_QWORD *)(v30 + 16 * v29) = v10;
          v32 = *v10;
          if ( *v31 != (_BYTE)v32 || v31[1] != *v27 || v31[2] != v10[2] || v10 - v31 >= 0x10000 )
          {
LABEL_48:
            v10 = v27;
            ++*(_DWORD *)(a6 + 4LL * *v28 + 90432);
            *(_BYTE *)v20 = *v28;
            v52 = (int *)(v20 + 1);
            if ( v17 > 0 )
            {
              ++v20;
              v88 = 2 * v17;
              v17 *= 2;
              continue;
            }
            v20 += 5LL;
            *v14 = 2 * v17;
            v92 = v52;
            v17 = 1;
            v88 = 1;
            v14 = v52;
            if ( (unsigned __int64)v27 < v15 )
            {
              continue;
            }
            if ( (unsigned __int64)v27 < v16 )
            {
              XpressCallback = RtlpMakeXpressCallback((__int64)v84, v16, (__int64)v27);
              v14 = v92;
              v15 = XpressCallback;
              v90 = XpressCallback;
              continue;
            }
            v12 = v76;
            goto LABEL_106;
          }
          break;
        }
        v33 = v10[3];
        v34 = v31[3];
        if ( (_BYTE)v33 != (_BYTE)v34 )
        {
          v53 = v32 + 2 * v29;
          v54 = *(unsigned __int8 **)(a6 + 8 * (v53 + v33) + 22448);
          *(_QWORD *)(a6 + 8 * (v53 + v34) + 22448) = v31;
          if ( v10 - v54 >= 0x10000 || *(_DWORD *)v10 != *(_DWORD *)v54 )
          {
            v10 += 3;
            i = v31 + 3;
            goto LABEL_39;
          }
          v31 = v54;
          *(_QWORD *)(a6 + 8 * (v53 + HIBYTE(*(_DWORD *)v10)) + 22448) = v10;
        }
        v35 = v10[4];
        v36 = v31[4];
        v80 = (char *)(v10 + 4);
        if ( (_BYTE)v35 != (_BYTE)v36 )
        {
          v67 = 2
              * ((unsigned __int8)__ROR1__(*v27 ^ __ROL1__(v10[3] + *v10, 3), 1)
               + 4LL * (unsigned __int8)__ROL1__(*v10 ^ __ROR1__(v10[2] + *v27 + 97, 1), 3));
          v68 = *(unsigned __int8 **)(a6 + 8 * (v67 + v35) + 22448);
          *(_QWORD *)(a6 + 8 * (v67 + v36) + 22448) = v31;
          if ( v10 - v68 >= 0x10000
            || *(_DWORD *)v10 != *(_DWORD *)v68
            || (v69 = v10[4], (_BYTE)v69 != v68[4])
            || v10 == v68 )
          {
            v10 += 4;
            i = v31 + 4;
LABEL_38:
            v15 = v90;
            goto LABEL_39;
          }
          v31 = v68;
          *(_QWORD *)(a6 + 8 * (v67 + v69) + 22448) = v10;
        }
        v37 = v31[5];
        v38 = v10[5];
        if ( (_BYTE)v38 != (_BYTE)v37 )
        {
          v70 = 2
              * ((unsigned __int8)(v10[2] ^ __ROL1__(*v10, *v80))
               + 4
               * ((unsigned __int8)__ROR1__(*v27 ^ __ROL1__(v10[3], 3), 1)
                + (unsigned __int64)(unsigned __int8)__ROL1__(*v80 ^ (__ROR1__(*v10, 1) + 69), 3)));
          v71 = *(unsigned __int8 **)(a6 + 8 * (v70 + v38) + 22448);
          *(_QWORD *)(a6 + 8 * (v70 + v37) + 22448) = v31;
          if ( v10 - v71 >= 0x10000
            || *(_DWORD *)v10 != *(_DWORD *)v71
            || *v80 != v71[4]
            || (v72 = v10[5], (_BYTE)v72 != v71[5])
            || v10 == v71 )
          {
            v10 += 5;
            i = v31 + 5;
            goto LABEL_38;
          }
          v31 = v71;
          *(_QWORD *)(a6 + 8 * (v70 + v72) + 22448) = v10;
        }
        v10 += 6;
        for ( i = v31 + 6; ; i += 32 )
        {
          if ( (unsigned __int64)v10 >= v79 - 40 )
          {
            for ( ; (unsigned __int64)v10 < v79; ++i )
            {
              if ( *v10 != *i )
              {
                break;
              }
              ++v10;
            }
            goto LABEL_38;
          }
          v40 = *(_DWORD *)i;
          v41 = *(_DWORD *)v10;
          if ( *(_DWORD *)v10 != *(_DWORD *)i )
          {
            goto LABEL_35;
          }
          v55 = *((_DWORD *)i + 1);
          v56 = *((_DWORD *)v10 + 1);
          if ( v56 != v55 )
          {
            v10 += 4;
            i += 4;
            goto LABEL_88;
          }
          v55 = *((_DWORD *)i + 2);
          v56 = *((_DWORD *)v10 + 2);
          if ( v56 != v55 )
          {
            v10 += 8;
            i += 8;
LABEL_88:
            LOBYTE(v41) = v56;
            LOBYTE(v40) = v55;
            goto LABEL_35;
          }
          v57 = *((_DWORD *)i + 3);
          v58 = *((_DWORD *)v10 + 3);
          if ( v58 != v57 )
          {
            v10 += 12;
            LOBYTE(v41) = v58;
            i += 12;
            LOBYTE(v40) = v57;
            goto LABEL_35;
          }
          v59 = *((_DWORD *)i + 4);
          v60 = *((_DWORD *)v10 + 4);
          if ( v60 != v59 )
          {
            v10 += 16;
            LOBYTE(v41) = v60;
            i += 16;
            LOBYTE(v40) = v59;
            goto LABEL_35;
          }
          v61 = *((_DWORD *)i + 5);
          v62 = *((_DWORD *)v10 + 5);
          if ( v62 != v61 )
          {
            v10 += 20;
            LOBYTE(v41) = v62;
            i += 20;
            LOBYTE(v40) = v61;
            goto LABEL_35;
          }
          v63 = *((_DWORD *)i + 6);
          v64 = *((_DWORD *)v10 + 6);
          if ( v64 != v63 )
          {
            v10 += 24;
            LOBYTE(v41) = v64;
            i += 24;
            LOBYTE(v40) = v63;
            goto LABEL_35;
          }
          v65 = *((_DWORD *)i + 7);
          v66 = *((_DWORD *)v10 + 7);
          if ( v66 != v65 )
          {
            break;
          }
          v10 += 32;
        }
        v10 += 28;
        LOBYTE(v41) = v66;
        i += 28;
        LOBYTE(v40) = v65;
LABEL_35:
        if ( (_BYTE)v41 != (_BYTE)v40 )
        {
          goto LABEL_38;
        }
        if ( v10[1] != i[1] )
        {
          ++v10;
          ++i;
          goto LABEL_38;
        }
        v15 = v90;
        if ( v10[2] == i[2] )
        {
          v10 += 3;
          i += 3;
        }
        else
        {
          v10 += 2;
          i += 2;
        }
LABEL_39:
        v42 = v10 - v28;
        v43 = v10 - i;
        if ( v10 - v28 == 3 && v43 > 0x1000 )
        {
          v17 = v88;
          v14 = v92;
          v16 = v94;
          goto LABEL_48;
        }
        if ( v43 >= 0x100 )
        {
          v44 = XpressHighBitIndexTable[v43 >> 8] + 8LL;
        }
        else
        {
          v44 = XpressHighBitIndexTable[v43];
        }
        v45 = v42 - 3;
        v12 = v44 + v76;
        v46 = v43 - (1LL << v44);
        v47 = 16 * v44;
        v76 = v12;
        if ( (unsigned __int64)(v42 - 3) < 0xF )
        {
          *(_BYTE *)v20 = v47 + v45;
          v48 = 1LL;
          goto LABEL_44;
        }
        v74 = v42 - 18;
        *(_BYTE *)v20 = v47 | 0xF;
        if ( v74 < 0xFF )
        {
          *(_BYTE *)(v20 + 1) = v74;
          v48 = 2LL;
          v75 = 1LL;
          goto LABEL_86;
        }
        *(_BYTE *)(v20 + 1) = -1;
        if ( v45 >= 0x10000 )
        {
          *(_DWORD *)(v20 + 4) = v45;
          *(_WORD *)(v20 + 2) = 0;
          v75 = 7LL;
          v48 = 8LL;
LABEL_86:
          v77 += v75;
          LOBYTE(v45) = 15;
        }
        else
        {
          *(_WORD *)(v20 + 2) = v45;
          v77 += 3LL;
          v48 = 4LL;
          LOBYTE(v45) = 15;
        }
LABEL_44:
        v49 = v20 + v48;
        ++*(_DWORD *)(a6 + 4LL * (unsigned __int8)(v45 + v47) + 91456);
        *(_WORD *)(v20 + v48) = v46;
        v50 = (2 * v88) | 1;
        if ( v88 <= 0 )
        {
          v17 = 1;
          v88 = 1;
          *v92 = v50;
          v92 = (int *)(v49 + 2);
          v51 = 6LL;
        }
        else
        {
          v17 = (2 * v88) | 1;
          v88 = v17;
          v51 = 2LL;
        }
        v20 = v51 + v49;
        if ( (unsigned __int64)v10 < v15 )
        {
LABEL_47:
          v14 = v92;
          v16 = v94;
          continue;
        }
        break;
      }
      if ( (unsigned __int64)v10 < v94 )
      {
        v15 = RtlpMakeXpressCallback((__int64)v84, v94, (__int64)v10);
        v90 = v15;
        goto LABEL_47;
      }
      v14 = v92;
LABEL_106:
      v8 = (__int64)v78;
LABEL_10:
      while ( (unsigned __int64)v10 < v82 )
      {
        ++*(_DWORD *)(a6 + 4LL * *v10 + 90432);
        v21 = *v10++;
        *(_BYTE *)v20 = v21;
        if ( v17 <= 0 )
        {
          *v14 = 2 * v17;
          v17 = 1;
          v14 = (int *)(v20 + 1);
          v22 = 5LL;
        }
        else
        {
          v17 *= 2;
          v22 = 1LL;
        }
        v20 += v22;
      }
      for ( ; v17 > 0; v17 = (2 * v17) | 1 )
      {
        ;
      }
      *v14 = (2 * v17) | 1;
      if ( (unsigned __int64)v10 < v79 )
      {
        v23 = 0;
      }
      else
      {
        ++*(_DWORD *)(a6 + 91456);
        v23 = 1;
      }
      if ( v8 + v77 + 4 * ((unsigned __int64)(v12 + XpressBuildHuffmanEncodings(a6 + 61216) + 31) >> 5) + 258 >= v83 )
      {
        return 3221225507LL;
      }
      v24 = XpressDoHuffmanPass(a6 + 61216, (unsigned __int8 *)(a6 + 92736), v20, v8, v23);
      v7 = (unsigned __int8 *)a1;
      v8 = (__int64)v24;
      v78 = v24;
      v25 = v23 == 0;
      v9 = v79;
      v11 = (void *)(a6 + 90432);
      if ( !v25 )
      {
        *a5 = v8 - v89;
        return 0LL;
      }
    }
  }
  return 3221225507LL;
}
