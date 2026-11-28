/*
 * XREFs of IppSlowSendDatagrams @ 0x1400B8D40
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1400B7EE0 (IpNlpFastSendDatagram.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1400F80C0 (IpNlpFastContinueSendDatagrams.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1400FC660 (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     IppGetSegmentationOffloadPacketCount @ 0x140069F20 (IppGetSegmentationOffloadPacketCount.c)
 *     McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer @ 0x1400B87B4 (McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer.c)
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 */

_UNKNOWN **__fastcall IppSlowSendDatagrams(_QWORD *a1, __int64 a2, int a3)
{
  _UNKNOWN **result; // rax
  __int64 v4; // rbx
  __int16 i; // r13
  _QWORD *v9; // rcx
  __int16 v10; // ax
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 v15; // r11
  __int64 v16; // r9
  _QWORD *v17; // rax
  int j; // r10d
  __int64 v19; // r9
  _QWORD *v20; // rax
  __int64 SegmentationOffloadPacketCount; // r8
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h] BYREF

  result = &retaddr;
  v4 = *(_QWORD *)a2;
  for ( i = *(_WORD *)(a2 + 48);
        v4;
        result = (_UNKNOWN **)IppSendDatagramsCommon(0, *(unsigned __int8 *)(v13 + 14), *a1, v14, a2) )
  {
    v9 = (_QWORD *)v4;
    if ( *(_DWORD *)(v4 + 160) || *(_DWORD *)(v4 + 320) )
      v10 = -1;
    else
      v10 = i;
    *(_WORD *)(a2 + 48) = v10;
    *(_QWORD *)a2 = v4;
    v4 = *(_QWORD *)v4;
    *v9 = 0LL;
    if ( a3 != 36 && (byte_140236822 & 0x40) != 0 )
    {
      v15 = *(_QWORD *)(a2 + 32);
      if ( *(_WORD *)(*a1 + 28LL) == 2 )
      {
        if ( v15 )
          v9 = *(_QWORD **)(*(_QWORD *)v15 + 16LL);
        v19 = *(_QWORD *)a2;
        if ( *(_DWORD *)(*(_QWORD *)a2 + 160LL) || *(_DWORD *)(v19 + 320) )
        {
          SegmentationOffloadPacketCount = (unsigned int)IppGetSegmentationOffloadPacketCount(*(_QWORD *)a2);
        }
        else
        {
          v20 = *(_QWORD **)(v19 + 8);
          for ( SegmentationOffloadPacketCount = 0LL;
                v20;
                SegmentationOffloadPacketCount = (unsigned int)(SegmentationOffloadPacketCount + 1) )
          {
            v20 = (_QWORD *)*v20;
          }
        }
        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
          (__int64)v9,
          &TCPIP_SEND_SLOW_PATH,
          SegmentationOffloadPacketCount);
      }
      else
      {
        v16 = *(_QWORD *)a2;
        if ( *(_DWORD *)(*(_QWORD *)a2 + 160LL) || *(_DWORD *)(v16 + 320) )
        {
          IppGetSegmentationOffloadPacketCount(*(_QWORD *)a2);
        }
        else
        {
          v17 = *(_QWORD **)(v16 + 8);
          for ( j = 0; v17; ++j )
            v17 = (_QWORD *)*v17;
        }
        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
          v15 != 0 ? 0x10 : 0,
          &TCPIP_SEND_SLOW_PATH,
          *(unsigned __int16 *)(a2 + 56));
      }
    }
    v11 = *a1;
    v12 = *(unsigned __int16 *)(a1[5] + 4LL);
    *(_DWORD *)(*(_QWORD *)a2 + 136LL) &= ~0x2000000u;
    v13 = a1[5];
    if ( (*(_BYTE *)(v13 + 14) & 0x10) != 0 )
      v14 = *(_QWORD *)(v11 + 72 * v12 + 568);
    else
      v14 = *(_QWORD *)(a2 + 8);
  }
  return result;
}
