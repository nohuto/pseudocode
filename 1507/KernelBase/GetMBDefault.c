/*
 * XREFs of GetMBDefault @ 0x180018680
 * Callers:
 *     WideCharToMultiByte @ 0x180017EE0 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 */

__int64 __fastcall GetMBDefault(
        _QWORD *a1,
        _WORD *a2,
        unsigned __int64 a3,
        _BYTE *a4,
        int a5,
        __int16 a6,
        _DWORD *a7,
        __int16 a8)
{
  unsigned __int64 v8; // r10
  __int64 v9; // rbx
  __int64 v12; // rsi
  unsigned __int64 v13; // rdi
  int j; // r8d
  char v15; // cl
  __int64 v16; // rax
  __int16 v17; // r10
  int i; // r10d
  unsigned int v20; // ecx
  __int64 v21; // rax
  __int16 v22; // cx
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned __int64 v27; // rdi
  __int64 v28; // r9
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // r15
  unsigned __int64 v32; // r8
  __int64 v33; // rbp
  __int64 v34; // r9
  __int64 v35; // r14
  int v36; // edi
  unsigned __int16 v37; // cx
  unsigned __int16 v38; // cx
  __int64 v39; // rax
  __int16 v40; // cx
  int v41; // ecx
  unsigned __int64 v42; // r9
  unsigned __int64 v43; // rcx
  __int64 v44; // r14
  char v45; // al
  int v46; // ebp
  __int64 v47; // rdi
  __int16 v48; // r8
  int v49; // r8d
  __int64 v50; // rax
  __int64 v51; // rcx
  int v52; // ebp
  unsigned __int8 v53; // r14
  __int64 v54; // r8
  unsigned __int16 v55; // ax
  unsigned int v56; // eax
  __int16 v57; // cx
  __int64 v58; // rax
  int v59; // ecx
  __int16 v60; // r8
  int v61; // eax
  _BYTE *v62; // rcx
  char v63; // al
  int v64; // r8d
  __int64 v65; // rax
  int v66; // ecx
  __int16 v67; // bp
  int v68; // eax

  v8 = 0LL;
  v9 = a1[7];
  LODWORD(v12) = 0;
  if ( !a5 )
  {
    if ( *(_WORD *)(a1[2] + 2LL) == 1 )
    {
      v23 = a3 - (_QWORD)a2;
      v12 = (__int64)(a3 - (_QWORD)a2) >> 1;
      if ( (a8 & 0x400) != 0 )
      {
        v27 = (v23 + 1) >> 1;
        if ( (unsigned __int64)a2 > a3 )
          v27 = 0LL;
        if ( v27 )
        {
          do
          {
            v28 = (unsigned __int16)*a2;
            v29 = *(unsigned __int8 *)(v28 + v9);
            if ( *(_WORD *)(a1[3] + 2 * v29) != (_WORD)v28 )
              LOBYTE(v29) = *(_BYTE *)(a1[2] + 4LL);
            v30 = a1[2];
            if ( (_BYTE)v29 == *(_BYTE *)(v30 + 4) && (_WORD)v28 != *(_WORD *)(v30 + 8) )
              *a7 = 1;
            ++a2;
            ++v8;
          }
          while ( v8 < v27 );
        }
      }
      else
      {
        v24 = (v23 + 1) >> 1;
        if ( (unsigned __int64)a2 > a3 )
          v24 = 0LL;
        if ( v24 )
        {
          do
          {
            v25 = (unsigned __int16)*a2;
            v26 = a1[2];
            if ( *(_BYTE *)(v25 + v9) == *(_BYTE *)(v26 + 4) && (_WORD)v25 != *(_WORD *)(v26 + 8) )
              *a7 = 1;
            ++a2;
            ++v8;
          }
          while ( v8 < v24 );
        }
      }
      return (unsigned int)v12;
    }
    if ( (a8 & 0x400) == 0 )
    {
      v42 = 0LL;
      v43 = (a3 - (unsigned __int64)a2 + 1) >> 1;
      if ( (unsigned __int64)a2 > a3 )
        v43 = 0LL;
      if ( v43 )
      {
        do
        {
          v44 = (unsigned __int16)*a2;
          v45 = *(_BYTE *)(v9 + 2 * v44 + 1);
          if ( v45 )
          {
            v46 = 2;
          }
          else
          {
            v45 = *(_BYTE *)(v9 + 2 * v44);
            v46 = 1;
          }
          v47 = a1[2];
          v48 = *(_WORD *)(v47 + 4);
          if ( v45 != (_BYTE)v48 || (_WORD)v44 == *(_WORD *)(v47 + 8) || (*a7 = 1, v48 == a6) )
            v49 = v46;
          else
            v49 = (HIBYTE(a6) != 0) + 1;
          LODWORD(v12) = v49 + v12;
          ++a2;
          ++v42;
        }
        while ( v42 < v43 );
      }
      return (unsigned int)v12;
    }
    v31 = 0LL;
    v32 = (a3 - (unsigned __int64)a2 + 1) >> 1;
    if ( (unsigned __int64)a2 > a3 )
      v32 = 0LL;
    if ( !v32 )
      return (unsigned int)v12;
    while ( 1 )
    {
      v33 = (unsigned __int16)*a2;
      v34 = *(unsigned __int8 *)(v9 + 2 * v33 + 1);
      if ( (_BYTE)v34 )
        break;
      v34 = *(unsigned __int8 *)(v9 + 2 * v33);
      v36 = 1;
      if ( *(_WORD *)(a1[3] + 2 * v34) != (_WORD)v33 )
        goto LABEL_53;
LABEL_56:
      v39 = a1[2];
      v40 = *(_WORD *)(v39 + 4);
      if ( (_BYTE)v34 != (_BYTE)v40 || (_WORD)v33 == *(_WORD *)(v39 + 8) || (*a7 = 1, v40 == a6) )
        v41 = v36;
      else
        v41 = (HIBYTE(a6) != 0) + 1;
      LODWORD(v12) = v41 + v12;
      ++a2;
      if ( ++v31 >= v32 )
        return (unsigned int)v12;
    }
    v35 = a1[6];
    v36 = 2;
    if ( !v35 )
      goto LABEL_56;
    v37 = *(_WORD *)(v35 + 2 * v34);
    if ( !v37 || *(_WORD *)(v35 + 2 * (*(unsigned __int8 *)(v9 + 2 * v33) + (unsigned __int64)v37)) == (_WORD)v33 )
      goto LABEL_56;
LABEL_53:
    v38 = *(_WORD *)(a1[2] + 4LL);
    LOWORD(v34) = HIBYTE(v38);
    if ( HIBYTE(v38) )
    {
      v36 = 2;
    }
    else
    {
      LOBYTE(v34) = *(_WORD *)(a1[2] + 4LL);
      v36 = 1;
    }
    goto LABEL_56;
  }
  v13 = (unsigned __int64)&a4[a5];
  if ( *(_WORD *)(a1[2] + 2LL) == 1 )
  {
    v12 = (int)((__int64)(a3 - (_QWORD)a2) >> 1);
    if ( a5 < v12 )
      LODWORD(v12) = a5;
    if ( (a8 & 0x400) != 0 )
    {
      for ( i = v12; i > 0; --i )
      {
        v20 = *(unsigned __int8 *)((unsigned __int16)*a2 + v9);
        *a4 = v20;
        if ( *(_WORD *)(a1[3] + 2LL * v20) != *a2 )
          *a4 = *(_BYTE *)(a1[2] + 4LL);
        v21 = a1[2];
        v22 = *(_WORD *)(v21 + 4);
        if ( *a4 == (_BYTE)v22 && *a2 != *(_WORD *)(v21 + 8) )
        {
          *a7 = 1;
          if ( v22 != a6 )
            *a4 = a6;
        }
        ++a2;
        ++a4;
      }
    }
    else
    {
      for ( j = v12; j > 0; --j )
      {
        v15 = *(_BYTE *)((unsigned __int16)*a2 + v9);
        *a4 = v15;
        v16 = a1[2];
        v17 = *(_WORD *)(v16 + 4);
        if ( v15 == (_BYTE)v17 && *a2 != *(_WORD *)(v16 + 8) )
        {
          *a7 = 1;
          if ( v17 != a6 )
            *a4 = a6;
        }
        ++a2;
        ++a4;
      }
    }
    goto LABEL_9;
  }
  if ( (a8 & 0x400) != 0 )
  {
    if ( (unsigned __int64)a2 >= a3 )
      return (unsigned int)v12;
    while ( 1 )
    {
      if ( (unsigned __int64)a4 >= v13 )
        goto LABEL_9;
      v50 = (unsigned __int16)*a2;
      v51 = *(unsigned __int8 *)(v9 + 2 * v50 + 1);
      if ( !(_BYTE)v51 )
        break;
      if ( (unsigned __int64)(a4 + 1) >= v13 )
      {
        v52 = 0;
        goto LABEL_92;
      }
      *a4 = v51;
      v52 = 2;
      v53 = *(_BYTE *)(v9 + 2LL * (unsigned __int16)*a2);
      a4[1] = v53;
      v54 = a1[6];
      if ( v54 )
      {
        v55 = *(_WORD *)(v54 + 2 * v51);
        if ( v55 )
        {
          if ( *(_WORD *)(v54 + 2 * (v55 + (unsigned __int64)v53)) != *a2 )
            goto LABEL_87;
        }
      }
LABEL_92:
      v58 = a1[2];
      v59 = 0;
      v60 = *(_WORD *)(v58 + 4);
      if ( *a4 == (_BYTE)v60 && *a2 != *(_WORD *)(v58 + 8) )
      {
        *a7 = 1;
        if ( v60 != a6 )
        {
          if ( HIBYTE(a6) )
          {
            if ( (unsigned __int64)(a4 + 1) >= v13 )
            {
              v59 = -1;
            }
            else
            {
              a4[1] = a6;
              v59 = 2;
              *a4 = HIBYTE(a6);
            }
          }
          else
          {
            *a4 = a6;
            v59 = 1;
          }
        }
      }
      if ( !v52 || v59 == -1 )
        goto LABEL_9;
      v61 = v52;
      if ( v59 )
        v61 = v59;
      ++a2;
      LODWORD(v12) = v61 + v12;
      a4 += v52;
      if ( (unsigned __int64)a2 >= a3 )
        return (unsigned int)v12;
    }
    v56 = *(unsigned __int8 *)(v9 + 2 * v50);
    v52 = 1;
    *a4 = v56;
    if ( *(_WORD *)(a1[3] + 2LL * v56) == *a2 )
      goto LABEL_92;
LABEL_87:
    v57 = *(_WORD *)(a1[2] + 4LL);
    if ( HIBYTE(v57) )
    {
      if ( (unsigned __int64)(a4 + 1) < v13 )
      {
        *a4 = HIBYTE(v57);
        v52 = 2;
        a4[1] = v57;
      }
      else
      {
        v52 = 0;
      }
    }
    else
    {
      *a4 = v57;
      v52 = 1;
    }
    goto LABEL_92;
  }
  if ( (unsigned __int64)a2 >= a3 )
    return (unsigned int)v12;
  while ( (unsigned __int64)a4 < v13 )
  {
    v62 = (_BYTE *)(v9 + 2LL * (unsigned __int16)*a2);
    v63 = v62[1];
    if ( v63 )
    {
      if ( (unsigned __int64)(a4 + 1) < v13 )
      {
        *a4 = v63;
        a4[1] = *(_BYTE *)(v9 + 2LL * (unsigned __int16)*a2);
        v64 = 2;
      }
      else
      {
        v64 = 0;
      }
    }
    else
    {
      v64 = 1;
      *a4 = *v62;
    }
    v65 = a1[2];
    v66 = 0;
    v67 = *(_WORD *)(v65 + 4);
    if ( *a4 == (_BYTE)v67 && *a2 != *(_WORD *)(v65 + 8) )
    {
      *a7 = 1;
      if ( v67 != a6 )
      {
        if ( HIBYTE(a6) )
        {
          if ( (unsigned __int64)(a4 + 1) >= v13 )
          {
            v66 = -1;
          }
          else
          {
            a4[1] = a6;
            v66 = 2;
            *a4 = HIBYTE(a6);
          }
        }
        else
        {
          *a4 = a6;
          v66 = 1;
        }
      }
    }
    if ( !v64 || v66 == -1 )
      break;
    v68 = v64;
    if ( v66 )
      v68 = v66;
    ++a2;
    LODWORD(v12) = v68 + v12;
    a4 += v64;
    if ( (unsigned __int64)a2 >= a3 )
      return (unsigned int)v12;
  }
LABEL_9:
  if ( (unsigned __int64)a2 >= a3 )
    return (unsigned int)v12;
  SetLastError_0(0x7Au);
  return 0LL;
}
