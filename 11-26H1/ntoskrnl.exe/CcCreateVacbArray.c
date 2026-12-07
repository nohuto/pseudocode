/*
 * XREFs of CcCreateVacbArray
 * Callers:
 *     CcInitializeCacheMapInternal
 * Callees:
 *     ExAllocatePoolWithTag
 *     memset_0
 */

__int64 __fastcall CcCreateVacbArray(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  size_t v5; // r15
  int v6; // r14d
  char *PoolWithTag; // rsi
  int v8; // r12d
  __int64 result; // rax
  unsigned int v10; // edx
  int v11; // ecx
  unsigned int v12; // r8d
  char *v13; // rcx
  char *v14; // r8
  char **v15; // rax
  char *v16; // rdx

  if ( HIDWORD(a2) )
  {
    LODWORD(v4) = -1;
    if ( a2 < 0 )
    {
      return 3221225536LL;
    }
  }
  else
  {
    if ( (unsigned int)a2 <= 0x100000 )
    {
      LODWORD(v4) = HIDWORD(a2) + 32;
      v5 = (unsigned int)(HIDWORD(a2) + 32);
LABEL_6:
      v6 = 0;
      PoolWithTag = (char *)(a1 + 56);
      v8 = 0;
      goto LABEL_7;
    }
    LODWORD(v4) = 8 * ((unsigned int)a2 >> 18);
  }
  v5 = (unsigned int)v4;
  if ( (_DWORD)v4 == 32 )
  {
    goto LABEL_6;
  }
  if ( (unsigned int)v4 > 0x400 )
  {
    v10 = 0;
    v5 = 1024LL;
    LODWORD(v4) = 1032;
    v11 = 25;
    v8 = 1;
    do
    {
      v11 += 7;
      v12 = v10++;
    }
    while ( a2 > 1LL << v11 );
    v6 = 0;
    if ( v10 >= CcMaxVacbLevelsSeen )
    {
      CcMaxVacbLevelsSeen = v12 + 2;
    }
  }
  else
  {
    v6 = 0;
    v8 = 0;
    if ( (*(_DWORD *)(a1 + 152) & 0x200) != 0 && a2 > 0x200000 )
    {
      v6 = 1;
      LODWORD(v4) = ((v4 + 15) & 0xFFFFFFF0) + v4;
    }
    if ( (_DWORD)v5 == 1024 )
    {
      LODWORD(v4) = v4 + 8;
      v8 = 1;
    }
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)v4, 'pVcC');
  if ( !PoolWithTag )
  {
    result = 3221225626LL;
    *(_DWORD *)(a1 + 160) = -1073741670;
    return result;
  }
LABEL_7:
  memset_0(PoolWithTag, 0, v5);
  if ( v8 )
  {
    v4 = (unsigned int)(v4 - 8);
    *(_QWORD *)&PoolWithTag[v4] = 0LL;
  }
  if ( v6 )
  {
    v13 = &PoolWithTag[v5];
    v14 = &PoolWithTag[(unsigned int)v4];
    if ( &PoolWithTag[v5] < v14 )
    {
      v15 = (char **)(a1 + 16);
      do
      {
        v16 = *v15;
        if ( *((char ***)*v15 + 1) != v15 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v13 = v16;
        *((_QWORD *)v13 + 1) = v15;
        *((_QWORD *)v16 + 1) = v13;
        *v15 = v13;
        v13 += 16;
      }
      while ( v13 < v14 );
    }
  }
  *(_QWORD *)(a1 + 88) = PoolWithTag;
  result = 0LL;
  *(_QWORD *)(a1 + 32) = a2;
  return result;
}
