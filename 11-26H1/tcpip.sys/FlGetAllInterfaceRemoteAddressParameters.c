/*
 * XREFs of FlGetAllInterfaceRemoteAddressParameters
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceInterface
 *     FlpFindInterface
 *     FlpInterfaceAcquireReadLock
 *     FlpInterfaceReleaseReadLock
 *     memmove
 */

__int64 __fastcall FlGetAllInterfaceRemoteAddressParameters(__int64 a1)
{
  __int64 *Interface; // rax
  __int64 v4; // rsi
  void *v5; // rbp
  __int64 v6; // rdi
  unsigned __int8 v7; // bl
  _LOCK_STATE_EX v8; // [rsp+50h] [rbp+8h] BYREF

  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  if ( *(_DWORD *)(a1 + 32) )
  {
    return 3221225485LL;
  }
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 440LL, **(_QWORD **)(a1 + 16), 0);
  v4 = (__int64)Interface;
  if ( !Interface )
  {
    return 3221226021LL;
  }
  v5 = *(void **)(a1 + 40);
  if ( v5 )
  {
    v6 = *((unsigned __int8 *)Interface + 1162);
    v7 = v6;
    if ( (unsigned __int8)v6 > 0x20u )
    {
      v7 = 32;
    }
    FlpInterfaceAcquireReadLock((__int64)Interface, &v8);
    memmove(v5, (const void *)(v4 + v6 + 1464), v7);
    FlpInterfaceReleaseReadLock(v4, &v8);
  }
  FlpDereferenceInterface(v4);
  return 0LL;
}
