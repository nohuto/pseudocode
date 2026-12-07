/*
 * XREFs of sub_140792A50
 * Callers:
 *     sub_140A18530
 * Callees:
 *     ExAllocatePool2
 *     KeQueryTimeIncrement
 *     KeReleaseMutex
 *     KeResetEvent
 *     KeWaitForSingleObject
 */

__int64 __fastcall sub_140792A50(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  unsigned int v7; // ebx
  unsigned int *v8; // rcx
  unsigned int i; // r8d
  __int64 v10; // rax
  unsigned int *v11; // rdx
  unsigned int *v12; // rcx
  __int64 v13; // rbp
  NTSTATUS v14; // eax
  ULONG TimeIncrement; // eax
  unsigned int v16; // ecx
  unsigned int v17; // edx
  unsigned int v18; // ecx
  _DWORD *Pool2; // rax
  __int64 v20; // r9
  unsigned int v21; // r10d
  unsigned int v22; // eax
  unsigned __int64 v23; // rdx
  unsigned int j; // ecx
  unsigned int v25; // eax
  LARGE_INTEGER Timeout; // [rsp+60h] [rbp+8h] BYREF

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
    v12 = v11;
  }
  if ( (_DWORD)v10 != 8 )
  {
    return (unsigned int)-1073741789;
  }
  v13 = *(_QWORD *)v12;
  Timeout.QuadPart = -270000000LL;
  v14 = KeWaitForSingleObject(&Mutex, UserRequest, 1, 0, &Timeout);
  if ( v14 >= 0 && v14 != STATUS_USER_APC && v14 != STATUS_TIMEOUT )
  {
    if ( stru_140EF5280.Header.SignalState || !dword_140FD7174 )
    {
      TimeIncrement = KeQueryTimeIncrement();
      dword_140FD7174 = 1;
      qword_140FD7148 = (signed __int64)(SharedUserData.TickCountQuad * TimeIncrement) / 10000;
      KeResetEvent(&stru_140EF5280);
    }
    KeReleaseMutex(&Mutex, 0);
  }
  v16 = *(_DWORD *)(a2 + 16);
  if ( v16 >= 0xFFFFFFD0 )
  {
    return (unsigned int)-1073741675;
  }
  v17 = v16 + 52;
  v7 = -1073741675;
  if ( v16 + 52 < v16 + 48 )
  {
    return v7;
  }
  v18 = *(_DWORD *)(a2 + 32) + 52 + v16;
  if ( v18 < v17 )
  {
    return v18 < v17 ? 0xC0000095 : 0;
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
    Pool2[1] = 0x10000000;
    ++*a4;
    v20 = *((_QWORD *)a4 + 1);
    v21 = *a4;
    if ( !v20 )
    {
      v22 = a4[1];
      if ( v22 + 12 < v22 )
      {
        a4[1] = -1;
      }
      else
      {
        a4[1] = v22 + 12;
        *a4 = v21 + 1;
        return 0;
      }
      return v7;
    }
    v23 = *((_QWORD *)a4 + 1);
    for ( j = 0; j < v21; ++j )
    {
      v25 = *(_DWORD *)v23 + 4;
      if ( *(_DWORD *)v23 >= 0xFFFFFFFC || v23 + v25 < v23 )
      {
        return v7;
      }
      v23 += v25;
    }
    if ( v23 + 4 >= v23 )
    {
      if ( v23 + 12 <= v20 + (unsigned __int64)(unsigned int)a4[1] )
      {
        *(_DWORD *)v23 = 8;
        v7 = 0;
        *(_QWORD *)(v23 + 4) = v13;
        ++*a4;
        return v7;
      }
      return (unsigned int)-1073741789;
    }
  }
  return v7;
}
