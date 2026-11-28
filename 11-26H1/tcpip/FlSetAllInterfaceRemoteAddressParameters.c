/*
 * XREFs of FlSetAllInterfaceRemoteAddressParameters @ 0x1401AF630
 * Callers:
 *     <none>
 * Callees:
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     FlpNdisRequest @ 0x140106794 (FlpNdisRequest.c)
 *     FlpFindInterface @ 0x140107664 (FlpFindInterface.c)
 *     FlpDereferenceInterface @ 0x1401076D4 (FlpDereferenceInterface.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall FlSetAllInterfaceRemoteAddressParameters(__int64 a1)
{
  const void *v1; // rbx
  __int64 *Interface; // rax
  volatile signed __int32 *v3; // rdi
  size_t v5; // rsi
  char *v6; // rbp
  unsigned int v7; // ebx
  struct _LOCK_STATE_EX v8; // [rsp+70h] [rbp+8h] BYREF

  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 48) )
    return 3221225485LL;
  v1 = *(const void **)(a1 + 32);
  if ( !v1 )
    return 3221225485LL;
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 440LL, **(_QWORD **)(a1 + 16), 0);
  v3 = (volatile signed __int32 *)Interface;
  if ( !Interface )
    return 3221226021LL;
  v5 = *((unsigned __int8 *)Interface + 1162);
  v6 = (char *)Interface + v5;
  FlpInterfaceAcquireWriteLock((__int64)Interface, &v8);
  if ( !memcmp(v6 + 1464, v1, (unsigned int)v5) )
  {
    FlpInterfaceReleaseReadLock((__int64)v3, &v8);
    FlpDereferenceInterface(v3);
    return 0LL;
  }
  else
  {
    memmove(v6 + 1464, v1, v5);
    FlpInterfaceReleaseReadLock((__int64)v3, &v8);
    v7 = FlpNdisRequest((__int64)v3, 0, 1, 251724034, (__int64)v1, v5, 0LL);
    FlpDereferenceInterface(v3);
    return v7;
  }
}
