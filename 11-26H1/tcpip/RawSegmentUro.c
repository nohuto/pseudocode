/*
 * XREFs of RawSegmentUro @ 0x1400750D0
 * Callers:
 *     RawDeliverDatagrams @ 0x140005790 (RawDeliverDatagrams.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     IpNlpSegmentUro @ 0x1400750A0 (IpNlpSegmentUro.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall RawSegmentUro(__int64 a1, __int64 a2, ULONG a3)
{
  __int64 v3; // r14
  _QWORD *v7; // rcx
  __int64 (__fastcall *v8)(_QWORD *, __int64); // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx

  LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_WORD *)(a1 + 24) == 23 )
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), a3, 0);
  v7 = *(_QWORD **)(a1 + 40);
  v8 = *(__int64 (__fastcall **)(_QWORD *, __int64))(*(_QWORD *)(a1 + 48) + 328LL);
  if ( v8 == IpNlpSegmentUro )
    v9 = IpNlpSegmentUro(v7, a2);
  else
    v9 = v8(v7, a2);
  v10 = v9;
  if ( *(_WORD *)(a1 + 24) == 23 )
  {
    NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), a3);
    if ( v10 )
      NetioAdvanceNetBufferList(v10, a3);
  }
  v11 = 320 * v3;
  if ( v10 )
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v11 + 232);
  else
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v11 + 240);
  return v10;
}
