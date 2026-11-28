/*
 * XREFs of InetCreateCompartmentSet @ 0x1401C34B8
 * Callers:
 *     TcpStartInetModule @ 0x1401638A0 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x14016BEB0 (UdpStartInetModule.c)
 * Callees:
 *     RtlInitializeScalableMrswLock @ 0x14014F974 (RtlInitializeScalableMrswLock.c)
 */

__int64 __fastcall InetCreateCompartmentSet(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 Pool2; // rax
  _QWORD *v7; // rbx
  unsigned int v8; // edi

  Pool2 = ExAllocatePool2(64LL, 384LL, 1396928073LL);
  v7 = (_QWORD *)Pool2;
  if ( Pool2 )
  {
    if ( RtlCreateHashTable((PRTL_DYNAMIC_HASH_TABLE *)(Pool2 + 320), 0, 0) )
    {
      v8 = 0;
      RtlInitializeScalableMrswLock((__int64)v7);
      v7[42] = a2;
      v7[43] = a3;
      v7[41] = 0LL;
      *a1 = v7;
      return v8;
    }
    ExFreePoolWithTag(v7, 0x53436E49u);
  }
  return (unsigned int)-1073741801;
}
