/*
 * XREFs of FlGetAllInterfaceParameters
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceInterface
 *     FlpFindInterface
 *     FlpInterfaceAcquireReadLock
 *     FlpInterfaceReleaseReadLock
 *     memmove
 */

__int64 __fastcall FlGetAllInterfaceParameters(__int64 a1)
{
  __int64 *Interface; // rax
  __int64 v4; // rdi
  void *v5; // rsi
  unsigned __int8 v6; // bl
  _LOCK_STATE_EX v7; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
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
    v6 = *((_BYTE *)Interface + 1162);
    if ( v6 > 0x20u )
    {
      v6 = 32;
    }
    FlpInterfaceAcquireReadLock((__int64)Interface, &v7);
    memmove(v5, (const void *)(v4 + 1464), v6);
    FlpInterfaceReleaseReadLock(v4, &v7);
  }
  FlpDereferenceInterface(v4);
  return 0LL;
}
