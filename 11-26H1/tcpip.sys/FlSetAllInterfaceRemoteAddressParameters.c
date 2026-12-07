/*
 * XREFs of FlSetAllInterfaceRemoteAddressParameters
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceInterface
 *     FlpFindInterface
 *     FlpInterfaceAcquireWriteLock
 *     FlpInterfaceReleaseReadLock
 *     FlpNdisRequest
 *     memcmp
 *     memmove
 */

__int64 __fastcall FlSetAllInterfaceRemoteAddressParameters(__int64 a1)
{
  const void *v1; // rbx
  __int64 *Interface; // rax
  __int64 v3; // rdi
  size_t v5; // rsi
  char *v6; // rbp
  unsigned int v7; // ebx
  _LOCK_STATE_EX v8; // [rsp+70h] [rbp+8h] BYREF

  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  if ( *(_DWORD *)(a1 + 52) )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 48) )
  {
    return 3221225485LL;
  }
  v1 = *(const void **)(a1 + 32);
  if ( !v1 )
  {
    return 3221225485LL;
  }
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 440LL, **(_QWORD **)(a1 + 16), 0);
  v3 = (__int64)Interface;
  if ( !Interface )
  {
    return 3221226021LL;
  }
  v5 = *((unsigned __int8 *)Interface + 1162);
  v6 = (char *)Interface + v5;
  FlpInterfaceAcquireWriteLock((__int64)Interface, &v8);
  if ( !memcmp(v6 + 1464, v1, (unsigned int)v5) )
  {
    FlpInterfaceReleaseReadLock(v3, &v8);
    FlpDereferenceInterface(v3);
    return 0LL;
  }
  else
  {
    memmove(v6 + 1464, v1, v5);
    FlpInterfaceReleaseReadLock(v3, &v8);
    v7 = FlpNdisRequest(v3, 0, 1u, 251724034, (__int64)v1, v5, 0LL);
    FlpDereferenceInterface(v3);
    return v7;
  }
}
