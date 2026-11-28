/*
 * XREFs of FlpGetPacketsForIndication @ 0x140150FB8
 * Callers:
 *     FlpIndicatePacketsToClients @ 0x14006EB04 (FlpIndicatePacketsToClients.c)
 * Callees:
 *     NdisAppendNblQueueToNblQueueFast @ 0x140150FFC (NdisAppendNblQueueToNblQueueFast.c)
 */

char __fastcall FlpGetPacketsForIndication(__int64 a1, __int64 a2)
{
  *(_DWORD *)a2 = *(_DWORD *)(a1 + 360);
  *(_QWORD *)(a2 + 16) = a2 + 8;
  *(_QWORD *)(a2 + 8) = 0LL;
  if ( !*(_QWORD *)(a1 + 368) )
    return 0;
  NdisAppendNblQueueToNblQueueFast(a2 + 8, a1 + 368);
  return 1;
}
