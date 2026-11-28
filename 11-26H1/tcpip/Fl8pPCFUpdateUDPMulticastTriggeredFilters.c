/*
 * XREFs of Fl8pPCFUpdateUDPMulticastTriggeredFilters @ 0x1401AAA3C
 * Callers:
 *     Fl8pPCFSerializedControlUnderLock @ 0x1401AA6FC (Fl8pPCFSerializedControlUnderLock.c)
 * Callees:
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     FlpInterfaceAcquireReadLock @ 0x1401070D8 (FlpInterfaceAcquireReadLock.c)
 *     FlpLookupGroup @ 0x14011CFC4 (FlpLookupGroup.c)
 *     Fl8pPCFSetUDPFilter @ 0x140136E3C (Fl8pPCFSetUDPFilter.c)
 *     FlpPCFClearFilter @ 0x1401AB758 (FlpPCFClearFilter.c)
 */

void __fastcall Fl8pPCFUpdateUDPMulticastTriggeredFilters(__int64 a1)
{
  __int64 v1; // r15
  unsigned __int16 v3; // bp
  __int16 v4; // r13
  unsigned __int16 v5; // di
  unsigned __int16 i; // r14
  __int64 v7; // rbx
  int *v8; // rdx
  int v9; // eax
  struct _LOCK_STATE_EX v10; // [rsp+80h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 984);
  v3 = *(_WORD *)(a1 + 982);
  v4 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  *(_WORD *)&v10.OldIrql = 0;
  v10.Flags = 0;
  v5 = 2;
  if ( v4 != 2 )
    v5 = 0;
  FlpInterfaceAcquireReadLock(a1, &v10);
  for ( i = v5; i < v3; *(_BYTE *)(v1 + v7 + 14) = FlpLookupGroup(a1 + 328, (const void *)(v7 + v1 + 4), 6u) != 0LL )
    v7 = 16LL * i++;
  FlpInterfaceReleaseReadLock(a1, &v10);
  while ( v5 < v3 )
  {
    v8 = (int *)(v1 + 16LL * v5);
    v9 = *v8;
    if ( *((_BYTE *)v8 + 14) )
    {
      if ( !v9 )
        Fl8pPCFSetUDPFilter(a1, 0, v4, *((_WORD *)v8 + 5), *((unsigned __int16 *)v8 + 6), (_DWORD *)(v1 + 16LL * v5));
    }
    else if ( v9 )
    {
      FlpPCFClearFilter(a1, v8, 0LL);
    }
    ++v5;
  }
}
