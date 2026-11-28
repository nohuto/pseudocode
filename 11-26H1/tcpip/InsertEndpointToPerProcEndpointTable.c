/*
 * XREFs of InsertEndpointToPerProcEndpointTable @ 0x140024DEC
 * Callers:
 *     InetReplacePortEndpoint @ 0x140024C8C (InetReplacePortEndpoint.c)
 * Callees:
 *     ComputePerProcHash @ 0x14015CF48 (ComputePerProcHash.c)
 */

char __fastcall InsertEndpointToPerProcEndpointTable(__int64 a1, __int64 a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int64 v4; // rbx
  unsigned int v5; // eax
  _RTL_DYNAMIC_HASH_TABLE *v6; // rcx
  ULONG_PTR v7; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rdx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  LODWORD(NextEntryHashTable) = *(_DWORD *)a1;
  memset(&Context, 0, sizeof(Context));
  if ( ((unsigned __int8)NextEntryHashTable & 2) != 0 )
  {
    v4 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
    v5 = ComputePerProcHash(
           *(unsigned __int16 *)((a2 & 0xFFFFFFFFFFFFFFFCuLL) + 50),
           *(unsigned __int16 *)((a2 & 0xFFFFFFFFFFFFFFFCuLL) + 54),
           *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFFCuLL) + 56));
    v6 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 24);
    *(_OWORD *)&Context.ChainHead = 0LL;
    v7 = v5;
    v8 = RtlLookupEntryHashTable(v6, v5, &Context);
    if ( !v8 )
      goto LABEL_9;
    do
    {
      if ( WORD1(v8[1].Linkage.Flink) == *(_WORD *)(v4 + 50) && HIWORD(v8[1].Linkage.Flink) == *(_WORD *)(v4 + 54) )
      {
        NextEntryHashTable = *(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(v4 + 56);
        if ( (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v8[1].Linkage.Blink == NextEntryHashTable )
          break;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 24), &Context);
      v8 = NextEntryHashTable;
    }
    while ( NextEntryHashTable );
    if ( !v8 )
    {
LABEL_9:
      *(_BYTE *)(v4 + 52) = 1;
      LOBYTE(NextEntryHashTable) = RtlInsertEntryHashTable(
                                     *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 24),
                                     (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v4 + 24),
                                     v7,
                                     &Context);
    }
  }
  return (char)NextEntryHashTable;
}
