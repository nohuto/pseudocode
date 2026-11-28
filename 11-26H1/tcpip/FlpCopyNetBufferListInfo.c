/*
 * XREFs of FlpCopyNetBufferListInfo @ 0x1401B1438
 * Callers:
 *     FlpCloneNbl @ 0x1401B1188 (FlpCloneNbl.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpCopyNetBufferListInfo(struct _NET_BUFFER_LIST *a1, struct _NET_BUFFER_LIST *a2, __int64 a3)
{
  PVOID v5; // rsi

  if ( (*(_BYTE *)(a3 + 16) & 4) != 0 )
  {
    NdisCopyReceiveNetBufferListInfo(a1, a2);
  }
  else
  {
    v5 = a2->NetBufferListInfo[3];
    a2->NetBufferListInfo[3] = 0LL;
    NdisCopySendNetBufferListInfo(a1, a2);
    if ( v5 )
    {
      a2->NetBufferListInfo[3] = v5;
      NetioCopyNetBufferListQoSInformation(a1, a2);
    }
  }
}
