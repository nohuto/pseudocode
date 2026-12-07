/*
 * XREFs of SPCallServerHandleWaitForDisplayWindow
 * Callers:
 *     sub_140A18530
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     KeReleaseMutex
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     RtlInitUnicodeString
 */

__int64 __fastcall SPCallServerHandleWaitForDisplayWindow(__int64 a1, __int64 a2, int a3, unsigned int *a4)
{
  unsigned int *v7; // rcx
  unsigned int i; // r8d
  __int64 v9; // rax
  unsigned int *v10; // rdx
  unsigned int v11; // ebx
  unsigned int *v13; // rcx
  __int64 v14; // rbp
  int v15; // eax
  NTSTATUS v16; // eax
  NTSTATUS v17; // esi
  unsigned int v18; // ecx
  unsigned int v19; // edx
  unsigned int v20; // ecx
  unsigned int v21; // eax
  _DWORD *Pool2; // rax
  __int64 v23; // r9
  unsigned int v24; // r10d
  unsigned int v25; // eax
  unsigned __int64 v26; // rdx
  unsigned int j; // ecx
  unsigned int v28; // eax
  __int64 v29; // r8
  _DWORD *v30; // rdx
  unsigned int k; // ecx
  unsigned int v32; // eax
  int v33; // eax
  NTSTATUS v34; // eax
  int v35; // [rsp+30h] [rbp-38h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-30h] BYREF
  int v37; // [rsp+70h] [rbp+8h] BYREF
  int v38; // [rsp+80h] [rbp+18h] BYREF

  v38 = a3;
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
  v7 = *(unsigned int **)(a1 + 8);
  if ( !v7 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  for ( i = 0; ; ++i )
  {
    v9 = *v7;
    v10 = v7 + 1;
    if ( i >= 3 )
    {
      break;
    }
    if ( v10 < v7 )
    {
      return (unsigned int)-1073741675;
    }
    v7 = (unsigned int *)((char *)v7 + v9 + 4);
    if ( v7 < v10 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v10 < v7 )
  {
    return (unsigned int)-1073741675;
  }
  v13 = 0LL;
  if ( (_DWORD)v9 )
  {
    v13 = v10;
  }
  if ( (_DWORD)v9 != 8 )
  {
    return (unsigned int)-1073741789;
  }
  v14 = *(_QWORD *)v13;
  v38 = 0;
  v37 = 0;
  DestinationString = 0LL;
  v35 = 0;
  RtlInitUnicodeString(&DestinationString, L"Security-SPP-GenuineLocalStatus");
  v15 = guard_dispatch_icall_no_overrides((__int64)&DestinationString, &v38, &v37, 4LL, &v35);
  v11 = v15;
  if ( v15 != -1073741772 )
  {
    if ( v15 < 0 )
    {
      return v11;
    }
    if ( v38 == 4 && v37 )
    {
      KeResetEvent(&stru_140EF5280);
    }
  }
  dword_140FD7184 = 1;
  do
  {
    v16 = KeWaitForSingleObject(&stru_140EF5280, UserRequest, 1, 1u, 0LL);
    v17 = v16;
  }
  while ( v16 == STATUS_ALERTED );
  if ( v16 >= 0 && v16 != STATUS_USER_APC )
  {
    do
    {
      v34 = KeWaitForSingleObject(&Mutex, UserRequest, 1, 1u, 0LL);
      v17 = v34;
    }
    while ( v34 == STATUS_ALERTED );
    if ( v34 >= 0 && v34 != STATUS_USER_APC && v34 != STATUS_TIMEOUT )
    {
      KeReleaseMutex(&Mutex, 0);
    }
  }
  v18 = *(_DWORD *)(a2 + 16);
  if ( v18 >= 0xFFFFFFC8 )
  {
    return (unsigned int)-1073741675;
  }
  v19 = v18 + 60;
  v11 = -1073741675;
  if ( v18 + 60 < v18 + 56 )
  {
    return v11;
  }
  v20 = *(_DWORD *)(a2 + 32) + 60 + v18;
  if ( v20 < v19 )
  {
    return v20 < v19 ? 0xC0000095 : 0;
  }
  a4[1] = 28;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1CuLL, ' SLS');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  *((_QWORD *)a4 + 1) = Pool2;
  *a4 = 0;
  if ( Pool2 + 1 < Pool2 )
  {
    return v11;
  }
  if ( Pool2 + 2 > (_DWORD *)((char *)Pool2 + a4[1]) )
  {
    return (unsigned int)-1073741789;
  }
  *Pool2 = 4;
  Pool2[1] = v17 | 0x10000000;
  ++*a4;
  v23 = *((_QWORD *)a4 + 1);
  v24 = *a4;
  if ( v23 )
  {
    v26 = *((_QWORD *)a4 + 1);
    for ( j = 0; j < v24; ++j )
    {
      v28 = *(_DWORD *)v26 + 4;
      if ( v28 < 4 || v26 + v28 < v26 )
      {
        return v11;
      }
      v26 += v28;
    }
    if ( v26 + 4 < v26 )
    {
      return v11;
    }
    if ( v26 + 12 <= v23 + (unsigned __int64)a4[1] )
    {
      *(_DWORD *)v26 = 8;
      *(_QWORD *)(v26 + 4) = v14;
      ++*a4;
      goto LABEL_49;
    }
    return (unsigned int)-1073741789;
  }
  v25 = a4[1];
  if ( v25 + 12 < v25 )
  {
LABEL_34:
    a4[1] = -1;
    return v11;
  }
  a4[1] = v25 + 12;
  *a4 = v24 + 1;
LABEL_49:
  v29 = *((_QWORD *)a4 + 1);
  if ( !v29 )
  {
    v21 = a4[1];
    if ( v21 + 8 >= v21 )
    {
      a4[1] = v21 + 8;
      ++*a4;
      return 0;
    }
    goto LABEL_34;
  }
  v30 = (_DWORD *)*((_QWORD *)a4 + 1);
  for ( k = 0; k < *a4; ++k )
  {
    v32 = *v30 + 4;
    if ( v32 < 4 || (_DWORD *)((char *)v30 + v32) < v30 )
    {
      return v11;
    }
    v30 = (_DWORD *)((char *)v30 + v32);
  }
  if ( v30 + 1 >= v30 )
  {
    if ( (unsigned __int64)(v30 + 2) <= v29 + (unsigned __int64)a4[1] )
    {
      v33 = dword_140FD7058;
      v11 = 0;
      *v30 = 4;
      v30[1] = v33;
      ++*a4;
      return v11;
    }
    return (unsigned int)-1073741789;
  }
  return v11;
}
