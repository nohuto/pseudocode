/*
 * XREFs of Fl8pPCFUpdateUDPMulticastTriggeredFilters @ 0x1C01822B0
 * Callers:
 *     Fl8pPCFSerializedControlUnderLock @ 0x1C0181C40 (Fl8pPCFSerializedControlUnderLock.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     FlpLookupGroup @ 0x1C0098DC4 (FlpLookupGroup.c)
 *     Fl8pPCFSetUDPFilter @ 0x1C0181F70 (Fl8pPCFSetUDPFilter.c)
 *     FlpPCFClearFilter @ 0x1C0182CC4 (FlpPCFClearFilter.c)
 */

void __fastcall Fl8pPCFUpdateUDPMulticastTriggeredFilters(__int64 a1)
{
  __int64 v1; // r15
  __int64 v2; // r14
  unsigned __int16 v4; // bp
  unsigned __int16 v5; // si
  __int16 v6; // r12
  bool *v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rsi
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  LODWORD(v1) = 0;
  v2 = *(_QWORD *)(a1 + 864);
  v4 = *(_WORD *)(a1 + 862);
  v5 = 0;
  v6 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  if ( v6 == 2 )
    v5 = 2;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 40), &NewIrql);
  if ( v5 < v4 )
  {
    v7 = (bool *)(16LL * v5 + v2 + 14);
    v1 = (unsigned __int16)(v4 - v5);
    do
    {
      *v7 = FlpLookupGroup(a1 + 232, v7 - 10, 6u) != 0LL;
      v7 += 16;
      --v1;
    }
    while ( v1 );
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  KeLowerIrql(NewIrql);
  if ( v5 < v4 )
  {
    v8 = v2 + 16LL * v5;
    v9 = (unsigned __int16)(v4 - v5);
    do
    {
      if ( *(_BYTE *)(v8 + 14) == (_BYTE)v1 )
      {
        if ( *(_DWORD *)v8 != (_DWORD)v1 )
          FlpPCFClearFilter(a1, v8, 0LL);
      }
      else if ( *(_DWORD *)v8 == (_DWORD)v1 )
      {
        Fl8pPCFSetUDPFilter(a1, 0, v6, *(_WORD *)(v8 + 10), *(unsigned __int16 *)(v8 + 12), (_DWORD *)v8);
      }
      v8 += 16LL;
      --v9;
    }
    while ( v9 );
  }
}
