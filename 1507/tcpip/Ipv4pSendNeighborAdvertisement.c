/*
 * XREFs of Ipv4pSendNeighborAdvertisement @ 0x1C0078250
 * Callers:
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C00393F0 (Ipv4FlcReceiveNeighborSolicitation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Ipv4pSendNeighborAdvertisement(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+38h] [rbp-10h]

  v4 = *(_QWORD *)(a1 + 32);
  v8 = 0LL;
  v9 = 0LL;
  v7 = v4;
  v5 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)&v8 = **(_QWORD **)(a4 + 16);
  *((_QWORD *)&v8 + 1) = a3;
  v9 = a2;
  return (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(v5 + 112) + 24LL) + 88LL))(&v7);
}
