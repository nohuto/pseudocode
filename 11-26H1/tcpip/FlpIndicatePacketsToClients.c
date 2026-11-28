/*
 * XREFs of FlpIndicatePacketsToClients @ 0x14006EB04
 * Callers:
 *     FlpNdisSendNbls @ 0x14006D8C0 (FlpNdisSendNbls.c)
 *     FlpFlsInterceptReceivePackets @ 0x140133270 (FlpFlsInterceptReceivePackets.c)
 * Callees:
 *     FlpLogPacketStats @ 0x140134D1C (FlpLogPacketStats.c)
 *     FlpFlushPackets @ 0x14014E2E0 (FlpFlushPackets.c)
 *     FlpGetPacketsForIndication @ 0x140150FB8 (FlpGetPacketsForIndication.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlpIndicatePacketsToClients(__int64 a1)
{
  __int64 v1; // r11
  char v3; // cl
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // r10
  __int64 v7; // r11
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  int v10; // [rsp+50h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 8);
  v10 = 0;
  v3 = *(_BYTE *)(a1 + 16) & 4;
  v9 = 0LL;
  v4 = *(_QWORD *)((-(__int64)(v3 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + v1 + 264);
  if ( *(_QWORD *)v4 == v4 )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = *(_QWORD *)(*(_QWORD *)v4 + 16LL);
    if ( v3 )
    {
      FlpGetPacketsForIndication(a1, &v9);
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int128 *, int))(*(_QWORD *)(v5 + 72) + 16LL))(
        *(_QWORD *)(v5 + 80),
        a1,
        *(unsigned int *)(v7 + 96),
        *(_QWORD *)(v6 + 24),
        &v9,
        ((*(_BYTE *)(a1 + 16) & 8) != 0) + 1);
    }
    else
    {
      FlpGetPacketsForIndication(a1, &v9);
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int128 *, int))(*(_QWORD *)(v5 + 72) + 8LL))(
        *(_QWORD *)(v5 + 80),
        a1,
        *(unsigned int *)(v7 + 96),
        *(_QWORD *)(v6 + 24),
        &v9,
        ((*(_BYTE *)(a1 + 16) & 8) != 0) + 1);
    }
  }
  FlpFlushPackets(v5, a1);
  return FlpLogPacketStats(a1);
}
