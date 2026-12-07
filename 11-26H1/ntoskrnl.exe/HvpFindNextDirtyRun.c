/*
 * XREFs of HvpFindNextDirtyRun
 * Callers:
 *     HvpFindNextDirtyBlock
 * Callees:
 *     <none>
 */

char __fastcall HvpFindNextDirtyRun(unsigned int *a1, unsigned int *a2, unsigned int *a3, unsigned int *a4)
{
  unsigned int v4; // r11d
  unsigned int v6; // ebx
  __int64 v9; // r14
  int *v10; // rax
  unsigned __int64 v11; // r9
  int i; // r8d
  unsigned int v13; // r8d
  __int64 v14; // rcx
  unsigned int v15; // r10d
  __int64 v16; // rdi
  __int64 v17; // rdx
  int *v18; // rcx
  unsigned int v19; // ecx
  unsigned int v20; // edx
  char result; // al
  unsigned int v22; // r8d
  int *j; // rdx
  int v24; // r8d
  __int64 v25; // rcx
  unsigned int v26; // r12d
  int *v27; // rax
  unsigned int v28; // eax
  unsigned __int64 v29; // rax

  v4 = *a2;
  v6 = *a1;
  if ( *a2 < *a1 )
  {
    v9 = *((_QWORD *)a1 + 1);
    v10 = (int *)(v9 + 4 * ((unsigned __int64)v4 >> 5));
    v11 = v9 + 4 * ((unsigned __int64)(v6 - 1) >> 5);
    for ( i = *v10 | ((1 << v4) - 1); ; i = *v10 )
    {
      v13 = ~i;
      if ( v13 )
      {
        break;
      }
      if ( (unsigned __int64)++v10 > v11 )
      {
        goto LABEL_14;
      }
    }
    _BitScanForward64((unsigned __int64 *)&v14, v13);
    v15 = v14 + 32 * (((__int64)v10 - v9) >> 2);
    if ( v15 > v6 )
    {
      goto LABEL_14;
    }
    LODWORD(v16) = 32;
    LODWORD(v17) = ~(v13 | ((1 << v14) - 1));
    if ( (v13 | ((1 << v14) - 1)) == 0xFFFFFFFF )
    {
      while ( 1 )
      {
        v18 = v10++;
        if ( (unsigned __int64)v10 > v11 )
        {
          break;
        }
        LODWORD(v17) = *v10;
        if ( *v10 )
        {
          goto LABEL_10;
        }
      }
      LODWORD(v17) = 32;
      v10 = v18;
    }
    else
    {
LABEL_10:
      _BitScanForward64((unsigned __int64 *)&v17, (unsigned int)v17);
    }
    v19 = 32 * (((__int64)v10 - v9) >> 2) + v17;
    v20 = v6;
    if ( v19 <= v6 )
    {
      v20 = v19;
    }
    if ( v20 == v15 )
    {
LABEL_14:
      v20 = v6;
      v15 = v6;
LABEL_15:
      *a2 = v20;
      result = 1;
      *a3 = v4;
      *a4 = v15;
      return result;
    }
    if ( v15 != v4 )
    {
      goto LABEL_15;
    }
    v4 += v20 - v15;
    if ( v4 < v6 )
    {
      v29 = (unsigned __int64)v4 >> 5;
      v24 = *(_DWORD *)(v9 + 4 * v29) | ((1 << v4) - 1);
      for ( j = (int *)(v9 + 4 * v29); ; v24 = *j )
      {
        v22 = ~v24;
        if ( v22 )
        {
          break;
        }
        if ( (unsigned __int64)++j > v11 )
        {
          goto LABEL_14;
        }
      }
      _BitScanForward64((unsigned __int64 *)&v25, v22);
      v15 = v25 + 32 * (((__int64)j - v9) >> 2);
      if ( v15 <= v6 )
      {
        v26 = ~(v22 | ((1 << v25) - 1));
        if ( (v22 | ((1 << v25) - 1)) == 0xFFFFFFFF )
        {
          while ( 1 )
          {
            v27 = j++;
            if ( (unsigned __int64)j > v11 )
            {
              break;
            }
            v26 = *j;
            if ( *j )
            {
              goto LABEL_33;
            }
          }
          j = v27;
        }
        else
        {
LABEL_33:
          _BitScanForward64((unsigned __int64 *)&v16, v26);
        }
        v28 = 32 * (((__int64)j - v9) >> 2) + v16;
        v20 = v6;
        if ( v28 <= v6 )
        {
          v20 = v28;
        }
        if ( v20 != v15 )
        {
          goto LABEL_15;
        }
      }
      goto LABEL_14;
    }
  }
  return 0;
}
