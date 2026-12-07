/*
 * XREFs of PopPreallocateHibernateMemory
 * Callers:
 *     PopEnableHiberFile
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvlAllocateHibernateResources
 *     MmGetHighestPhysicalPage
 *     MmObtainChargesToLockPagedPool
 */

__int64 PopPreallocateHibernateMemory()
{
  unsigned __int64 HighestPhysicalPage; // rax
  __int64 v1; // rcx
  unsigned int v2; // r8d
  unsigned __int64 v3; // rdi
  unsigned int v4; // edx
  unsigned int v5; // r9d
  unsigned int v6; // ecx
  __int64 v7; // r12
  unsigned int v8; // eax
  __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rcx
  unsigned int v12; // eax
  unsigned int v13; // eax
  __int64 v14; // r13
  __int64 v15; // r15
  __int64 result; // rax
  char *Pool2; // rax
  char *v18; // rbx
  __int64 v19; // [rsp+30h] [rbp-88h]
  _QWORD v20[16]; // [rsp+38h] [rbp-80h]
  __int64 v21; // [rsp+C0h] [rbp+8h]
  __int64 v22; // [rsp+C8h] [rbp+10h]

  if ( (_DWORD)qword_140F03C30 == 2 )
  {
    v19 = 102400LL;
  }
  HighestPhysicalPage = MmGetHighestPhysicalPage(0);
  v3 = (HighestPhysicalPage + 32) & 0xFFFFFFFFFFFFFFE0uLL;
  if ( v3 < HighestPhysicalPage || v3 > 0xFFFFFFFF )
  {
    return 3221225626LL;
  }
  v4 = (unsigned int)v3 >> 3;
  do
  {
    v5 = v2;
    v20[v1] = v2;
    v2 += v4;
    ++v1;
  }
  while ( v1 != 2 );
  v21 = v2;
  v6 = (v5 + ((2 * v4) | 7)) & 0xFFFFFFF8;
  v7 = v6;
  v8 = (v6 + 247) & 0xFFFFFFF8;
  v9 = v8;
  if ( (_DWORD)qword_140F03C30 == 2 )
  {
    v10 = (v8 + 2103) & 0xFFFFFFF8;
    v11 = (unsigned int)(v10 + 56);
    v12 = v10 + 231;
  }
  else
  {
    v10 = v20[5];
    v11 = v8 + 2096;
    v12 = v8 + 2271;
  }
  v13 = v12 & 0xFFFFFFF8;
  v22 = v11;
  v14 = v13;
  LOBYTE(v11) = 1;
  v15 = (v13 + 4159) & 0xFFFFF000;
  result = HvlAllocateHibernateResources(v11);
  if ( (int)result >= 0 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, ((_DWORD)v15 + 0x3FFF) & 0xFFFFF000, 'rbih');
    v18 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    if ( !MmObtainChargesToLockPagedPool((__int16)Pool2, ((_DWORD)v15 + 0x3FFF) & 0xFFFFF000) )
    {
      ExFreePoolWithTag(v18, 'rbih');
      return 3221225626LL;
    }
    qword_140F11380 = (__int64)v18;
    qword_140F11378 = ((_DWORD)v15 + 0x3FFF) & 0xFFFFF000;
    qword_140F11370 = v18;
    qword_140F11388 = (__int64)(v18 + 4096);
    if ( (_DWORD)qword_140F03C30 == 2 )
    {
      qword_140F113E8 = (__int64)&v18[v19];
    }
    else
    {
      qword_140F113E8 = 0LL;
    }
    *((_QWORD *)&xmmword_140F11390 + 1) = &v18[v20[0]];
    *((_QWORD *)&xmmword_140F113A0 + 1) = &v18[v21];
    LODWORD(xmmword_140F11390) = v3;
    LODWORD(xmmword_140F113B0) = v3;
    *((_QWORD *)&xmmword_140F113B0 + 1) = &v18[v20[1]];
    LODWORD(xmmword_140F113A0) = v3;
    qword_140F113C0 = (__int64)&v18[v7];
    if ( (_DWORD)qword_140F03C30 == 2 )
    {
      qword_140F113F0 = (__int64)&v18[v10];
    }
    else
    {
      qword_140F113F0 = 0LL;
    }
    qword_140F113C8 = &v18[v14];
    qword_140F113D0 = &v18[v15];
    qword_140F113D8 = &v18[v22];
    qword_140F113E0 = (__int64)&v18[v9];
    return 0LL;
  }
  return result;
}
