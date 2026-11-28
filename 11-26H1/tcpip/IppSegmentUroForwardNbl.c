/*
 * XREFs of IppSegmentUroForwardNbl @ 0x1401918A4
 * Callers:
 *     IppIpsSegmentNblIfCoalesced @ 0x14006F5CC (IppIpsSegmentNblIfCoalesced.c)
 *     IppIpsL3ForwardNbl @ 0x14006FAE0 (IppIpsL3ForwardNbl.c)
 * Callees:
 *     IppSegmentUroNbl @ 0x140074C8C (IppSegmentUroNbl.c)
 */

__int64 __fastcall IppSegmentUroForwardNbl(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  int *v4; // rcx
  char v5; // al
  char v6; // di
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rdx

  LODWORD(v2) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = *(int **)(*(_QWORD *)a2 + 40LL);
  if ( (*(_BYTE *)(a2 + 394) & 0x10) == 0
    || (v5 = *(_BYTE *)(a2 + 128), (v5 & 4) == 0)
    || (v6 = 1, v4 == &Ipv4Global) && (v5 & 1) == 0 )
  {
    v6 = 0;
  }
  v7 = IppSegmentUroNbl(a1, v4 == &Ipv4Global, v6, **(unsigned __int8 **)(a2 + 48));
  v8 = v7;
  if ( v7 )
  {
    if ( v7 != a1 )
    {
      NetioDereferenceNetBufferList(a1, 0LL);
      v9 = 320 * v2;
      if ( v6 )
        ++*(_QWORD *)((char *)TcpipGlobalCounters + v9 + 168);
      else
        ++*(_QWORD *)((char *)TcpipGlobalCounters + v9 + 176);
    }
  }
  else
  {
    ++*((_QWORD *)TcpipGlobalCounters + 40 * v2 + 23);
  }
  return v8;
}
