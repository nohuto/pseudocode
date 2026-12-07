/*
 * XREFs of MiPfnToStandbyLookaside
 * Callers:
 *     MiAcquirePageListLock
 *     MiExclusiveInsertPfnChainInList
 *     MiRebuildStandbyLookasideList
 * Callees:
 *     MiSearchChannelTable
 */

__int64 __fastcall MiPfnToStandbyLookaside(ULONG_PTR BugCheckParameter2, int *a2, __int64 a3, __int64 *a4)
{
  signed __int64 v5; // rsi
  ULONG_PTR v8; // r11
  int v9; // ecx
  int v10; // edi
  int v11; // r8d
  char *v12; // rax
  unsigned int v13; // r8d
  int v14; // r8d
  __int64 result; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r10
  __int64 v19; // r9
  int i; // edx
  int v21; // ebp
  __int64 v22; // rcx
  unsigned __int8 v23; // r11
  unsigned __int64 v24; // rdx
  char v25; // cl

  v5 = 48 * BugCheckParameter2;
  v8 = 48 * BugCheckParameter2 - 0x220000000000LL;
  if ( a2 )
  {
    v10 = *a2;
  }
  else if ( BugCheckParameter2 < qword_140E34B70 || BugCheckParameter2 >= qword_140E34B70 + 2048 )
  {
    if ( byte_140E3C0E6 )
    {
      v9 = *(unsigned __int8 *)(qword_140E3D480 + 2 * ((unsigned __int64)(v5 / 48) >> 9));
      if ( (_BYTE)v9 )
      {
        v10 = v9 - 1;
      }
      else
      {
        v10 = 9;
      }
    }
    else
    {
      v10 = 9;
    }
  }
  else
  {
    v10 = 9;
  }
  a4[1] = v8;
  *a4 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v5 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
  v11 = dword_140E2DA44;
  if ( dword_140E2DA40 > (unsigned int)dword_140E2DA44
    || (v12 = (char *)qword_140E2DAA0 + 16 * dword_140E2DA40, BugCheckParameter2 < *(_QWORD *)v12)
    || dword_140E2DA40 != dword_140E2DA44 && BugCheckParameter2 >= *((_QWORD *)v12 + 2) )
  {
    for ( i = 0; ; i = v21 + 1 )
    {
      while ( 1 )
      {
        if ( v11 < i )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, BugCheckParameter2, 0LL, 0LL);
        }
        v21 = (i + v11) >> 1;
        v22 = 16LL * v21;
        v12 = (char *)qword_140E2DAA0 + v22;
        if ( BugCheckParameter2 >= *(_QWORD *)((char *)qword_140E2DAA0 + v22) )
        {
          break;
        }
        if ( !v21 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, BugCheckParameter2, (ULONG_PTR)qword_140E2DAA0 + v22, 0LL);
        }
        v11 = v21 - 1;
      }
      if ( v21 == dword_140E2DA44 || BugCheckParameter2 < *((_QWORD *)v12 + 2) )
      {
        break;
      }
    }
    dword_140E2DA40 = (i + v11) >> 1;
  }
  *((_DWORD *)a4 + 6) = *((_DWORD *)v12 + 2);
  if ( a3 )
  {
    v14 = 5;
  }
  else
  {
    v13 = *(_DWORD *)(v5 - 0x21FFFFFFFFE0LL);
    if ( (*(_QWORD *)(v5 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0 )
    {
      goto LABEL_47;
    }
    if ( (*(_DWORD *)(v5 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0 )
    {
LABEL_12:
      v14 = HIBYTE(v13) & 7;
      goto LABEL_13;
    }
    if ( v8 < 0xFFFFDE0000000000uLL )
    {
      goto LABEL_47;
    }
    if ( v8 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL )
    {
      goto LABEL_47;
    }
    v24 = v5 / 48;
    if ( v5 / 48 >= qword_140E34B70 && v24 < qword_140E34B70 + 2048 )
    {
      goto LABEL_47;
    }
    if ( (v13 & 0x70000) == 0x60000 )
    {
      goto LABEL_12;
    }
    if ( byte_140E3C0E6 && (v25 = *(_BYTE *)(qword_140E3D480 + 2 * (v24 >> 9))) != 0 )
    {
      if ( v25 != 10 )
      {
        goto LABEL_12;
      }
      v14 = 5;
    }
    else
    {
LABEL_47:
      v14 = 5;
    }
  }
LABEL_13:
  *((_DWORD *)a4 + 7) = v14;
  if ( qword_140E2DAA8 )
  {
    LOBYTE(result) = *((_BYTE *)MiSearchChannelTable(BugCheckParameter2) + 12);
  }
  else
  {
    LOBYTE(result) = 0;
  }
  v16 = *a4;
  v17 = *((unsigned int *)a4 + 6);
  v18 = *((unsigned int *)a4 + 7);
  *((_BYTE *)a4 + 32) = result;
  *((_DWORD *)a4 + 9) = v10;
  v19 = *(_QWORD *)(v16 + 16);
  if ( v10 < 9 )
  {
    if ( v10 == 8 )
    {
      v23 = *(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)(v5 / 48) >> 9) + 1) & 0x7F;
    }
    else
    {
      v23 = 0;
    }
    *((_BYTE *)a4 + 40) = v23;
    result = *(_QWORD *)(56320 * v17 + v19 + 232LL * v10 + 14824) + 88 * (v18 + 8LL * v23);
    a4[2] = result;
  }
  else
  {
    result = (unsigned __int8)result;
    a4[2] = v19 + 88 * (v18 + 8 * ((unsigned __int8)result + 80 * v17)) + 4160;
  }
  return result;
}
