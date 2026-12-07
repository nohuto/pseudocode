/*
 * XREFs of sub_140792D74
 * Callers:
 *     sub_140A18530
 * Callees:
 *     ExAllocatePool2
 *     KeDelayExecutionThread
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 */

__int64 __fastcall sub_140792D74(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  unsigned int v7; // ebx
  unsigned int *v8; // rcx
  unsigned int i; // r8d
  __int64 v10; // r9
  unsigned int *v11; // rdx
  __int64 *v12; // rax
  __int64 v13; // rbp
  NTSTATUS v14; // eax
  NTSTATUS v15; // esi
  NTSTATUS v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // edx
  int v19; // eax
  unsigned int v20; // ecx
  _DWORD *Pool2; // rax
  __int64 v22; // r10
  unsigned int v23; // r9d
  unsigned int v24; // eax
  unsigned __int64 v25; // rdx
  unsigned int j; // ecx
  unsigned int v27; // eax
  LARGE_INTEGER Interval; // [rsp+60h] [rbp+8h] BYREF

  if ( !a1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a4 )
  {
    return (unsigned int)-1073741811;
  }
  v8 = *(unsigned int **)(a1 + 8);
  if ( !v8 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  for ( i = 0; ; ++i )
  {
    v10 = *v8;
    v11 = v8 + 1;
    if ( i >= 3 )
    {
      break;
    }
    if ( v11 < v8 )
    {
      return (unsigned int)-1073741675;
    }
    v8 = (unsigned int *)((char *)v8 + v10 + 4);
    if ( v8 < v11 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v11 < v8 )
  {
    return (unsigned int)-1073741675;
  }
  v12 = 0LL;
  if ( (_DWORD)v10 )
  {
    v12 = (__int64 *)(v8 + 1);
  }
  if ( (_DWORD)v10 != 8 )
  {
    return (unsigned int)-1073741789;
  }
  v13 = *v12;
  Interval.QuadPart = -35000000LL;
  do
  {
    v14 = KeDelayExecutionThread(1, 1u, &Interval);
    v15 = v14;
  }
  while ( v14 == STATUS_ALERTED );
  if ( v14 >= 0 && v14 != STATUS_USER_APC )
  {
    Interval.QuadPart = -270000000LL;
    do
    {
      v16 = KeWaitForSingleObject(&Mutex, UserRequest, 1, 1u, &Interval);
      v15 = v16;
    }
    while ( v16 == STATUS_ALERTED );
    if ( v16 >= 0 && v16 != STATUS_USER_APC && v16 != STATUS_TIMEOUT )
    {
      KeReleaseMutex(&Mutex, 0);
    }
  }
  v17 = *(_DWORD *)(a2 + 16);
  if ( v17 >= 0xFFFFFFD0 )
  {
    return (unsigned int)-1073741675;
  }
  v18 = v17 + 52;
  if ( v17 + 52 < v17 + 48 )
  {
    return (unsigned int)-1073741675;
  }
  v19 = *(_DWORD *)(a2 + 32);
  v7 = -1073741675;
  v20 = v19 + 52 + v17;
  if ( v20 < v18 )
  {
    return v20 < v18 ? 0xC0000095 : 0;
  }
  a4[1] = 20;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, ' SLS');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  *((_QWORD *)a4 + 1) = Pool2;
  *a4 = 0;
  if ( Pool2 + 1 >= Pool2 )
  {
    if ( Pool2 + 2 > (_DWORD *)((char *)Pool2 + (unsigned int)a4[1]) )
    {
      return (unsigned int)-1073741789;
    }
    *Pool2 = 4;
    Pool2[1] = v15 | 0x10000000;
    ++*a4;
    v22 = *((_QWORD *)a4 + 1);
    v23 = *a4;
    if ( !v22 )
    {
      v24 = a4[1];
      if ( v24 + 12 < v24 )
      {
        a4[1] = -1;
      }
      else
      {
        a4[1] = v24 + 12;
        *a4 = v23 + 1;
        return 0;
      }
      return v7;
    }
    v25 = *((_QWORD *)a4 + 1);
    for ( j = 0; j < v23; ++j )
    {
      v27 = *(_DWORD *)v25 + 4;
      if ( *(_DWORD *)v25 >= 0xFFFFFFFC || v25 + v27 < v25 )
      {
        return v7;
      }
      v25 += v27;
    }
    if ( v25 + 4 >= v25 )
    {
      if ( v25 + 12 <= v22 + (unsigned __int64)(unsigned int)a4[1] )
      {
        *(_DWORD *)v25 = 8;
        v7 = 0;
        *(_QWORD *)(v25 + 4) = v13;
        ++*a4;
        return v7;
      }
      return (unsigned int)-1073741789;
    }
  }
  return v7;
}
