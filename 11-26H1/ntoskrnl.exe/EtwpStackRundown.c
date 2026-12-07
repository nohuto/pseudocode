/*
 * XREFs of EtwpStackRundown
 * Callers:
 *     EtwpCheckLoggerAccessAndDoRundown
 *     EtwpStopLoggerInstance
 * Callees:
 *     __security_check_cookie
 *     EtwpDereferenceStackEntry
 *     EtwpTraceCachedStack
 *     KeAcquireSpinLockAtDpcLevel
 *     KeReleaseSpinLock
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall EtwpStackRundown(__int64 a1, int a2, int a3)
{
  __int64 v3; // rsi
  int v4; // r13d
  __int64 v6; // r15
  __int64 v7; // rbp
  unsigned __int8 CurrentIrql; // r14
  __int64 v9; // r12
  volatile signed __int32 *j; // r8
  __int64 v11; // r14
  _SLIST_ENTRY *v12; // rbx
  int v13; // [rsp+20h] [rbp-68h]
  PSLIST_ENTRY ListEntry[2]; // [rsp+28h] [rbp-60h]
  __int128 i; // [rsp+38h] [rbp-50h]

  v3 = 0LL;
  v4 = a2;
  v13 = 0;
  *(_OWORD *)ListEntry = 0LL;
  for ( i = 0LL; (unsigned int)v3 < *(_DWORD *)(a1 + 8); v13 = v3 )
  {
    v6 = a1 + 32 + 24 * v3;
    if ( *(_QWORD *)(a1 + 24 * v3 + 32) != v6 )
    {
      v7 = 0LL;
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
      }
      v9 = a1 + 24 * v3;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 48));
      for ( j = *(volatile signed __int32 **)(v9 + 32);
            j != (volatile signed __int32 *)v6;
            j = *(volatile signed __int32 **)j )
      {
        _InterlockedIncrement(j + 6);
        ListEntry[v7] = (PSLIST_ENTRY)j;
        v7 = (unsigned int)(v7 + 1);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 48), CurrentIrql);
      v11 = 0LL;
      if ( (_DWORD)v7 )
      {
        do
        {
          v12 = ListEntry[v11];
          EtwpTraceCachedStack(v4, a3, 6180, (__int64)v12);
          EtwpDereferenceStackEntry(v12, (_SLIST_HEADER *)a1);
          v11 = (unsigned int)(v11 + 1);
        }
        while ( (unsigned int)v11 < (unsigned int)v7 );
        LODWORD(v3) = v13;
      }
    }
    v3 = (unsigned int)(v3 + 1);
  }
}
