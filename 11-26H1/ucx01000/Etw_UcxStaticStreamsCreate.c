/*
 * XREFs of Etw_UcxStaticStreamsCreate @ 0x140023508
 * Callers:
 *     Endpoint_StaticStreamsEnableUrbCompleteFromHcd @ 0x140010B3C (Endpoint_StaticStreamsEnableUrbCompleteFromHcd.c)
 * Callees:
 *     McTemplateK0ppqp_EtwWriteTransfer @ 0x140003E98 (McTemplateK0ppqp_EtwWriteTransfer.c)
 */

__int64 __fastcall Etw_UcxStaticStreamsCreate(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 i; // rbp
  __int64 v7; // rdx
  __int64 v8; // [rsp+28h] [rbp-20h]

  v2 = *(_QWORD *)(a2 + 16);
  v3 = 0LL;
  result = *(_QWORD *)(v2 + 72);
  for ( i = *(_QWORD *)(result + 16); (unsigned int)v3 < *(_DWORD *)(a2 + 4); v3 = (unsigned int)(v3 + 1) )
  {
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    {
      v7 = *(_QWORD *)(a2 + 32);
      LODWORD(v8) = *(_DWORD *)(v7 + 72 * v3 + 64);
      result = McTemplateK0ppqp_EtwWriteTransfer(
                 v2 + 16,
                 (__int64)&UCX_ETW_EVENT_UCX_STATIC_STREAM_CREATE,
                 0LL,
                 i,
                 v2 + 16,
                 v8,
                 v7 + 16 + 72 * v3);
    }
  }
  return result;
}
