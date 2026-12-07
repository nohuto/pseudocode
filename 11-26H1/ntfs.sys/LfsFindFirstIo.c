/*
 * XREFs of LfsFindFirstIo
 * Callers:
 *     LfsFlushLfcb
 * Callees:
 *     LfsCurrentAvailSpace
 */

__int64 __fastcall LfsFindFirstIo(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6,
        _DWORD *a7,
        unsigned int *a8)
{
  __int64 v8; // rbp
  unsigned int *v9; // r15
  __int64 v10; // r11
  _DWORD *v13; // rsi
  __int64 v14; // rbx
  __int64 v15; // rdx
  int v16; // r8d
  __int64 v17; // rax
  int v18; // edx
  unsigned int v19; // eax
  unsigned int j; // r8d
  __int64 v21; // rdx
  __int64 result; // rax
  __int64 v23; // rcx
  unsigned int v24; // r13d
  unsigned int v25; // r8d
  int v26; // eax
  int v27; // edx
  __int64 v28; // r8
  int v29; // r8d
  int v30; // edx
  __int64 v31; // r9
  unsigned int v32; // ecx
  unsigned int v33; // eax
  unsigned int i; // edx
  int v35; // ecx
  __int64 v36; // r8
  __int64 v37; // rdx
  _QWORD *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // r9
  unsigned int v41; // r8d
  unsigned int v42; // ecx
  unsigned int v43; // r10d
  unsigned int v44; // eax
  unsigned int v45; // eax
  __int64 v46; // rdx
  int v47; // ecx
  __int64 v48; // rdx
  _QWORD *v49; // rcx

  v8 = 0LL;
  v9 = a8;
  v10 = a2;
  v13 = a7;
  v14 = a4;
  *a6 = *(_QWORD *)(a4 + 40) + *(unsigned int *)(a4 + 52);
  *v9 = 1;
  *v13 = 0;
  *a5 = 0LL;
  v15 = *(_QWORD *)(a4 + 72) + *(unsigned int *)(a4 + 52);
  v16 = *(_DWORD *)(a4 + 108);
  if ( (v16 & 0x20) == 0 && (*(_DWORD *)(a1 + 428) & 8) != 0 )
  {
    v17 = *(_QWORD *)(v15 + 32);
  }
  else
  {
    v17 = *(_QWORD *)(a4 + 96);
  }
  if ( v17 >= v10 && (v16 & 8) == 0 )
  {
    v29 = *(_DWORD *)(a4 + 108) & 0x20;
    if ( a3 )
    {
      if ( v29 )
      {
LABEL_36:
        *v13 |= 1u;
      }
    }
    else if ( !v29 && (*(_DWORD *)(v15 + 16) & 1) != 0 )
    {
      goto LABEL_36;
    }
  }
  v18 = *(_DWORD *)(a4 + 108);
  if ( (v18 & 0x20) != 0 )
  {
    *v13 |= 2u;
  }
  else if ( (v18 & 8) != 0
         && (v18 &= ~8u,
             v32 = *(_DWORD *)(a4 + 64) - *(_DWORD *)(a4 + 52),
             *(_DWORD *)(a4 + 108) = v18,
             v32 < *(_DWORD *)(a1 + 192)) )
  {
    *v13 |= 0xCu;
    v33 = (-*(_DWORD *)(a1 + 40) & (unsigned int)(*(_DWORD *)(a1 + 40) - *(_DWORD *)(a4 + 52) + *(_DWORD *)(a4 + 64) - 1))
        / *(_DWORD *)(a1 + 40);
    *v9 = v33;
    for ( i = v33 - 1; i; --i )
    {
      v36 = *(_QWORD *)(a4 + 72) + *(_DWORD *)(a4 + 52) + *(_DWORD *)(a1 + 40) * i;
      if ( (*(_DWORD *)(v36 + 16) & 1) != 0 )
      {
        if ( *(_QWORD *)(v36 + 32) >= v10 )
        {
          *v13 |= 1u;
        }
        break;
      }
    }
    *a5 = a4;
  }
  else if ( (v18 & 0x42) != 0
         && (unsigned int)(*(_DWORD *)(a4 + 64) - *(_DWORD *)(a4 + 52)) < *(_DWORD *)(a1 + 192)
         && (*(_DWORD *)(a1 + 428) & 8) != 0 )
  {
    *v13 |= 4u;
    v19 = (-*(_DWORD *)(a1 + 40) & (unsigned int)(*(_DWORD *)(a1 + 40) - *(_DWORD *)(a4 + 52) + *(_DWORD *)(a4 + 64) - 1))
        / *(_DWORD *)(a1 + 40);
    *v9 = v19;
    for ( j = v19 - 1; j; --j )
    {
      v21 = *(_QWORD *)(a4 + 72) + *(_DWORD *)(a4 + 52) + *(_DWORD *)(a1 + 40) * j;
      if ( (*(_DWORD *)(v21 + 16) & 1) != 0 )
      {
        if ( *(_QWORD *)(v21 + 32) >= v10 )
        {
          *v13 |= 1u;
        }
        break;
      }
    }
  }
  else if ( (*(_DWORD *)(a1 + 428) & 2) != 0 )
  {
    v24 = 0;
    if ( (*(_DWORD *)(a1 + 428) & 8) == 0 )
    {
      a8 = 0LL;
      a6 = 0LL;
      LfsCurrentAvailSpace(a1, &a8, (unsigned int *)&a6);
      if ( (__int64)a6 > (__int64)((char *)a8 - *(_QWORD *)(a1 + 384)) )
      {
        ExRaiseStatus(STATUS_LOG_FILE_FULL);
      }
      v37 = *(_QWORD *)(v14 + 24);
      if ( *(_QWORD *)(v37 + 8) != v14 + 24 )
      {
        goto LABEL_96;
      }
      v38 = *(_QWORD **)(v14 + 32);
      if ( *v38 != v14 + 24 )
      {
        goto LABEL_96;
      }
      *v38 = v37;
      *(_QWORD *)(v37 + 8) = v38;
      *(_DWORD *)(v14 + 108) &= ~2u;
    }
    v25 = *(_DWORD *)(a1 + 40);
    if ( *(_DWORD *)(v14 + 48) <= v25 )
    {
      while ( 1 )
      {
        v31 = *(_QWORD *)(v14 + 8);
        if ( v31 == a1 + 128 || (*(_DWORD *)(v14 + 108) & 2) != 0 || *v9 >= 0x40 )
        {
          break;
        }
        v39 = *(_QWORD *)(v31 + 32);
        v40 = v31 - 8;
        if ( ((((v39 >> 63) & 0x3FFFF) + (_DWORD)v39) & 0x3FFFF) == ((v39 >> 63) & 0x3FFFF)
          || v39 != *(_QWORD *)(v14 + 40) + *(unsigned int *)(v14 + 48)
          || (*(_DWORD *)(a1 + 428) & 8) != 0 && (*(_DWORD *)(v40 + 108) & 0xA) != 0 )
        {
          if ( v8 )
          {
            v14 = v8;
            *v9 = v24;
          }
          break;
        }
        v41 = 64 - *v9;
        v42 = *(_DWORD *)(a1 + 40);
        v43 = *(_DWORD *)(v40 + 48);
        if ( (*(_DWORD *)(v14 + 108) & 2) != 0 )
        {
          v44 = v43 & -v42;
        }
        else
        {
          v44 = *(_DWORD *)(v40 + 48);
        }
        v45 = v44 / v42;
        if ( v41 >= v45 )
        {
          v41 = v45;
        }
        if ( v41 < v43 / v42 )
        {
          *a5 = v40;
        }
        *v9 += v41;
        if ( !a3 )
        {
          if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
          {
            while ( v41 )
            {
              --v41;
              v46 = *(_QWORD *)(v40 + 72) + *(_DWORD *)(v40 + 52) + *(_DWORD *)(a1 + 40) * v41;
              if ( (*(_DWORD *)(v46 + 16) & 1) != 0 )
              {
                if ( *(_QWORD *)(v46 + 32) < v10 )
                {
                  break;
                }
                goto LABEL_85;
              }
            }
          }
          else if ( (*(_DWORD *)(*(_DWORD *)(a1 + 40) * (v41 - 1) + *(_QWORD *)(v40 + 72) + 16LL) & 1) != 0
                 && *(_QWORD *)(v40 + 96) >= v10 )
          {
LABEL_85:
            *v13 |= 1u;
          }
        }
        if ( (*v13 & 1) != 0 )
        {
          v47 = *(_DWORD *)(a1 + 40);
          if ( v47 != 4096 && ((v47 + *(_DWORD *)(v40 + 40)) & 0xFFF) == 0 )
          {
            v24 = *v9;
            v8 = v40;
          }
        }
        v14 = v40;
      }
    }
    else
    {
      *v9 = (*(_DWORD *)(v14 + 64) - *(_DWORD *)(v14 + 52)) / v25;
      if ( (*(_DWORD *)(v14 + 108) & 0xC2) != 0 )
      {
        *a5 = v14;
        v26 = *(_DWORD *)(v14 + 108);
        if ( (v26 & 0x80u) != 0 )
        {
          *(_DWORD *)(v14 + 108) = v26 & 0xFFFFFF3F | 0x40;
        }
      }
      v27 = *v9 - 1;
      if ( !a3 )
      {
        while ( v27 )
        {
          v28 = *(_QWORD *)(v14 + 72) + (unsigned int)(*(_DWORD *)(v14 + 52) + *(_DWORD *)(a1 + 40) * v27);
          if ( (*(_DWORD *)(v28 + 16) & 1) != 0 )
          {
            if ( *(_QWORD *)(v28 + 32) >= v10 )
            {
              *v13 |= 1u;
            }
            break;
          }
          --v27;
        }
      }
    }
  }
  else if ( (unsigned int)(*(_DWORD *)(a1 + 40) + *(_DWORD *)(a4 + 52)) < *(_DWORD *)(a4 + 48) )
  {
    *a5 = a4;
    v30 = *(_DWORD *)(a4 + 108);
    if ( (v30 & 0x80u) != 0 && *(_DWORD *)(a4 + 52) + 2 * *(_DWORD *)(a1 + 40) == *(_DWORD *)(a4 + 48) )
    {
      *(_DWORD *)(a4 + 108) = v30 & 0xFFFFFF3F | 0x40;
    }
  }
  result = *(unsigned int *)(a1 + 428);
  if ( (result & 8) == 0 )
  {
    v35 = *(_DWORD *)(v14 + 108);
    if ( (v35 & 2) != 0 )
    {
      result = *(_QWORD *)(a1 + 384);
      if ( *(_QWORD *)(a1 + 400) < result )
      {
        --*v9;
        *a5 = v14;
        goto LABEL_16;
      }
      result = v14 + 24;
      *(_DWORD *)(v14 + 108) = v35 & 0xFFFFFFFD;
      v48 = *(_QWORD *)(v14 + 24);
      if ( *(_QWORD *)(v48 + 8) == v14 + 24 )
      {
        v49 = *(_QWORD **)(v14 + 32);
        if ( *v49 == result )
        {
          *v49 = v48;
          *(_QWORD *)(v48 + 8) = v49;
          goto LABEL_16;
        }
      }
LABEL_96:
      __fastfail(3u);
    }
  }
LABEL_16:
  if ( !*a5 )
  {
    v23 = *(_QWORD *)(v14 + 8);
    result = a1 + 128;
    if ( v23 == a1 + 128 )
    {
      *v13 |= 1u;
    }
    else
    {
      result = v23 - 8;
      *a5 = v23 - 8;
    }
  }
  return result;
}
