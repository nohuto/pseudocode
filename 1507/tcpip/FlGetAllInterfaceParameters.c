/*
 * XREFs of FlGetAllInterfaceParameters @ 0x1C0180F80
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     FlpDestroyInterface @ 0x1C00986DC (FlpDestroyInterface.c)
 *     FlpFindInterface @ 0x1C0098764 (FlpFindInterface.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

__int64 __fastcall FlGetAllInterfaceParameters(__int64 a1)
{
  volatile signed __int32 *Interface; // rax
  volatile signed __int32 *v4; // rsi
  void *v5; // rbp
  unsigned __int8 v6; // bl
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 32) )
    return 3221225485LL;
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 544LL, **(_QWORD **)(a1 + 16), 0);
  v4 = Interface;
  if ( !Interface )
    return 3221226021LL;
  v5 = *(void **)(a1 + 40);
  if ( v5 )
  {
    v6 = *((_BYTE *)Interface + 986);
    if ( v6 > 0x20u )
      v6 = 32;
    RtlAcquireReadLock(Interface + 10, &NewIrql);
    memmove(v5, (const void *)(v4 + 316), v6);
    _InterlockedDecrement(v4 + 12);
    KeLowerIrql(NewIrql);
  }
  if ( _InterlockedExchangeAdd(v4 + 14, 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((char *)v4);
  return 0LL;
}
