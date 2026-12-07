/*
 * XREFs of RegisterKernelIdleDomains
 * Callers:
 *     RegisterKernelIdleStates
 * Callees:
 *     __security_check_cookie
 *     GetDevExtFromIndex
 *     memset
 *     RegisterIdleDomain
 *     UpdateKernelIdleDomains
 */

__int64 __fastcall RegisterKernelIdleDomains(_QWORD *a1)
{
  unsigned int *v2; // rdi
  unsigned int *Pool2; // rax
  unsigned int *v4; // rsi
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // rcx
  unsigned int v8; // eax
  unsigned int v9; // r9d
  unsigned int v10; // r8d
  unsigned int v11; // edx
  __int64 v12; // r8
  __int64 v13; // r10
  __int64 v14; // rax
  unsigned int v15; // ebx
  _DWORD *v17; // rax
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // r8d
  unsigned int *v21; // rax
  __int64 DevExtFromIndex; // rax
  int updated; // eax
  unsigned int v24; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v25; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v26; // [rsp+38h] [rbp-C8h]
  _BYTE v27[272]; // [rsp+40h] [rbp-C0h] BYREF

  v26 = 0LL;
  v24 = 0;
  v25 = 0LL;
  memset(v27, 0, 0x108uLL);
  v2 = (unsigned int *)a1[66];
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 32 * *v2 + 8, (ULONG)1919119952);
  v4 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  a1[91] = Pool2;
  *Pool2 = *v2;
  v24 = 0;
  if ( *v2 )
  {
    v5 = 0LL;
    v6 = 0;
    do
    {
      *(_QWORD *)&v4[8 * v6 + 2] = &v2[4 * v5 + 1 + v5];
      v5 = v24 + 1;
      v24 = v5;
      v6 = v5;
    }
    while ( (unsigned int)v5 < *v2 );
  }
  v7 = a1[89];
  v8 = 0;
  v9 = *(_DWORD *)(v7 + 48);
  v24 = 0;
  if ( v9 )
  {
    v10 = 0;
    do
    {
      if ( *v2 )
      {
        v11 = 0;
        v12 = 88LL * v10;
        v13 = *(_QWORD *)(v7 + v12 + 56);
        do
        {
          v14 = 8LL * v11;
          if ( *(_QWORD *)&v4[v14 + 2] == v13 )
          {
            *(_QWORD *)(v7 + v12 + 128) = &v4[v14 + 2];
          }
          ++v11;
        }
        while ( v11 < *v2 );
        v7 = a1[89];
        v8 = v24;
      }
      v24 = ++v8;
      v10 = v8;
    }
    while ( v8 < v9 );
  }
  if ( !a1[67] )
  {
    return 0;
  }
  KeInitializeAffinityEx2((__int64)v27, 32LL);
  v17 = (_DWORD *)a1[67];
  v18 = 0;
  v24 = 0;
  if ( *v17 )
  {
    while ( 1 )
    {
      if ( !RegisterIdleDomain((__int64)a1, v18) )
      {
        goto LABEL_22;
      }
      v19 = v24;
      v20 = *(_DWORD *)(a1[67] + 24LL * v24 + 24);
      if ( v20 < *v4 )
      {
        break;
      }
LABEL_23:
      v21 = (unsigned int *)a1[67];
      v18 = v19 + 1;
      v24 = v18;
      if ( v18 >= *v21 )
      {
        goto LABEL_24;
      }
    }
    KeOrAffinityEx2(*(_QWORD *)(a1[91] + 32LL * v20 + 16) + 48LL, (__int64)v27, (__int64)v27);
LABEL_22:
    v19 = v24;
    goto LABEL_23;
  }
LABEL_24:
  v15 = 0;
  KeInitializeEnumerationContext((__int64)&v25, (__int64)v27);
  while ( !(unsigned int)KeEnumerateNextProcessor((__int64)&v24, (__int64)&v25) )
  {
    DevExtFromIndex = GetDevExtFromIndex(v24);
    updated = UpdateKernelIdleDomains(DevExtFromIndex);
    if ( updated < 0 )
    {
      v15 = updated;
    }
  }
  return v15;
}
