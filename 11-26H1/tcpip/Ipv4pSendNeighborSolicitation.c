/*
 * XREFs of Ipv4pSendNeighborSolicitation @ 0x14011A270
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Ipv4pSendNeighborSolicitation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  const IN_ADDR *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r9
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int128 v12; // [rsp+30h] [rbp-18h]

  v11 = 0LL;
  v12 = 0LL;
  if ( a5 )
    v7 = **(const IN_ADDR ***)(a5 + 16);
  else
    v7 = &in4addr_any;
  *(_QWORD *)&v11 = *(_QWORD *)(a3 + 32);
  *(_QWORD *)&v12 = a7;
  *((_QWORD *)&v11 + 1) = v7;
  v8 = a4 + 172;
  v9 = -a4;
  *((_QWORD *)&v12 + 1) = v8 & -(__int64)(v9 != 0);
  return (*(__int64 (__fastcall **)(__int128 *, __int64, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8)
                                                                                                  + 120LL)
                                                                                      + 24LL)
                                                                          + 80LL))(
           &v11,
           a2,
           a3,
           v9);
}
