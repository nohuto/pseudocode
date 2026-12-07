/*
 * XREFs of RtlCompressBufferXpressLzStandard
 * Callers:
 *     RtlCompressBufferProgress
 *     RtlCompressBufferXpressLz
 * Callees:
 *     RtlpMakeXpressCallback
 */

__int64 __fastcall RtlCompressBufferXpressLzStandard(
        _BYTE *a1,
        unsigned int a2,
        int *a3,
        unsigned int a4,
        unsigned int *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        unsigned int a9)
{
  int v9; // r12d
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r11
  unsigned int v13; // ecx
  _BYTE *v14; // rsi
  unsigned __int8 *v15; // rbx
  unsigned __int64 v16; // r13
  char v17; // al
  int v18; // r14d
  _BYTE *v19; // rax
  unsigned int v20; // esi
  unsigned __int64 v22; // rbp
  __int64 v25; // rdi
  __int64 v26; // rcx
  unsigned __int8 *v27; // r9
  __int64 v28; // rcx
  _BYTE *v29; // rdi
  __int64 v30; // r8
  unsigned __int8 *v31; // r12
  __int64 v32; // rbp
  __int64 v33; // rbp
  __int64 v34; // r8
  unsigned __int64 v35; // r10
  int v36; // eax
  int v37; // ecx
  int v38; // edi
  __int64 v39; // rcx
  unsigned __int8 *v40; // rdi
  __int64 v41; // rdx
  unsigned __int8 *v42; // rcx
  unsigned __int8 *v43; // rdx
  unsigned __int64 v44; // rcx
  __int16 v45; // ax
  int v46; // eax
  _BYTE *v47; // rdi
  unsigned __int64 v48; // rax
  char v49; // r8
  unsigned __int64 v50; // rdx
  unsigned __int8 *v51; // rcx
  __int64 v52; // rax
  _BYTE *v53; // r8
  unsigned __int64 v54; // rdx
  int *v55; // rcx
  __int64 v56; // rax
  _WORD *v57; // rdx
  unsigned __int64 XpressCallback; // rax
  char *v59; // [rsp+28h] [rbp-80h]
  unsigned __int64 v60; // [rsp+30h] [rbp-78h]
  unsigned __int8 *v61; // [rsp+38h] [rbp-70h]
  _QWORD v62[2]; // [rsp+48h] [rbp-60h] BYREF
  unsigned int v63; // [rsp+58h] [rbp-50h]
  int v64; // [rsp+5Ch] [rbp-4Ch]
  unsigned __int64 v65; // [rsp+B0h] [rbp+8h]
  int v66; // [rsp+C0h] [rbp+18h]
  unsigned __int8 v67; // [rsp+C8h] [rbp+20h]
  int *v68; // [rsp+D8h] [rbp+30h]

  v66 = (int)a3;
  v64 = 0;
  v9 = (int)a3;
  if ( a4 < 0x40 || a2 < 8 )
  {
    return 3221225507LL;
  }
  v11 = (unsigned __int64)a3 + a4;
  v61 = &a1[a2];
  v60 = v11;
  v12 = (unsigned __int64)(v61 - 38);
  if ( !a7 || (v13 = a9, a9 > a2) )
  {
    v13 = a2;
  }
  v14 = (char *)a3 + 5;
  v15 = a1 + 1;
  v16 = (unsigned __int64)&a1[v13];
  v62[1] = a8;
  v17 = *a1;
  v62[0] = a7;
  v18 = 2;
  if ( v12 < v16 )
  {
    v16 = (unsigned __int64)(v61 - 38);
  }
  v63 = v13;
  v65 = v16;
  *((_BYTE *)a3 + 4) = v17;
  if ( a2 < 0x40 )
  {
    goto LABEL_8;
  }
  v22 = v11 - 41;
  v59 = 0LL;
  v68 = a3;
  memset64((void *)a6, (unsigned __int64)a1, 0xAF6uLL);
  memset64((void *)(a6 + 22448), (unsigned __int64)a1, 0x12EEuLL);
  while ( 1 )
  {
    while ( 1 )
    {
      v25 = v15[2] + 4LL * v15[1];
      v26 = a6 + 8LL * *v15;
      v27 = *(unsigned __int8 **)(v26 + 16 * v25);
      *(_QWORD *)(v26 + 16 * v25) = v15;
      v28 = *v15;
      if ( *(_WORD *)v27 == *(_WORD *)v15 && v27[2] == v15[2] && v15 - v27 < 0x2000 )
      {
        break;
      }
      ++v15;
      *v14 = v28;
      v29 = ++v14;
      if ( v18 <= 0 )
      {
        *a3 = 2 * v18;
        v18 = 1;
        v14 = v29 + 4;
        if ( (unsigned __int64)v15 >= v16 )
        {
          a3 = (int *)v29;
          if ( (unsigned __int64)v15 >= v12 )
          {
            goto LABEL_100;
          }
          XpressCallback = RtlpMakeXpressCallback((__int64)v62, v12, (__int64)v15);
          v12 = (unsigned __int64)(v61 - 38);
          v16 = XpressCallback;
          v65 = XpressCallback;
        }
        v68 = (int *)v29;
        a3 = (int *)v29;
        if ( (unsigned __int64)v14 >= v22 )
        {
          goto LABEL_100;
        }
      }
      else
      {
        v18 *= 2;
      }
    }
    v30 = v15[3];
    v31 = v15;
    v32 = v27[3];
    if ( (_BYTE)v30 != (_BYTE)v32 )
    {
      v39 = v28 + 2 * v25;
      v40 = *(unsigned __int8 **)(a6 + 8 * (v39 + v30) + 22448);
      *(_QWORD *)(a6 + 8 * (v39 + v32) + 22448) = v27;
      if ( v15 - v40 >= 0x2000 || *(_DWORD *)v15 != *(_DWORD *)v40 )
      {
        v35 = (unsigned __int64)(v61 - 38);
        v15 += 3;
        LOWORD(v27) = (_WORD)v27 + 3;
        goto LABEL_44;
      }
      v27 = v40;
      *(_QWORD *)(a6 + 8 * (v39 + HIBYTE(*(_DWORD *)v15)) + 22448) = v15;
    }
    v33 = v27[4];
    v34 = v15[4];
    if ( (_BYTE)v34 != (_BYTE)v33 )
    {
      v41 = 2
          * ((unsigned __int8)__ROR1__(v15[1] ^ __ROL1__(v15[3] + *v15, 3), 1)
           + 4LL * (unsigned __int8)__ROL1__(*v15 ^ __ROR1__(v15[2] + v15[1] + 97, 1), 3));
      v42 = *(unsigned __int8 **)(a6 + 8 * (v41 + v34) + 22448);
      *(_QWORD *)(a6 + 8 * (v41 + v33) + 22448) = v27;
      if ( v15 - v42 >= 0x2000 || *(_DWORD *)v15 != *(_DWORD *)v42 || (v52 = v15[4], (_BYTE)v52 != v42[4]) || v15 == v42 )
      {
        LOWORD(v27) = (_WORD)v27 + 4;
        v15 += 4;
        v35 = (unsigned __int64)(v61 - 38);
LABEL_43:
        v16 = v65;
        goto LABEL_44;
      }
      v27 = v42;
      *(_QWORD *)(a6 + 8 * (v41 + v52) + 22448) = v15;
    }
    v67 = v27[5];
    if ( v15[5] == v67 )
    {
      goto LABEL_28;
    }
    v50 = 2
        * ((unsigned __int8)(v15[2] ^ __ROL1__(*v15, v15[4]))
         + 4
         * ((unsigned __int8)__ROR1__(v15[1] ^ __ROL1__(v15[3], 3), 1)
          + (unsigned __int64)(unsigned __int8)__ROL1__(v15[4] ^ (__ROR1__(*v15, 1) + 69), 3)));
    v51 = *(unsigned __int8 **)(a6 + 8 * (v50 + v15[5]) + 22448);
    *(_QWORD *)(a6 + 8 * (v50 + v67) + 22448) = v27;
    if ( v15 - v51 >= 0x2000
      || *(_DWORD *)v15 != *(_DWORD *)v51
      || v15[4] != v51[4]
      || (v56 = v15[5], (_BYTE)v56 != v51[5])
      || v15 == v51 )
    {
      LOWORD(v27) = (_WORD)v27 + 5;
      v15 += 5;
      v35 = (unsigned __int64)(v61 - 38);
      goto LABEL_43;
    }
    v27 = v51;
    *(_QWORD *)(a6 + 8 * (v50 + v56) + 22448) = v15;
LABEL_28:
    v35 = (unsigned __int64)(v61 - 38);
    v15 += 6;
    for ( v27 += 6; ; v27 += 32 )
    {
      if ( v15 >= v61 - 38 )
      {
        for ( ; v15 < v61; ++v27 )
        {
          if ( *v15 != *v27 )
          {
            break;
          }
          ++v15;
        }
        goto LABEL_43;
      }
      v36 = *(_DWORD *)v15;
      v37 = *(_DWORD *)v27;
      if ( *(_DWORD *)v15 != *(_DWORD *)v27 )
      {
        break;
      }
      v37 = *((_DWORD *)v15 + 1);
      v38 = *((_DWORD *)v27 + 1);
      if ( v37 != v38 )
      {
        v15 += 4;
        v27 += 4;
LABEL_52:
        LOBYTE(v36) = v37;
        LOBYTE(v37) = v38;
        break;
      }
      v37 = *((_DWORD *)v15 + 2);
      v38 = *((_DWORD *)v27 + 2);
      if ( v37 != v38 )
      {
        v15 += 8;
        v27 += 8;
        goto LABEL_52;
      }
      v37 = *((_DWORD *)v15 + 3);
      v38 = *((_DWORD *)v27 + 3);
      if ( v37 != v38 )
      {
        v15 += 12;
        v27 += 12;
        goto LABEL_52;
      }
      v37 = *((_DWORD *)v15 + 4);
      v38 = *((_DWORD *)v27 + 4);
      if ( v37 != v38 )
      {
        v15 += 16;
        v27 += 16;
        goto LABEL_52;
      }
      v37 = *((_DWORD *)v15 + 5);
      v38 = *((_DWORD *)v27 + 5);
      if ( v37 != v38 )
      {
        v15 += 20;
        v27 += 20;
        goto LABEL_52;
      }
      v37 = *((_DWORD *)v15 + 6);
      v38 = *((_DWORD *)v27 + 6);
      if ( v37 != v38 )
      {
        v15 += 24;
        v27 += 24;
        goto LABEL_52;
      }
      v37 = *((_DWORD *)v15 + 7);
      v38 = *((_DWORD *)v27 + 7);
      if ( v37 != v38 )
      {
        v15 += 28;
        v27 += 28;
        goto LABEL_52;
      }
      v15 += 32;
    }
    if ( (_BYTE)v36 != (_BYTE)v37 )
    {
      goto LABEL_43;
    }
    if ( v15[1] != v27[1] )
    {
      ++v15;
      LOWORD(v27) = (_WORD)v27 + 1;
      goto LABEL_43;
    }
    v16 = v65;
    if ( v15[2] == v27[2] )
    {
      v15 += 3;
      LOWORD(v27) = (_WORD)v27 + 3;
    }
    else
    {
      v15 += 2;
      LOWORD(v27) = (_WORD)v27 + 2;
    }
LABEL_44:
    v43 = (unsigned __int8 *)(v15 - v31);
    v44 = v15 - v31 - 3;
    v45 = 8 * ((_WORD)v15 - (_WORD)v27) - 8;
    if ( v44 < 7 )
    {
      *(_WORD *)v14 = v45 + v44;
      v14 += 2;
      goto LABEL_46;
    }
    v47 = v14 + 2;
    *(_WORD *)v14 = v45 | 7;
    v48 = (unsigned __int64)(v43 - 10);
    if ( !v59 )
    {
      v59 = v14 + 2;
      v14 += 3;
      if ( v48 < 0xF )
      {
        *v47 = v48;
        goto LABEL_46;
      }
      *v47 = 15;
      v53 = v47 + 1;
LABEL_77:
      v54 = (unsigned __int64)(v43 - 25);
      v14 = v53 + 1;
      if ( v54 >= 0xFF )
      {
        *v53 = -1;
        v57 = v53 + 1;
        v14 = v53 + 3;
        if ( v44 >= 0x10000 )
        {
          *v57 = 0;
          *(_DWORD *)v14 = v44;
          v14 = v53 + 7;
        }
        else
        {
          *v57 = v44;
        }
      }
      else
      {
        *v53 = v54;
      }
      goto LABEL_46;
    }
    v49 = *v59;
    if ( v48 >= 0xF )
    {
      *v59 = v49 | 0xF0;
      v59 = 0LL;
      v53 = v14 + 2;
      goto LABEL_77;
    }
    v14 += 2;
    *v59 = v49 | (16 * v48);
    v59 = 0LL;
LABEL_46:
    v46 = (2 * v18) | 1;
    if ( v18 <= 0 )
    {
      v55 = v68;
      v18 = 1;
      v68 = (int *)v14;
      v14 += 4;
      *v55 = v46;
    }
    else
    {
      v18 = (2 * v18) | 1;
    }
    if ( (unsigned __int64)v15 < v16 )
    {
      goto LABEL_49;
    }
    if ( (unsigned __int64)v15 >= v35 )
    {
      break;
    }
    v16 = RtlpMakeXpressCallback((__int64)v62, v35, (__int64)v15);
    v65 = v16;
LABEL_49:
    v11 = v60;
    v12 = (unsigned __int64)(v61 - 38);
    a3 = v68;
    v22 = v60 - 41;
    if ( (unsigned __int64)v14 >= v60 - 41 )
    {
      goto LABEL_101;
    }
  }
  a3 = v68;
LABEL_100:
  v11 = v60;
LABEL_101:
  v9 = v66;
LABEL_8:
  if ( v15 >= v61 )
  {
LABEL_13:
    if ( (unsigned __int64)v14 >= v11 )
    {
      return 3221225507LL;
    }
    for ( ; v18 > 0; v18 = (2 * v18) | 1 )
    {
      ;
    }
    v20 = (_DWORD)v14 - v9;
    *a3 = (2 * v18) | 1;
    *a5 = v20;
    if ( v20 < 8 )
    {
      *a5 = 8;
    }
    return 0LL;
  }
  else
  {
    while ( (unsigned __int64)v14 < v11 )
    {
      *v14 = *v15++;
      v19 = ++v14;
      if ( v18 <= 0 )
      {
        *a3 = 2 * v18;
        v14 = v19 + 4;
        a3 = (int *)v19;
        v18 = 1;
      }
      else
      {
        v18 *= 2;
      }
      if ( v15 >= v61 )
      {
        goto LABEL_13;
      }
    }
    return 3221225507LL;
  }
}
