/*
 * XREFs of IppFreeNetBufferListForEcho
 * Callers:
 *     Ipv4SendEchoRequestComplete
 *     Ipv6SendEchoRequestComplete
 * Callees:
 *     NetioRestoreNetBuffer
 */

__int64 __fastcall IppFreeNetBufferListForEcho(__int64 a1, char a2)
{
  _NET_BUFFER *v2; // rbx
  MDL *MdlChain; // rcx
  PVOID MappedSystemVa; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx

  v2 = *(_NET_BUFFER **)(a1 + 8);
  NetioRestoreNetBuffer(v2);
  MdlChain = v2->MdlChain;
  if ( (MdlChain->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = MdlChain->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  ExFreePoolWithTag(MappedSystemVa, 'dcLN');
  IoFreeMdl(v2->MdlChain);
  LOBYTE(v7) = a2;
  NetioFreeNetBuffer((__int64)v2, v7);
  LOBYTE(v8) = a2;
  return NetioFreeNetBufferList(a1, v8);
}
