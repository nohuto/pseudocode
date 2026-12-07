/*
 * XREFs of RtlCompressBufferXpressLzStandard
 * Callers:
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
        __int64 a6)
{
  char v6; // al
  _BYTE *v7; // rsi
  unsigned __int8 *v8; // rbx
  int v9; // r14d
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // r13
  unsigned __int64 v14; // rbp
  __int64 v17; // rdi
  __int64 v18; // rcx
  unsigned __int8 *v19; // r9
  __int64 v20; // rcx
  _BYTE *v21; // rdi
  __int64 v22; // r8
  unsigned __int8 *v23; // r12
  __int64 v24; // r11
  __int64 v25; // r11
  unsigned __int64 v26; // r10
  int v27; // eax
  int v28; // ecx
  int v29; // edi
  __int64 v30; // rdi
  unsigned __int8 *v31; // rcx
  __int64 v32; // rdx
  unsigned __int8 *v33; // rcx
  unsigned __int8 *v34; // rdx
  unsigned __int64 v35; // rcx
  __int16 v36; // ax
  int v37; // eax
  _BYTE *v38; // rdi
  unsigned __int64 v39; // rax
  _BYTE *v40; // rcx
  unsigned __int64 v42; // rdx
  unsigned __int8 *v43; // rcx
  char v44; // r8
  __int64 v45; // rax
  int *v46; // rcx
  _BYTE *v47; // r8
  unsigned __int64 v48; // rdx
  __int64 v49; // rax
  unsigned __int64 XpressCallback; // rax
  _WORD *v51; // rdx
  unsigned int v52; // esi
  unsigned __int64 v53; // [rsp+20h] [rbp-68h]
  unsigned __int64 v54; // [rsp+28h] [rbp-60h]
  _QWORD v55[2]; // [rsp+38h] [rbp-50h] BYREF
  unsigned int v56; // [rsp+48h] [rbp-40h]
  int v57; // [rsp+4Ch] [rbp-3Ch]
  unsigned __int64 v58; // [rsp+90h] [rbp+8h]
  unsigned __int8 v59; // [rsp+98h] [rbp+10h]
  int v60; // [rsp+A0h] [rbp+18h]
  int *v61; // [rsp+B8h] [rbp+30h]
  unsigned __int64 v63; // [rsp+C0h] [rbp+38h]
  char *v65; // [rsp+C8h] [rbp+40h]

  v60 = (int)a3;
  v57 = 0;
  if ( a4 < 0x40 || a2 < 8 )
  {
    return 3221225507LL;
  }
  v6 = *a1;
  v7 = (char *)a3 + 5;
  v8 = a1 + 1;
  v9 = 2;
  v10 = (unsigned __int64)&a1[a2];
  v11 = (unsigned __int64)a3 + a4;
  v53 = v10;
  v54 = v11;
  v55[0] = 0LL;
  v12 = v10 - 38;
  v55[1] = 0LL;
  v63 = v10 - 38;
  v13 = v10 - 38;
  v56 = a2;
  if ( v10 < 0x26 )
  {
    v13 = (unsigned __int64)&a1[a2];
  }
  *((_BYTE *)a3 + 4) = v6;
  v58 = v13;
  if ( a2 < 0x40 )
  {
    goto LABEL_54;
  }
  v65 = 0LL;
  v14 = v11 - 41;
  v61 = a3;
  memset64((void *)a6, (unsigned __int64)a1, 0xAF6uLL);
  memset64((void *)(a6 + 22448), (unsigned __int64)a1, 0x12EEuLL);
  while ( 1 )
  {
    while ( 1 )
    {
      v17 = v8[2] + 4LL * v8[1];
      v18 = a6 + 8LL * *v8;
      v19 = *(unsigned __int8 **)(v18 + 16 * v17);
      *(_QWORD *)(v18 + 16 * v17) = v8;
      v20 = *v8;
      if ( *(_WORD *)v19 == *(_WORD *)v8 && v19[2] == v8[2] && v8 - v19 < 0x2000 )
      {
        break;
      }
      ++v8;
      *v7 = v20;
      v21 = ++v7;
      if ( v9 <= 0 )
      {
        *a3 = 2 * v9;
        v9 = 1;
        v7 = v21 + 4;
        if ( (unsigned __int64)v8 >= v13 )
        {
          a3 = (int *)v21;
          if ( (unsigned __int64)v8 >= v12 )
          {
            goto LABEL_52;
          }
          XpressCallback = RtlpMakeXpressCallback((__int64)v55, v12, (__int64)v8);
          v12 = v63;
          v13 = XpressCallback;
          v58 = XpressCallback;
        }
        v61 = (int *)v21;
        a3 = (int *)v21;
        if ( (unsigned __int64)v7 >= v14 )
        {
          goto LABEL_52;
        }
      }
      else
      {
        v9 *= 2;
      }
    }
    v22 = v19[3];
    v23 = v8;
    v24 = v8[3];
    if ( (_BYTE)v24 != (_BYTE)v22 )
    {
      v30 = v20 + 2 * v17;
      v31 = *(unsigned __int8 **)(a6 + 8 * (v30 + v24) + 22448);
      *(_QWORD *)(a6 + 8 * (v30 + v22) + 22448) = v19;
      if ( v8 - v31 >= 0x2000 || *(_DWORD *)v8 != *(_DWORD *)v31 )
      {
        v26 = v63;
        v8 += 3;
        LOWORD(v19) = (_WORD)v19 + 3;
        goto LABEL_33;
      }
      v19 = v31;
      *(_QWORD *)(a6 + 8 * (v30 + HIBYTE(*(_DWORD *)v8)) + 22448) = v8;
    }
    v25 = v19[4];
    if ( v8[4] != (_BYTE)v25 )
    {
      v32 = 2
          * ((unsigned __int8)__ROR1__(v8[1] ^ __ROL1__(v8[3] + *v8, 3), 1)
           + 4LL * (unsigned __int8)__ROL1__(*v8 ^ __ROR1__(v8[2] + v8[1] + 97, 1), 3));
      v33 = *(unsigned __int8 **)(a6 + 8 * (v32 + v8[4]) + 22448);
      *(_QWORD *)(a6 + 8 * (v32 + v25) + 22448) = v19;
      if ( v8 - v33 >= 0x2000 || *(_DWORD *)v8 != *(_DWORD *)v33 || (v45 = v8[4], (_BYTE)v45 != v33[4]) || v8 == v33 )
      {
        v26 = v63;
        v8 += 4;
        LOWORD(v19) = (_WORD)v19 + 4;
LABEL_32:
        v13 = v58;
        goto LABEL_33;
      }
      v19 = v33;
      *(_QWORD *)(a6 + 8 * (v32 + v45) + 22448) = v8;
    }
    v59 = v19[5];
    if ( v8[5] == v59 )
    {
      goto LABEL_15;
    }
    v42 = 2
        * ((unsigned __int8)(v8[2] ^ __ROL1__(*v8, v8[4]))
         + 4
         * ((unsigned __int8)__ROR1__(v8[1] ^ __ROL1__(v8[3], 3), 1)
          + (unsigned __int64)(unsigned __int8)__ROL1__(v8[4] ^ (__ROR1__(*v8, 1) + 69), 3)));
    v43 = *(unsigned __int8 **)(a6 + 8 * (v42 + v8[5]) + 22448);
    *(_QWORD *)(a6 + 8 * (v42 + v59) + 22448) = v19;
    if ( v8 - v43 >= 0x2000
      || *(_DWORD *)v8 != *(_DWORD *)v43
      || v8[4] != v43[4]
      || (v49 = v8[5], (_BYTE)v49 != v43[5])
      || v8 == v43 )
    {
      LOWORD(v19) = (_WORD)v19 + 5;
      v8 += 5;
      v26 = v63;
      goto LABEL_32;
    }
    v19 = v43;
    *(_QWORD *)(a6 + 8 * (v42 + v49) + 22448) = v8;
LABEL_15:
    v26 = v63;
    v8 += 6;
    for ( v19 += 6; ; v19 += 32 )
    {
      if ( (unsigned __int64)v8 >= v63 )
      {
        for ( ; (unsigned __int64)v8 < v53; ++v19 )
        {
          if ( *v8 != *v19 )
          {
            break;
          }
          ++v8;
        }
        goto LABEL_32;
      }
      v27 = *(_DWORD *)v8;
      v28 = *(_DWORD *)v19;
      if ( *(_DWORD *)v8 != *(_DWORD *)v19 )
      {
        break;
      }
      v28 = *((_DWORD *)v19 + 1);
      v29 = *((_DWORD *)v8 + 1);
      if ( v29 != v28 )
      {
        v8 += 4;
        v19 += 4;
LABEL_41:
        LOBYTE(v27) = v29;
        break;
      }
      v28 = *((_DWORD *)v19 + 2);
      v29 = *((_DWORD *)v8 + 2);
      if ( v29 != v28 )
      {
        v8 += 8;
        v19 += 8;
        goto LABEL_41;
      }
      v28 = *((_DWORD *)v19 + 3);
      v29 = *((_DWORD *)v8 + 3);
      if ( v29 != v28 )
      {
        v8 += 12;
        v19 += 12;
        goto LABEL_41;
      }
      v28 = *((_DWORD *)v19 + 4);
      v29 = *((_DWORD *)v8 + 4);
      if ( v29 != v28 )
      {
        v8 += 16;
        v19 += 16;
        goto LABEL_41;
      }
      v28 = *((_DWORD *)v19 + 5);
      v29 = *((_DWORD *)v8 + 5);
      if ( v29 != v28 )
      {
        v8 += 20;
        v19 += 20;
        goto LABEL_41;
      }
      v28 = *((_DWORD *)v19 + 6);
      v29 = *((_DWORD *)v8 + 6);
      if ( v29 != v28 )
      {
        v8 += 24;
        v19 += 24;
        goto LABEL_41;
      }
      v28 = *((_DWORD *)v19 + 7);
      v29 = *((_DWORD *)v8 + 7);
      if ( v29 != v28 )
      {
        v8 += 28;
        v19 += 28;
        goto LABEL_41;
      }
      v8 += 32;
    }
    if ( (_BYTE)v27 != (_BYTE)v28 )
    {
      goto LABEL_32;
    }
    if ( v8[1] != v19[1] )
    {
      ++v8;
      LOWORD(v19) = (_WORD)v19 + 1;
      goto LABEL_32;
    }
    v13 = v58;
    if ( v8[2] == v19[2] )
    {
      v8 += 3;
      LOWORD(v19) = (_WORD)v19 + 3;
    }
    else
    {
      v8 += 2;
      LOWORD(v19) = (_WORD)v19 + 2;
    }
LABEL_33:
    v34 = (unsigned __int8 *)(v8 - v23);
    v35 = v8 - v23 - 3;
    v36 = 8 * ((_WORD)v8 - (_WORD)v19) - 8;
    if ( v35 < 7 )
    {
      *(_WORD *)v7 = v36 + v35;
      v7 += 2;
      goto LABEL_35;
    }
    v38 = v7 + 2;
    *(_WORD *)v7 = v36 | 7;
    v39 = (unsigned __int64)(v34 - 10);
    if ( !v65 )
    {
      v65 = v7 + 2;
      v7 += 3;
      if ( v39 < 0xF )
      {
        *v38 = v39;
        goto LABEL_35;
      }
      *v38 = 15;
      v47 = v38 + 1;
LABEL_74:
      v48 = (unsigned __int64)(v34 - 25);
      v7 = v47 + 1;
      if ( v48 >= 0xFF )
      {
        *v47 = -1;
        v51 = v47 + 1;
        v7 = v47 + 3;
        if ( v35 >= 0x10000 )
        {
          *v51 = 0;
          *(_DWORD *)v7 = v35;
          v7 = v47 + 7;
        }
        else
        {
          *v51 = v35;
        }
      }
      else
      {
        *v47 = v48;
      }
      goto LABEL_35;
    }
    v44 = *v65;
    if ( v39 >= 0xF )
    {
      *v65 = v44 | 0xF0;
      v65 = 0LL;
      v47 = v7 + 2;
      goto LABEL_74;
    }
    v7 += 2;
    *v65 = v44 | (16 * v39);
    v65 = 0LL;
LABEL_35:
    v37 = (2 * v9) | 1;
    if ( v9 <= 0 )
    {
      v46 = v61;
      v9 = 1;
      v61 = (int *)v7;
      v7 += 4;
      *v46 = v37;
    }
    else
    {
      v9 = (2 * v9) | 1;
    }
    if ( (unsigned __int64)v8 < v13 )
    {
      goto LABEL_38;
    }
    if ( (unsigned __int64)v8 >= v26 )
    {
      break;
    }
    v13 = RtlpMakeXpressCallback((__int64)v55, v26, (__int64)v8);
    v58 = v13;
LABEL_38:
    v11 = v54;
    v12 = v63;
    a3 = v61;
    v14 = v54 - 41;
    if ( (unsigned __int64)v7 >= v54 - 41 )
    {
      goto LABEL_53;
    }
  }
  a3 = v61;
LABEL_52:
  v11 = v54;
LABEL_53:
  v10 = v53;
LABEL_54:
  if ( (unsigned __int64)v8 >= v10 )
  {
LABEL_59:
    if ( (unsigned __int64)v7 >= v11 )
    {
      return 3221225507LL;
    }
    for ( ; v9 > 0; v9 = (2 * v9) | 1 )
    {
      ;
    }
    v52 = (_DWORD)v7 - v60;
    *a3 = (2 * v9) | 1;
    *a5 = v52;
    if ( v52 < 8 )
    {
      *a5 = 8;
    }
    return 0LL;
  }
  else
  {
    while ( (unsigned __int64)v7 < v11 )
    {
      v40 = v7 + 1;
      *v7++ = *v8++;
      if ( v9 <= 0 )
      {
        *a3 = 2 * v9;
        v7 = v40 + 4;
        a3 = (int *)v40;
        v9 = 1;
      }
      else
      {
        v9 *= 2;
      }
      if ( (unsigned __int64)v8 >= v10 )
      {
        goto LABEL_59;
      }
    }
    return 3221225507LL;
  }
}
