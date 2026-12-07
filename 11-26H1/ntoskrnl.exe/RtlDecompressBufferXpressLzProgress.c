/*
 * XREFs of RtlDecompressBufferXpressLzProgress
 * Callers:
 *     RtlDecompressBufferProgress
 * Callees:
 *     RtlpMakeXpressCallback
 */

__int64 __fastcall RtlDecompressBufferXpressLzProgress(
        _BYTE *a1,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned int a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7)
{
  unsigned __int8 *v7; // rbx
  unsigned __int64 v8; // r11
  _BYTE *v9; // rdi
  unsigned __int64 v10; // r13
  _BYTE *v11; // r10
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // r9
  unsigned int v14; // ecx
  unsigned __int64 v15; // r8
  int v16; // esi
  unsigned __int8 *v17; // rbp
  unsigned __int64 XpressCallback; // rax
  unsigned __int8 *v19; // rbp
  int v20; // r14d
  int v21; // eax
  bool v22; // sf
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // r15
  unsigned __int8 *v25; // rsi
  unsigned __int64 v26; // r15
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // r10
  unsigned __int8 *v31; // rcx
  unsigned __int8 *v32; // rax
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // r15
  unsigned __int64 v35; // r15
  _BYTE *v36; // rcx
  signed __int64 v37; // rsi
  signed __int64 v38; // r15
  unsigned __int64 v39; // rdx
  char v40; // al
  _DWORD *v41; // rsi
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // r10
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // rdx
  unsigned __int8 *v46; // rcx
  char v47; // r15
  unsigned __int64 v48; // r15
  unsigned __int64 v49; // r15
  __int64 v50; // rax
  unsigned __int64 v51; // r15
  unsigned __int64 v52; // r15
  _BYTE *v53; // rcx
  signed __int64 v54; // rsi
  unsigned __int64 v55; // rdx
  char v56; // al
  unsigned __int64 v57; // rax
  int v58; // ecx
  int v60; // esi
  _BYTE *v61; // rax
  unsigned __int64 v62; // rcx
  __int64 v63; // rdx
  unsigned __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rsi
  __int64 v67; // r8
  __int64 v68; // r9
  __int64 v69; // r10
  unsigned __int8 *v70; // rax
  unsigned __int64 v71; // rcx
  unsigned __int8 *v72; // rdx
  unsigned __int64 v73; // rcx
  unsigned __int64 v74; // rax
  unsigned __int64 v75; // rcx
  unsigned __int8 *v76; // [rsp+20h] [rbp-78h]
  _BYTE *v77; // [rsp+28h] [rbp-70h]
  unsigned __int64 v78; // [rsp+30h] [rbp-68h]
  unsigned __int64 v79; // [rsp+38h] [rbp-60h]
  _QWORD v80[2]; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v81; // [rsp+50h] [rbp-48h]
  int v82; // [rsp+54h] [rbp-44h]

  v82 = 0;
  v7 = a3;
  v8 = (unsigned __int64)a1;
  if ( a4 < 5 )
  {
    return 3221226050LL;
  }
  v9 = a1;
  v10 = (unsigned __int64)&a3[a4];
  v11 = &a1[a2];
  v77 = v11;
  v12 = v10 - 86;
  v13 = (unsigned __int64)(v11 - 368);
  v78 = (unsigned __int64)(v11 - 368);
  if ( !a6 || (v14 = 4096, a2 < 0x1000) )
  {
    v14 = a2;
  }
  v15 = v8 + v14;
  v80[0] = a6;
  v80[1] = a7;
  v81 = v14;
  if ( v13 < v15 )
  {
    v15 = (unsigned __int64)(v11 - 368);
  }
  v76 = 0LL;
  v79 = v15;
LABEL_8:
  v16 = *(_DWORD *)v7;
  v17 = v7;
  v7 += 4;
  if ( (unsigned __int64)v7 < v12 )
  {
    if ( (unsigned __int64)v9 < v15 )
    {
      goto LABEL_12;
    }
    if ( (unsigned __int64)v9 < v13 )
    {
      XpressCallback = RtlpMakeXpressCallback((__int64)v80, v13, (__int64)v9);
      v13 = v78;
      v15 = XpressCallback;
      v8 = (unsigned __int64)a1;
      v79 = XpressCallback;
LABEL_12:
      v19 = v76;
      v20 = (2 * v16) | 1;
      if ( v16 >= 0 )
      {
        goto LABEL_13;
      }
      while ( 1 )
      {
        v23 = ((unsigned __int64)*(unsigned __int16 *)v7 >> 3) + 1;
        v24 = *(_WORD *)v7 & 7;
        if ( v24 == 7 )
        {
          v25 = v7;
          if ( v19 )
          {
            v27 = 2LL;
            v26 = (unsigned __int64)*v19 >> 4;
            v28 = 9LL;
            v19 = 0LL;
            v29 = 3LL;
            v76 = 0LL;
            v30 = 5LL;
          }
          else
          {
            v19 = v7 + 2;
            v76 = v7 + 2;
            v26 = v7[2] & 0xF;
            v27 = 3LL;
            v28 = 10LL;
            v29 = 4LL;
            v30 = 6LL;
          }
          v31 = &v7[v27];
          if ( v26 == 15 )
          {
            v32 = &v7[v28];
            v7 = v31;
            if ( (unsigned __int64)v32 >= v12 )
            {
              v15 = v79;
              v13 = v78;
              v8 = (unsigned __int64)a1;
              goto LABEL_75;
            }
            v7 = &v25[v29];
            if ( *v31 == 0xFF )
            {
              v33 = *(unsigned __int16 *)v7;
              v7 = &v25[v30];
              if ( (_WORD)v33 )
              {
                v34 = v33;
              }
              else
              {
                v34 = *(unsigned int *)v7;
                v7 = &v25[v28];
              }
              if ( v34 < 0x16 || &v9[v34 + 3] < v9 )
              {
                return 3221226050LL;
              }
              v35 = v34 - 22;
            }
            else
            {
              v35 = *v31;
            }
            v26 = v35 + 15;
          }
          else
          {
            v7 += v27;
          }
          v15 = v79;
          v24 = v26 + 7;
          v13 = v78;
          v8 = (unsigned __int64)a1;
        }
        else
        {
          v7 += 2;
        }
        v36 = &v9[-v23];
        if ( (unsigned __int64)&v9[-v23] < v8 )
        {
          return 3221226050LL;
        }
        v37 = v24;
        v38 = v24 + 3;
        if ( v23 < 4 )
        {
          break;
        }
LABEL_48:
        *(_DWORD *)v9 = *(_DWORD *)v36;
        *((_DWORD *)v9 + 1) = *((_DWORD *)v36 + 1);
        if ( v38 >= 9 )
        {
          v9 += 8;
          v41 = v36 + 8;
          for ( v38 -= 8LL; ; v38 -= 16LL )
          {
            if ( (unsigned __int64)v9 >= v15 )
            {
              if ( (unsigned __int64)v9 >= v13 )
              {
                goto LABEL_123;
              }
              v42 = RtlpMakeXpressCallback((__int64)v80, v13, (__int64)v9);
              v13 = v78;
              v15 = v42;
              v79 = v42;
            }
            *(_DWORD *)v9 = *v41;
            *((_DWORD *)v9 + 1) = v41[1];
            *((_DWORD *)v9 + 2) = v41[2];
            *((_DWORD *)v9 + 3) = v41[3];
            if ( v38 < 17 )
            {
              break;
            }
            v9 += 16;
            v41 += 4;
          }
          v8 = (unsigned __int64)a1;
        }
        v9 += v38;
LABEL_57:
        if ( v20 >= 0 )
        {
          for ( v20 *= 2; ; v20 = 16 * v21 )
          {
LABEL_13:
            if ( v20 < 0 )
            {
              *v9++ = *v7++;
              break;
            }
            v21 = v20;
            v22 = (v20 & 0x40000000) != 0;
            v20 *= 2;
            if ( v22 )
            {
              *(_WORD *)v9 = *(_WORD *)v7;
              v9 += 2;
              v7 += 2;
              break;
            }
            v20 = 4 * v21;
            *(_DWORD *)v9 = *(_DWORD *)v7;
            if ( (v21 & 0x20000000) != 0 )
            {
              v9 += 3;
              v7 += 3;
              break;
            }
            v20 = 8 * v21;
            v9 += 4;
            v7 += 4;
            if ( (v21 & 0x10000000) != 0 )
            {
              break;
            }
          }
        }
        v20 *= 2;
        if ( !v20 )
        {
          goto LABEL_8;
        }
      }
      *v9 = *v36;
      v39 = v23 - 1;
      if ( v39 )
      {
        v9[1] = v36[1];
        if ( v39 == 1 )
        {
          v38 = v37 + 1;
          v9 += 2;
          goto LABEL_47;
        }
        v40 = v36[2];
      }
      else
      {
        v9[1] = *v36;
        v40 = *v36;
      }
      v9[2] = v40;
      v38 = v37;
      v9 += 3;
LABEL_47:
      if ( !v38 )
      {
        goto LABEL_57;
      }
      goto LABEL_48;
    }
LABEL_60:
    v43 = (unsigned __int64)v77;
    goto LABEL_133;
  }
LABEL_61:
  if ( (unsigned __int64)v9 >= v15 )
  {
    if ( (unsigned __int64)v9 >= v13 )
    {
      goto LABEL_60;
    }
    v44 = RtlpMakeXpressCallback((__int64)v80, v13, (__int64)v9);
    v13 = v78;
    v15 = v44;
    v8 = (unsigned __int64)a1;
  }
  v20 = (2 * v16) | 1;
  v7 = v17 + 4;
  v19 = v76;
  if ( v16 >= 0 )
  {
    goto LABEL_108;
  }
  while ( v7 != (unsigned __int8 *)v10 )
  {
    if ( (unsigned __int64)(v7 + 1) >= v10 )
    {
      v43 = (unsigned __int64)v77;
      if ( v9 >= v77 )
      {
        goto LABEL_128;
      }
      return 3221226050LL;
    }
    v45 = *(unsigned __int16 *)v7;
    v46 = v7;
    v47 = *(_WORD *)v7;
    v7 += 2;
    v48 = v47 & 7;
    v23 = (v45 >> 3) + 1;
    if ( v48 == 7 )
    {
      if ( v19 )
      {
        v50 = 2LL;
        v49 = (unsigned __int64)*v19 >> 4;
        v19 = 0LL;
        v76 = 0LL;
      }
      else
      {
        if ( (unsigned __int64)v7 >= v10 )
        {
          return 3221226050LL;
        }
        v19 = v7;
        v49 = *v7 & 0xF;
        v76 = v7;
        v50 = 3LL;
      }
      v7 = &v46[v50];
      if ( v49 == 15 )
      {
LABEL_75:
        if ( (unsigned __int64)v7 >= v10 )
        {
          return 3221226050LL;
        }
        if ( *v7 == 0xFF )
        {
          if ( (unsigned __int64)(v7 + 2) >= v10 )
          {
            return 3221226050LL;
          }
          if ( *(_WORD *)(v7 + 1) )
          {
            v51 = *(unsigned __int16 *)(v7 + 1);
            v7 += 3;
          }
          else
          {
            if ( (unsigned __int64)(v7 + 6) >= v10 )
            {
              return 3221226050LL;
            }
            v51 = *(unsigned int *)(v7 + 3);
            v7 += 7;
          }
          if ( v51 < 0x16 || &v9[v51 + 3] < v9 )
          {
            return 3221226050LL;
          }
          v52 = v51 - 22;
        }
        else
        {
          v52 = *v7++;
        }
        v49 = v52 + 15;
      }
      v48 = v49 + 7;
    }
    v53 = &v9[-v23];
    if ( (unsigned __int64)&v9[-v23] < v8 )
    {
      return 3221226050LL;
    }
    v54 = v48;
    v38 = v48 + 3;
    if ( v23 < 4 )
    {
      *v9 = *v53;
      v55 = v23 - 1;
      if ( v55 )
      {
        v9[1] = v53[1];
        if ( v55 != 1 )
        {
          v56 = v53[2];
          goto LABEL_95;
        }
        v38 = v54 + 1;
        v9 += 2;
      }
      else
      {
        v9[1] = *v53;
        v56 = *v53;
LABEL_95:
        v9[2] = v56;
        v38 = v54;
        v9 += 3;
      }
      if ( !v38 )
      {
        goto LABEL_106;
      }
    }
    *(_DWORD *)v9 = *(_DWORD *)v53;
    *((_DWORD *)v9 + 1) = *((_DWORD *)v53 + 1);
    if ( v38 >= 9 )
    {
      v9 += 8;
      v41 = v53 + 8;
      for ( v38 -= 8LL; ; v38 -= 16LL )
      {
        if ( (unsigned __int64)v9 >= v15 )
        {
          if ( (unsigned __int64)v9 >= v13 )
          {
LABEL_123:
            v43 = (unsigned __int64)v77;
            if ( &v9[v38] <= v77 )
            {
              LODWORD(v8) = (_DWORD)a1;
              qmemcpy(v9, v41, v38);
              v9 += v38;
              goto LABEL_128;
            }
            return 3221226050LL;
          }
          v57 = RtlpMakeXpressCallback((__int64)v80, v13, (__int64)v9);
          v13 = v78;
          v15 = v57;
        }
        *(_DWORD *)v9 = *v41;
        *((_DWORD *)v9 + 1) = v41[1];
        *((_DWORD *)v9 + 2) = v41[2];
        *((_DWORD *)v9 + 3) = v41[3];
        if ( v38 < 17 )
        {
          break;
        }
        v9 += 16;
        v41 += 4;
      }
      v8 = (unsigned __int64)a1;
    }
    v9 += v38;
LABEL_106:
    if ( v20 < 0 )
    {
      goto LABEL_120;
    }
    v20 *= 2;
LABEL_108:
    while ( v20 >= 0 )
    {
      if ( (v20 & 0x40000000) != 0 )
      {
        if ( (unsigned __int64)(v7 + 1) >= v10 )
        {
          return 3221226050LL;
        }
        v20 *= 2;
        *(_WORD *)v9 = *(_WORD *)v7;
        v9 += 2;
        v7 += 2;
        goto LABEL_120;
      }
      v58 = v20;
      v20 *= 4;
      if ( v20 < 0 )
      {
        if ( (unsigned __int64)(v7 + 2) < v10 )
        {
          *(_WORD *)v9 = *(_WORD *)v7;
          v9[2] = v7[2];
          v9 += 3;
          v7 += 3;
          goto LABEL_120;
        }
        return 3221226050LL;
      }
      if ( (unsigned __int64)(v7 + 3) >= v10 )
      {
        return 3221226050LL;
      }
      v20 = 8 * v58;
      *(_DWORD *)v9 = *(_DWORD *)v7;
      v7 += 4;
      v9 += 4;
      if ( (v58 & 0x10000000) != 0 )
      {
        goto LABEL_120;
      }
      v20 = 16 * v58;
    }
    if ( (unsigned __int64)v7 >= v10 )
    {
      return 3221226050LL;
    }
    *v9++ = *v7++;
LABEL_120:
    v20 *= 2;
    if ( !v20 )
    {
      if ( (unsigned __int64)(v7 + 3) >= v10 )
      {
        return 3221226050LL;
      }
      v16 = *(_DWORD *)v7;
      v17 = v7;
      goto LABEL_61;
    }
  }
  v43 = (unsigned __int64)v77;
  while ( 1 )
  {
LABEL_128:
    if ( v20 >= 0 )
    {
      v20 *= 2;
      goto LABEL_134;
    }
LABEL_130:
    while ( 1 )
    {
      v20 *= 2;
      if ( v20 )
      {
        break;
      }
      if ( (unsigned __int64)(v7 + 3) >= v10 )
      {
        return 3221226050LL;
      }
      v16 = *(_DWORD *)v7;
      v17 = v7;
LABEL_133:
      v20 = (2 * v16) | 1;
      v7 = v17 + 4;
      if ( v16 < 0 )
      {
        break;
      }
LABEL_134:
      while ( v20 >= 0 )
      {
        if ( (unsigned __int64)(v7 + 2) > v10 || (unsigned __int64)(v9 + 2) > v43 )
        {
          return 3221226050LL;
        }
        v60 = v20;
        v22 = (v20 & 0x40000000) != 0;
        v20 *= 2;
        *(_WORD *)v9 = *(_WORD *)v7;
        v9 += 2;
        v7 += 2;
        if ( v22 )
        {
          goto LABEL_130;
        }
        v20 = 4 * v60;
      }
      if ( (unsigned __int64)v7 >= v10 || (unsigned __int64)v9 >= v43 )
      {
        return 3221226050LL;
      }
      *v9++ = *v7++;
    }
    if ( v7 == (unsigned __int8 *)v10 )
    {
      break;
    }
    if ( (unsigned __int64)(v7 + 1) >= v10 )
    {
      if ( (unsigned __int64)v9 < v43 )
      {
        return 3221226050LL;
      }
      break;
    }
    v61 = v7 + 2;
    v8 = (unsigned __int64)*(unsigned __int16 *)v7 >> 3;
    v62 = *(_WORD *)v7 & 7;
    if ( v62 == 7 )
    {
      if ( v76 )
      {
        v65 = 2LL;
        v64 = (unsigned __int64)*v76 >> 4;
        v66 = 4LL;
        v67 = 5LL;
        v76 = 0LL;
        v68 = 8LL;
        v63 = 3LL;
        v69 = 9LL;
      }
      else
      {
        if ( (unsigned __int64)v61 >= v10 )
        {
          return 3221226050LL;
        }
        v63 = 4LL;
        v76 = v7 + 2;
        v64 = *v61 & 0xF;
        v65 = 3LL;
        v66 = 5LL;
        v67 = 6LL;
        v68 = 9LL;
        v69 = 10LL;
      }
      v70 = &v7[v65];
      if ( v64 == 15 )
      {
        if ( (unsigned __int64)v70 >= v10 )
        {
          return 3221226050LL;
        }
        v71 = *v70;
        v72 = &v7[v63];
        if ( (_BYTE)v71 == 0xFF )
        {
          if ( (unsigned __int64)&v7[v66] >= v10 )
          {
            return 3221226050LL;
          }
          if ( *(_WORD *)v72 )
          {
            v73 = *(unsigned __int16 *)v72;
            v7 += v67;
          }
          else
          {
            if ( (unsigned __int64)&v7[v68] >= v10 )
            {
              return 3221226050LL;
            }
            v73 = *(unsigned int *)&v7[v67];
            v7 += v69;
          }
          if ( v73 < 0x16 || &v9[v73 + 3] < v9 )
          {
            return 3221226050LL;
          }
          v71 = v73 - 22;
        }
        else
        {
          v7 = v72;
        }
        v64 = v71 + 15;
      }
      else
      {
        v7 = v70;
      }
      v43 = (unsigned __int64)v77;
      v62 = v64 + 7;
    }
    else
    {
      v7 += 2;
    }
    v74 = v8 + 1;
    LODWORD(v8) = (_DWORD)a1;
    if ( &v9[-v74] < a1 )
    {
      return 3221226050LL;
    }
    v75 = v62 + 3;
    if ( (unsigned __int64)&v9[v75] > v43 )
    {
      return 3221226050LL;
    }
    qmemcpy(v9, &v9[-v74], v75);
    v9 += v75;
  }
  *a5 = (_DWORD)v9 - v8;
  return 0LL;
}
