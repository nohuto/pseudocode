/*
 * XREFs of EtwpValidatePayloadFilter
 * Callers:
 *     EtwpAllocatePayloadFilterData
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpValidatePayloadFilter(_QWORD *a1, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int16 v5; // dx
  int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // r10
  int v9; // r13d
  int v10; // ecx
  unsigned __int64 v11; // rdi
  __int64 v12; // r11
  int v13; // edx
  unsigned int v14; // r15d
  __int64 v15; // rbx
  int v16; // ecx
  unsigned int v17; // r12d
  __int64 v18; // rsi
  int v19; // edx
  __int64 v20; // r14
  __int64 v21; // rbp
  unsigned int v22; // r15d
  int v23; // ecx
  int v24; // r8d
  unsigned int v25; // r12d
  unsigned int v26; // edx
  __int64 v27; // rdi
  __int64 v28; // r10
  _WORD *v29; // r11
  int v30; // edx
  __int64 v31; // rbx
  unsigned int v32; // eax
  unsigned int v33; // ebp
  unsigned int i; // ecx
  unsigned int v35; // esi
  int v36; // ecx
  unsigned int v37; // ebx
  unsigned int v38; // r10d
  unsigned __int16 *v39; // rdx
  unsigned int v40; // r11d
  unsigned int v41; // ecx
  _WORD *v42; // rcx
  unsigned __int64 v43; // rdx
  _WORD *v44; // rcx
  _BYTE *v45; // rcx
  unsigned __int64 j; // rdx
  _BYTE *v47; // rcx
  int v48; // eax
  unsigned int v49; // r14d
  int v51; // [rsp+0h] [rbp-D8h]
  int v52; // [rsp+4h] [rbp-D4h]
  unsigned int v53; // [rsp+Ch] [rbp-CCh]
  int v54; // [rsp+10h] [rbp-C8h]
  unsigned __int16 *v55; // [rsp+18h] [rbp-C0h]
  unsigned int v56; // [rsp+20h] [rbp-B8h]
  _WORD *v57; // [rsp+28h] [rbp-B0h]
  _BYTE *v58; // [rsp+30h] [rbp-A8h]
  __int64 v59; // [rsp+38h] [rbp-A0h]
  __int64 v60; // [rsp+40h] [rbp-98h]
  __int64 v61; // [rsp+48h] [rbp-90h]
  __int64 v62; // [rsp+60h] [rbp-78h]
  int v63; // [rsp+F0h] [rbp+18h]
  int v64; // [rsp+F8h] [rbp+20h]

  if ( a3 < 0x50 )
  {
    return 3221225485LL;
  }
  if ( a2[1] != a3 )
  {
    return 3221225485LL;
  }
  if ( a3 > 0x1000 )
  {
    return 3221225485LL;
  }
  v5 = *a2;
  if ( (v5 & 0xFFF) != 0xA66 )
  {
    return 3221225485LL;
  }
  if ( v5 >> 12 != 1 )
  {
    return 3221225485LL;
  }
  v6 = a2[2];
  if ( (unsigned __int16)v6 > 0xAAu || a2[3] )
  {
    return 3221225485LL;
  }
  v7 = *a1 - *((_QWORD *)a2 + 2);
  if ( *a1 == *((_QWORD *)a2 + 2) )
  {
    v7 = a1[1] - *((_QWORD *)a2 + 3);
  }
  if ( v7 )
  {
    return 3221225485LL;
  }
  v8 = a2[16];
  v9 = a2[2];
  v10 = 24 * v6;
  if ( (_DWORD)v8 != 24 * v6 + 56 )
  {
    return 3221225485LL;
  }
  v11 = a2[17];
  v12 = a2[18];
  v13 = v10 + v11;
  if ( (_DWORD)v12 != v10 + (_DWORD)v11 + 56 )
  {
    return 3221225485LL;
  }
  v14 = a2[19];
  v15 = a2[20];
  v16 = v13 + v14;
  if ( (_DWORD)v15 != v13 + v14 + 56 )
  {
    return 3221225485LL;
  }
  v17 = a2[21];
  v18 = a2[22];
  v19 = v16 + v17;
  if ( (_DWORD)v18 != v16 + v17 + 56 )
  {
    return 3221225485LL;
  }
  v20 = a2[23];
  v21 = a2[24];
  if ( (_DWORD)v21 != v19 + (_DWORD)v20 + 56 )
  {
    return 3221225485LL;
  }
  v54 = a2[25];
  if ( a3 != v19 + (_DWORD)v20 + v54 + 56
    || v11 != 12 * (v11 / 0xC)
    || (v14 & 3) != 0
    || (v17 & 3) != 0
    || (v20 & 1) != 0
    || (v8 & 3) != 0
    || (v12 & 3) != 0
    || (v15 & 3) != 0
    || (v18 & 3) != 0 )
  {
    return 3221225485LL;
  }
  v22 = v14 >> 2;
  v64 = 0;
  v23 = 0;
  v63 = 0;
  v24 = 0;
  v51 = 0;
  v25 = v17 >> 2;
  v26 = (unsigned int)v11 / 0xC;
  v27 = (__int64)a2 + v8;
  v56 = v26;
  v28 = (__int64)a2 + v12;
  v57 = (unsigned __int16 *)((char *)a2 + v18);
  v55 = a2 + 28;
  v29 = (unsigned __int16 *)((char *)a2 + v15);
  v58 = (char *)a2 + v21;
  v30 = 0;
  v60 = v28;
  v59 = (__int64)a2 + v15;
  v31 = 0LL;
  v32 = 0;
  while ( 1 )
  {
    v53 = v32;
    v52 = v23;
    if ( v32 >= v56 )
    {
      break;
    }
    v62 = v31 | (1LL << (*(_WORD *)v27 % 0x3Fu));
    if ( *(unsigned __int16 *)(v27 + 4) != v63 )
    {
      return 3221225485LL;
    }
    v33 = *(unsigned __int16 *)(v27 + 6);
    if ( v33 > v22 - v63 )
    {
      return 3221225485LL;
    }
    v61 = v28;
    for ( i = 0; i < v33; ++i )
    {
      if ( *(_WORD *)(v28 + 2) >= 0x40u
        || *(_BYTE *)(v28 + 1) >= 0x40u
        || *(_BYTE *)v28 >= 0x40u
        || (*(_BYTE *)v28 & 0xFu) >= 9 )
      {
        return 3221225485LL;
      }
      v28 += 4LL;
      v60 = v28;
    }
    if ( *(unsigned __int16 *)(v27 + 8) != v52 )
    {
      return 3221225485LL;
    }
    v35 = *(unsigned __int16 *)(v27 + 10);
    if ( v35 > v25 - v52 )
    {
      return 3221225485LL;
    }
    v36 = v64;
    v37 = 0;
    while ( 2 )
    {
      if ( v37 < v35 )
      {
        if ( (*v29 & 0xFCu) > 0x20 )
        {
          return 3221225485LL;
        }
        if ( (unsigned __int16)v29[1] != v36 )
        {
          return 3221225485LL;
        }
        v38 = (unsigned __int8)*v29 >> 2;
        if ( v38 > v9 - v36 )
        {
          return 3221225485LL;
        }
        v39 = v55;
        v40 = 0;
LABEL_44:
        if ( v40 >= v38 )
        {
          ++v37;
          v36 = v38 + v64;
          v29 = (_WORD *)(v59 + 4);
          v64 += v38;
          v59 += 4LL;
          continue;
        }
        v41 = *v39;
        if ( v41 >= v22
          || (unsigned __int16)v41 >= (unsigned __int16)v33
          || (unsigned __int16)v41 > *(unsigned __int8 *)(v27 + 3) )
        {
          return 3221225485LL;
        }
        if ( (*(_BYTE *)(v61 + 4LL * *v39) & 0xF) == 3 )
        {
          if ( *((_QWORD *)v39 + 1) != v24 || *((_QWORD *)v39 + 2) )
          {
            return 3221225485LL;
          }
          v45 = v58;
          for ( j = (unsigned __int64)a2 + a2[24] + (unsigned __int64)(unsigned __int16)v54; *v45; ++v45 )
          {
            if ( (unsigned __int64)v45 >= j - 1 )
            {
              break;
            }
          }
          v47 = v45 + 1;
          if ( (unsigned __int64)v47 > j )
          {
            return 3221225485LL;
          }
          v48 = (_DWORD)v47 - (_DWORD)v58;
          v58 = v47;
          v24 += v48;
LABEL_65:
          v39 = v55;
        }
        else if ( (*(_BYTE *)(v61 + 4LL * *v39) & 0xF) == 4 )
        {
          if ( *((_QWORD *)v39 + 1) != v51 || *((_QWORD *)v39 + 2) )
          {
            return 3221225485LL;
          }
          v42 = v57;
          v43 = (unsigned __int64)a2 + a2[22] + v20;
          v9 = a2[2];
          if ( *v57 )
          {
            do
            {
              if ( (unsigned __int64)v42 >= v43 - 2 )
              {
                break;
              }
              ++v42;
            }
            while ( *v42 );
            v9 = a2[2];
          }
          v44 = v42 + 1;
          if ( (unsigned __int64)v44 > v43 )
          {
            return 3221225485LL;
          }
          v51 += v44 - v57;
          v57 = v44;
          goto LABEL_65;
        }
        ++v40;
        v39 += 12;
        v55 = v39;
        goto LABEL_44;
      }
      break;
    }
    v27 += 12LL;
    v30 = v33 + v63;
    v23 = v35 + v52;
    v28 = v60;
    v32 = v53 + 1;
    v31 = v62;
    v63 += v33;
  }
  v49 = (unsigned int)v20 >> 1;
  if ( v31 == *((_QWORD *)a2 + 1) && v64 == v9 && v30 == v22 && v23 == v25 && v51 == v49 )
  {
    return v54 != v24 ? 0xC000000D : 0;
  }
  else
  {
    return 3221225485LL;
  }
}
