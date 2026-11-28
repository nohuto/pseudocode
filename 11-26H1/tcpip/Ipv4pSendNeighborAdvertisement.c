/*
 * XREFs of Ipv4pSendNeighborAdvertisement @ 0x14011E7B0
 * Callers:
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x14008B520 (Ipv4FlcReceiveNeighborSolicitation.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Ipv4pSendNeighborAdvertisement(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 *v5; // rax
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+38h] [rbp-10h]

  v4 = *(_QWORD *)(a1 + 32);
  v10 = 0LL;
  v9 = v4;
  v5 = *(__int64 **)(a4 + 16);
  v11 = 0LL;
  v6 = *v5;
  v7 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)&v10 = v6;
  *((_QWORD *)&v10 + 1) = a3;
  v11 = a2;
  return (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(v7 + 120) + 24LL) + 88LL))(&v9);
}
