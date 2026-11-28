/*
 * XREFs of CreateListeningSocketContext @ 0x1401BF5A0
 * Callers:
 *     InitalizeClientGlobals @ 0x1401BCC30 (InitalizeClientGlobals.c)
 * Callees:
 *     FseAllocateSocketOpContext @ 0x1401BF6B4 (FseAllocateSocketOpContext.c)
 *     FseFreePreAllocatedSocketOpContext @ 0x1401BF90C (FseFreePreAllocatedSocketOpContext.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall CreateListeningSocketContext(__int64 a1, _QWORD *a2)
{
  char *Pool2; // rax
  char *v5; // rbx
  int SocketOpContext; // edi
  int v7; // edx
  int v8; // r9d
  int i; // esi
  __int64 v10; // r15
  __int64 j; // rsi
  void *v12; // rcx

  *a2 = 0LL;
  Pool2 = (char *)ExAllocatePool2(64LL, 432LL, 1666413382LL);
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
      LOBYTE(v8) = 1;
      v10 = (__int64)&v5[8 * i + 80];
      SocketOpContext = FseAllocateSocketOpContext((_DWORD)v5, v7, 0, v8, v10);
      if ( SocketOpContext < 0 )
        break;
      *(_BYTE *)(*(_QWORD *)v10 + 16LL) = 1;
    }
    for ( j = 0LL; j != 2; ++j )
    {
      v12 = *(void **)&v5[8 * j + 80];
      if ( v12 )
        FseFreePreAllocatedSocketOpContext(v12);
    }
    ExFreePoolWithTag(v5, 0x63537346u);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)SocketOpContext;
}
