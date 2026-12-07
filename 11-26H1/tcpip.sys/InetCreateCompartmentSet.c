/*
 * XREFs of InetCreateCompartmentSet
 * Callers:
 *     TcpStartInetModule
 *     UdpStartInetModule
 * Callees:
 *     RtlInitializeScalableMrswLock
 */

__int64 __fastcall InetCreateCompartmentSet(_QWORD *a1, __int64 a2, __int64 a3)
{
  PVOID Pool2; // rax
  _QWORD *v7; // rbx
  unsigned int v8; // edi

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x180uLL, 'SCnI');
  v7 = Pool2;
  if ( Pool2 )
  {
    if ( RtlCreateHashTable((PRTL_DYNAMIC_HASH_TABLE *)Pool2 + 40, 0, 0) )
    {
      v8 = 0;
      RtlInitializeScalableMrswLock((__int64)v7);
      v7[42] = a2;
      v7[43] = a3;
      v7[41] = 0LL;
      *a1 = v7;
      return v8;
    }
    ExFreePoolWithTag(v7, 'SCnI');
  }
  return (unsigned int)-1073741801;
}
