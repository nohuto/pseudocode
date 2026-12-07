/*
 * XREFs of CreateListeningSocketContext
 * Callers:
 *     InitalizeClientGlobals
 * Callees:
 *     FseAllocateSocketOpContext
 *     FseFreePreAllocatedSocketOpContext
 *     memset
 */

__int64 __fastcall CreateListeningSocketContext(__int64 a1, _QWORD *a2)
{
  char *Pool2; // rax
  char *v5; // rbx
  int SocketOpContext; // edi
  __int64 v7; // rdx
  int i; // esi
  char *v9; // r15
  __int64 j; // rsi
  void *v11; // rcx

  *a2 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1B0uLL, 'cSsF');
  v5 = Pool2;
  if ( Pool2 )
  {
    SocketOpContext = 0;
    memset(Pool2, 0, 0x1B0uLL);
    *v5 = 1;
    v5[41] = 0;
    *((_QWORD *)v5 + 2) = CleanupListeningSocketContext;
    *((_DWORD *)v5 + 2) = 0;
    _InterlockedIncrement((volatile signed __int32 *)v5 + 2);
    *((_QWORD *)v5 + 6) = a1;
    KeInitializeEvent((PRKEVENT)(v5 + 56), NotificationEvent, 0);
    for ( i = 0; ; ++i )
    {
      if ( i >= 2 )
      {
        *((_DWORD *)v5 + 11) = 0;
        *a2 = v5;
        return (unsigned int)SocketOpContext;
      }
      v9 = &v5[8 * i + 80];
      SocketOpContext = FseAllocateSocketOpContext((__int64)v5, v7, 0, 1, v9);
      if ( SocketOpContext < 0 )
      {
        break;
      }
      *(_BYTE *)(*(_QWORD *)v9 + 16LL) = 1;
    }
    for ( j = 0LL; j != 2; ++j )
    {
      v11 = *(void **)&v5[8 * j + 80];
      if ( v11 )
      {
        FseFreePreAllocatedSocketOpContext(v11);
      }
    }
    ExFreePoolWithTag(v5, 'cSsF');
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)SocketOpContext;
}
