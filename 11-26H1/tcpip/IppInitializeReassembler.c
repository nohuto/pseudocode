/*
 * XREFs of IppInitializeReassembler @ 0x1401955B0
 * Callers:
 *     Ipv4pStartNextHeaderProcessor @ 0x1401A5260 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1401A8EB0 (Ipv6pStartNextHeaderProcessor.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     TtCreateTable @ 0x1400CDED4 (TtCreateTable.c)
 */

__int64 __fastcall IppInitializeReassembler(PKSPIN_LOCK SpinLock)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rdi
  unsigned __int64 v3; // rbp
  __int64 v4; // r8
  const wchar_t *v5; // r9
  __int64 Table; // rax
  __int64 result; // rax
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+50h] [rbp+8h] BYREF

  v1 = (_RTL_DYNAMIC_HASH_TABLE *)(SpinLock + 1);
  v3 = MEMORY[0xFFFFF78000000008];
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)&CONTAINING_RECORD(SpinLock, _RTL_DYNAMIC_HASH_TABLE, Flags)->TableSize;
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    if ( byte_140236823 < 0 )
    {
      v5 = L"reassembly hash table (IPNG)";
LABEL_10:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v4, v5);
      return 3221225626LL;
    }
    return 3221225626LL;
  }
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(SpinLock + 6);
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    RtlDeleteHashTable(v1);
    if ( byte_140236823 < 0 )
    {
      v5 = L"reassembly fragment group hash table (IPNG)";
      goto LABEL_10;
    }
    return 3221225626LL;
  }
  Table = TtCreateTable(v3 / 0x2710 / 0x1F4, 120, 0);
  SpinLock[11] = Table;
  if ( !Table )
  {
    RtlDeleteHashTable(v1);
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(SpinLock + 6));
    if ( byte_140236823 < 0 )
    {
      v5 = L"reassembly timer table (IPNG)";
      goto LABEL_10;
    }
    return 3221225626LL;
  }
  KeInitializeSpinLock(SpinLock);
  KeInitializeSpinLock(SpinLock + 12);
  *((_DWORD *)SpinLock + 27) = IppDefaultMemoryLimitOfBuffers;
  result = 0LL;
  SpinLock[14] = 0LL;
  *((_WORD *)SpinLock + 60) = 32;
  return result;
}
