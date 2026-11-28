/*
 * XREFs of TcpListenerAddPendingConnection @ 0x1400F015C
 * Callers:
 *     TcpInspectConnectionOnListener @ 0x1400EFDE8 (TcpInspectConnectionOnListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpListenerAddPendingConnection(__int64 a1, ULONG_PTR a2, int a3)
{
  __int64 Pool2; // rax
  unsigned int v7; // ebx

  Pool2 = ExAllocatePool2(64LL, 40LL, 1129341780LL);
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 24) = a2;
    v7 = 0;
    *(_DWORD *)(Pool2 + 32) = a3;
    *(_QWORD *)(Pool2 + 16) = a2;
    RtlInsertEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 232), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Pool2, a2, 0LL);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v7;
}
