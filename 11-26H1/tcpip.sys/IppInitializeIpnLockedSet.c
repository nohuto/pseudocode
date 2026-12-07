/*
 * XREFs of IppInitializeIpnLockedSet
 * Callers:
 *     IppCreateCompartment
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppInitializeIpnLockedSet(PKSPIN_LOCK SpinLock, int a2)
{
  unsigned int v3; // r8d
  bool v4; // cf
  __int64 v5; // r8
  __int64 result; // rax
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+30h] [rbp+8h] BYREF

  HashTable = (PRTL_DYNAMIC_HASH_TABLE)&CONTAINING_RECORD(SpinLock, _RTL_DYNAMIC_HASH_TABLE, Flags)->DivisorMask;
  v3 = 8 * a2;
  if ( IppDefaultMemoryLimitOfBuffers / 0xA8u && v3 > IppDefaultMemoryLimitOfBuffers / 0xA8u )
  {
    v3 = IppDefaultMemoryLimitOfBuffers / 0xA8u;
  }
  v4 = TcpipIsServerSKU != 0;
  *((_DWORD *)SpinLock + 23) = v3;
  *((_DWORD *)SpinLock + 22) = 0;
  if ( RtlCreateHashTableEx(&HashTable, v4 ? 256 : 128, 0, 0) )
  {
    SpinLock[8] = (KSPIN_LOCK)(SpinLock + 7);
    SpinLock[7] = (KSPIN_LOCK)(SpinLock + 7);
    SpinLock[10] = (KSPIN_LOCK)(SpinLock + 9);
    SpinLock[9] = (KSPIN_LOCK)(SpinLock + 9);
    KeInitializeSpinLock(SpinLock);
    result = 0LL;
    *((_DWORD *)SpinLock + 2) = 0;
  }
  else
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"neighbor set (IPNG)");
    }
    return 3221225626LL;
  }
  return result;
}
