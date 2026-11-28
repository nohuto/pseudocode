/*
 * XREFs of FlGetAllInterfaceRemoteAddressParameters @ 0x1401AF360
 * Callers:
 *     <none>
 * Callees:
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     FlpInterfaceAcquireReadLock @ 0x1401070D8 (FlpInterfaceAcquireReadLock.c)
 *     FlpFindInterface @ 0x140107664 (FlpFindInterface.c)
 *     FlpDereferenceInterface @ 0x1401076D4 (FlpDereferenceInterface.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall FlGetAllInterfaceRemoteAddressParameters(__int64 a1)
{
  __int64 *Interface; // rax
  volatile signed __int32 *v4; // rsi
  void *v5; // rbp
  __int64 v6; // rdi
  unsigned __int8 v7; // bl
  struct _LOCK_STATE_EX v8; // [rsp+50h] [rbp+8h] BYREF

  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  if ( *(_DWORD *)(a1 + 32) )
    return 3221225485LL;
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 440LL, **(_QWORD **)(a1 + 16), 0);
  v4 = (volatile signed __int32 *)Interface;
  if ( !Interface )
    return 3221226021LL;
  v5 = *(void **)(a1 + 40);
  if ( v5 )
  {
    v6 = *((unsigned __int8 *)Interface + 1162);
    v7 = v6;
    if ( (unsigned __int8)v6 > 0x20u )
      v7 = 32;
    FlpInterfaceAcquireReadLock((__int64)Interface, &v8);
    memmove(v5, (char *)v4 + v6 + 1464, v7);
    FlpInterfaceReleaseReadLock((__int64)v4, &v8);
  }
  FlpDereferenceInterface(v4);
  return 0LL;
}
