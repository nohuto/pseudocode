/*
 * XREFs of MiEnqueuePageList
 * Callers:
 *     MiAddPageToInsertList
 * Callees:
 *     MiGetPfnSlabType
 *     MiInsertPagesInList
 *     MiIsDecayPfn
 *     MiPageToNodeEntry
 *     MiPteHasShadow
 *     MiSearchChannelTable
 *     MiSearchNumaNodeTable
 */

__int64 __fastcall MiEnqueuePageList(__int64 a1, ULONG_PTR a2)
{
  __int64 v2; // rdi
  unsigned __int64 *v5; // r14
  __int64 v6; // rdx
  unsigned __int64 v7; // r8
  __int64 v8; // rax
  int v9; // ebp
  ULONG_PTR v10; // r13
  __int64 v11; // r8
  unsigned int v12; // r10d
  int v13; // r9d
  int v14; // r10d
  unsigned int v15; // r11d
  int v16; // r15d
  char v17; // r12
  char v18; // al
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // r9
  unsigned __int64 *v21; // rdx
  unsigned __int64 v22; // rax
  __int64 result; // rax
  int v24; // r9d
  char *v25; // r8
  __int64 v26; // rax
  __int64 v27; // rax
  char *v28; // rax
  _KPROCESS *v29; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v31; // r9
  int i; // r10d
  int v33; // edx
  unsigned __int64 v34; // r15

  v2 = 48 * a2;
  v5 = (unsigned __int64 *)(48 * a2 - 0x220000000000LL);
  if ( (*(_DWORD *)(a1 + 112) & 0xFFFFFFFD) == 0 )
  {
    v6 = *(_QWORD *)(v2 - 0x21FFFFFFFFF0LL);
    v7 = v2 - 0x21FFFFFFFFF0LL;
    if ( (unsigned __int64)(v2 - 0x21FFFFFFFFF0LL) >= 0xFFFFF6FB7DBED000uLL
      && v7 <= 0xFFFFF6FB7DBED7F8uLL
      && (v6 & 1) != 0
      && ((v6 & 0x20) == 0 || (v6 & 0x42) == 0) )
    {
      v29 = MiPteHasShadow();
      if ( v29 )
      {
        KernelWaitTime = v29[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v31 = *(_QWORD *)(KernelWaitTime + 8 * ((v7 >> 3) & 0x1FF));
          if ( (v31 & 0x20) != 0 )
          {
            v6 |= 0x20uLL;
          }
          if ( (v31 & 0x42) != 0 )
          {
            v6 |= 0x42uLL;
          }
        }
      }
    }
    v8 = -65537LL;
    if ( (v6 & 0x400) != 0 )
    {
      v8 = -5LL;
    }
    *(_QWORD *)v7 = v6 & v8;
  }
  v9 = 1;
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v16 = 0;
    v24 = dword_140E2DA44;
    if ( dword_140E2DA40 > (unsigned int)dword_140E2DA44
      || (v25 = (char *)qword_140E2DAA0 + 16 * dword_140E2DA40, v26 = *(_QWORD *)v25, a2 < *(_QWORD *)v25)
      || dword_140E2DA40 != dword_140E2DA44 && a2 >= *((_QWORD *)v25 + 2) )
    {
      for ( i = 0; ; i = v33 + 1 )
      {
        while ( 1 )
        {
          if ( v24 < i )
          {
            KeBugCheckEx(0x1Au, 0x5180uLL, a2, 0LL, 0LL);
          }
          v33 = (i + v24) >> 1;
          v25 = (char *)qword_140E2DAA0 + 16 * v33;
          if ( a2 >= *(_QWORD *)v25 )
          {
            break;
          }
          if ( !v33 )
          {
            KeBugCheckEx(0x1Au, 0x5180uLL, a2, (ULONG_PTR)qword_140E2DAA0, 0LL);
          }
          v24 = v33 - 1;
        }
        if ( v33 == dword_140E2DA44 || a2 < *((_QWORD *)v25 + 2) )
        {
          break;
        }
      }
      dword_140E2DA40 = (i + v24) >> 1;
      v26 = *(_QWORD *)v25;
    }
    *(_QWORD *)(a1 + 96) = v26;
    if ( (unsigned int)((v25 - (_BYTE *)qword_140E2DAA0) >> 4) == dword_140E2DA44 )
    {
      v27 = -1LL;
    }
    else
    {
      v27 = *((_QWORD *)v25 + 2) - 1LL;
    }
    *(_QWORD *)(a1 + 104) = v27;
    goto LABEL_24;
  }
  v10 = *(_QWORD *)a1;
  v11 = 48LL * *(_QWORD *)a1;
  v12 = *(_DWORD *)(v2 - 0x21FFFFFFFFE0LL);
  v13 = 5;
  if ( (*(_QWORD *)(v2 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0 )
  {
    goto LABEL_79;
  }
  if ( (*(_DWORD *)(v2 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0 )
  {
LABEL_9:
    v14 = HIBYTE(v12) & 7;
    goto LABEL_10;
  }
  if ( (unsigned __int64)v5 < 0xFFFFDE0000000000uLL
    || (unsigned __int64)v5 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
    || MiIsDecayPfn(v2 / 48, (__int64)((unsigned __int128)(v2 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3) )
  {
LABEL_79:
    v14 = v13;
  }
  else
  {
    if ( (v12 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType((__int64)v5) != 9 )
    {
      goto LABEL_9;
    }
    v14 = v13;
  }
LABEL_10:
  v15 = *(_DWORD *)(v11 - 0x21FFFFFFFFE0LL);
  if ( (*(_QWORD *)(v11 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) == 0 )
  {
    if ( (*(_DWORD *)(v11 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0
      || (v34 = v11 - 0x220000000000LL, (unsigned __int64)(v11 - 0x220000000000LL) >= 0xFFFFDE0000000000uLL)
      && v34 < 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
      && !MiIsDecayPfn(v11 / 48, (__int64)((unsigned __int128)(v11 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
      && ((v15 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(v34) != 9) )
    {
      v13 = HIBYTE(v15) & 7;
    }
  }
  if ( v14 == v13
    && ((*(_BYTE *)(v2 - 0x21FFFFFFFFDELL) & 0x10) != 0) == ((*(_BYTE *)(v11 - 0x21FFFFFFFFDELL) & 0x10) != 0)
    && ((*(_DWORD *)(v2 - 0x21FFFFFFFFF0LL) & 0x400LL) != 0) == ((*(_DWORD *)(v11 - 0x21FFFFFFFFF0LL) & 0x400LL) != 0) )
  {
    v16 = 0;
    if ( *(__int64 *)(v2 - 0x21FFFFFFFFD8LL) < 0 == *(__int64 *)(v11 - 0x21FFFFFFFFD8LL) < 0 )
    {
      if ( *(_DWORD *)(a1 + 28) != 2 )
      {
        goto LABEL_24;
      }
      if ( a2 < *(_QWORD *)(a1 + 96) || a2 > *(_QWORD *)(a1 + 104) )
      {
        goto LABEL_44;
      }
      if ( qword_140E2DAA8 )
      {
        v17 = *((_BYTE *)MiSearchChannelTable(a2) + 12);
        if ( qword_140E2DAA8 )
        {
          v18 = *((_BYTE *)MiSearchChannelTable(v10) + 12);
LABEL_23:
          if ( v17 == v18 )
          {
            goto LABEL_24;
          }
LABEL_44:
          MiInsertPagesInList((_QWORD *)a1);
          v28 = (char *)MiSearchNumaNodeTable(a2);
          *(_QWORD *)(a1 + 96) = *(_QWORD *)v28;
          if ( (unsigned int)((v28 - (_BYTE *)qword_140E2DAA0) >> 4) == dword_140E2DA44 )
          {
            *(_QWORD *)(a1 + 104) = -1LL;
          }
          else
          {
            *(_QWORD *)(a1 + 104) = *((_QWORD *)v28 + 2) - 1LL;
          }
          goto LABEL_24;
        }
      }
      else
      {
        v17 = 0;
      }
      v18 = 0;
      goto LABEL_23;
    }
  }
  else
  {
    v16 = 0;
  }
  MiInsertPagesInList((_QWORD *)a1);
  MiPageToNodeEntry((_QWORD *)(a1 + 96), a2);
LABEL_24:
  if ( *(_QWORD *)a1 == 0x3FFFFFFFFFLL )
  {
    LOBYTE(v16) = (*(_BYTE *)(v2 - 0x21FFFFFFFFDELL) & 0x10) != 0;
    *(_DWORD *)(a1 + 28) = v16 + 2;
  }
  else
  {
    v9 = 0;
  }
  if ( *(_DWORD *)(a1 + 28) == 2 )
  {
    v19 = 0xFFFFFF3FFFFFFFFFuLL;
  }
  else
  {
    v19 = *v5 & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL;
  }
  *v5 = v19;
  if ( v9 )
  {
    *(_QWORD *)a1 = a2;
    *(_QWORD *)(a1 + 8) = a2;
    *(_QWORD *)(v2 - 0x21FFFFFFFFE8LL) = *(_QWORD *)(v2 - 0x21FFFFFFFFE8LL) & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL;
    if ( *(_DWORD *)(a1 + 28) == 2 )
    {
      *(_DWORD *)(v2 - 0x21FFFFFFFFDCLL) |= 0xFFE00000;
      *(_QWORD *)(v2 - 0x21FFFFFFFFD8LL) = *(_QWORD *)(v2 - 0x21FFFFFFFFD8LL) & 0xF07FFFFFFFFFFFFFuLL | 0x380000000000000LL;
      *(_QWORD *)(v2 - 0x21FFFFFFFFE8LL) |= 0x7FFFF0000000000uLL;
      *(_DWORD *)(v2 - 0x21FFFFFFFFDCLL) = *(_DWORD *)(v2 - 0x21FFFFFFFFDCLL) & 0xFFE00000 | 0x7FFFF;
    }
  }
  else
  {
    v20 = *(_QWORD *)(a1 + 8);
    v21 = (unsigned __int64 *)(48 * v20 - 0x220000000000LL);
    v22 = a2 ^ (a2 ^ *v21) & 0xFFFFFF0000000000uLL;
    if ( *(_DWORD *)(a1 + 28) == 2 )
    {
      v22 = (a2 << 40) | v22 & 0xFFFFFFFFFFLL;
    }
    *v21 = v22;
    *(_QWORD *)(v2 - 0x21FFFFFFFFE8LL) = v20 ^ (v20 ^ *(_QWORD *)(v2 - 0x21FFFFFFFFE8LL)) & 0xFFFFFF0000000000uLL;
    if ( *(_DWORD *)(a1 + 28) == 2 )
    {
      *(_DWORD *)(48 * v20 - 0x21FFFFFFFFDCLL) = *(_DWORD *)(48 * v20 - 0x21FFFFFFFFDCLL) & 0x1FFFFF | ((unsigned int)(a2 >> 24) << 21);
      *(_QWORD *)(48 * v20 - 0x21FFFFFFFFD8LL) = (a2 >> 35 << 55) ^ ((a2 >> 35 << 55) ^ *(_QWORD *)(48 * v20
                                                                                                  - 0x21FFFFFFFFD8LL)) & 0xF07FFFFFFFFFFFFFuLL;
      *(_QWORD *)(v2 - 0x21FFFFFFFFE8LL) = (v20 << 40) ^ ((v20 << 40) ^ *(_QWORD *)(v2 - 0x21FFFFFFFFE8LL)) & 0xF80000FFFFFFFFFFuLL;
      *(_DWORD *)(v2 - 0x21FFFFFFFFDCLL) = (v20 >> 19) ^ ((v20 >> 19) ^ *(_DWORD *)(v2 - 0x21FFFFFFFFDCLL)) & 0xFFE00000;
      *(_DWORD *)(v2 - 0x21FFFFFFFFDCLL) |= 0xFFE00000;
      *(_QWORD *)(v2 - 0x21FFFFFFFFD8LL) = *(_QWORD *)(v2 - 0x21FFFFFFFFD8LL) & 0xF07FFFFFFFFFFFFFuLL | 0x380000000000000LL;
    }
    *(_QWORD *)(a1 + 8) = a2;
  }
  result = *(_QWORD *)(a1 + 16) + 1LL;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
