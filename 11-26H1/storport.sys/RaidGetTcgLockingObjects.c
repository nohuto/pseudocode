/*
 * XREFs of RaidGetTcgLockingObjects
 * Callers:
 *     RaidAdapterStorageTcgEnumerateLockingObjects
 *     RaidAssignTcgNamespaceLockingObject
 *     RaidAssignTcgRangeLockingObject
 *     RaidGetTcgConfigInformation
 *     RaidUnitStorageTcgEnumerateLockingObjects
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaidAllocatePool
 *     RtlStringCbCopyA
 *     TcglibCloseSession
 *     TcglibGetLockingObjects
 *     TcglibOpenSession
 */

__int64 __fastcall RaidGetTcgLockingObjects(int *a1, _QWORD *a2, char *a3)
{
  int v4; // eax
  volatile __int32 *v6; // rbp
  __int64 v7; // rsi
  int LockingObjects; // ebx
  SIZE_T v10; // rbx
  char *Pool; // rax
  char *v12; // rdi
  __int64 i; // rcx
  __int64 v14; // rdx
  _OWORD v15[3]; // [rsp+28h] [rbp-70h] BYREF
  __int64 v16; // [rsp+58h] [rbp-40h]

  v16 = 0LL;
  v4 = *a1;
  memset(v15, 0, sizeof(v15));
  if ( v4 == 1431193940 )
  {
    if ( (*((_BYTE *)a1 + 507) & 0x40) != 0 )
    {
      return (unsigned int)-1073741637;
    }
    v6 = (volatile __int32 *)*((_QWORD *)a1 + 449);
    if ( !v6 )
    {
      return (unsigned int)-1073741637;
    }
    v7 = *((_QWORD *)a1 + 450);
  }
  else
  {
    if ( v4 != 1094997074 )
    {
      return (unsigned int)-1073741637;
    }
    if ( (*((_BYTE *)a1 + 111) & 0x10) != 0 )
    {
      return (unsigned int)-1073741637;
    }
    v6 = (volatile __int32 *)*((_QWORD *)a1 + 765);
    if ( !v6 )
    {
      return (unsigned int)-1073741637;
    }
    v7 = *((_QWORD *)a1 + 766);
  }
  if ( !v7 )
  {
    return (unsigned int)-1073741637;
  }
  v10 = (unsigned int)(80 * *(_DWORD *)(v7 + 128));
  Pool = (char *)RaidAllocatePool(POOL_FLAG_PAGED, v10, 0x43546152u, *((void **)a1 + 1));
  v12 = Pool;
  if ( !Pool )
  {
    return (unsigned int)-1073741801;
  }
  memset_0(Pool, 0, v10);
  LockingObjects = TcglibOpenSession((__int64)v6, 2, (__int64)v15);
  if ( LockingObjects < 0 )
  {
    RtlStringCbCopyA(a3, 0x20uLL, "TcglibOpenSession");
LABEL_22:
    ExFreePoolWithTag(v12, 'CTaR');
    return (unsigned int)LockingObjects;
  }
  LockingObjects = TcglibGetLockingObjects((_DWORD **)v6, (volatile __int32 *)v15, *(_DWORD *)(v7 + 128), (__int64)v12);
  if ( LockingObjects >= 0 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v7 + 128); *(_QWORD *)&v12[v14 + 56] *= *(unsigned int *)(v7 + 100) )
    {
      v14 = 80 * i;
      i = (unsigned int)(i + 1);
      *(_QWORD *)&v12[v14 + 48] *= *(unsigned int *)(v7 + 100);
    }
    *a2 = v12;
    v12 = 0LL;
  }
  else
  {
    RtlStringCbCopyA(a3, 0x20uLL, "TcglibGetLockingObjects");
  }
  TcglibCloseSession(v6, (__int64)v15);
  if ( v12 )
  {
    goto LABEL_22;
  }
  return (unsigned int)LockingObjects;
}
