/*
 * XREFs of IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C016728C
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C005B120 (IpFlcReceivePreValidatedPackets.c)
 * Callees:
 *     IppFlcReceivePacketsCore @ 0x1C0012460 (IppFlcReceivePacketsCore.c)
 *     NetioAdvanceNetBuffer @ 0x1C009EE40 (NetioAdvanceNetBuffer.c)
 *     IppRssCountActivity @ 0x1C01640B4 (IppRssCountActivity.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C0166F84 (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppIndicatePrevalidatedPacketsToIpsServiceChain(__int64 a1, struct _NET_BUFFER_LIST *a2)
{
  struct _NET_BUFFER_LIST *Alignment; // rdi
  __int64 v4; // rbp
  __int64 v5; // r14
  __int64 v6; // rbx
  ULONG CurrentProcessorNumber; // eax
  _QWORD *v8; // r15
  _QWORD *v9; // rsi
  struct _NET_BUFFER *FirstNetBuffer; // rcx
  PNET_BUFFER v11; // rax
  _PROCESSOR_NUMBER v12; // [rsp+50h] [rbp+8h] BYREF
  struct _NET_BUFFER_LIST *v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = a2;
  Alignment = a2;
  v4 = 0LL;
  v5 = 0LL;
  v6 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 120LL);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&v12);
  v8 = *(_QWORD **)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber);
  v9 = (_QWORD *)(*(_QWORD *)(v6 + 20232) + 192LL * CurrentProcessorNumber);
  while ( Alignment )
  {
    if ( ((__int64)Alignment->NetBufferListInfo[9] & 0xFFFF00) != 0 )
      IppRssCountActivity((char)Alignment->NetBufferListInfo[8], (int)Alignment->NetBufferListInfo[16], &v12.Group);
    FirstNetBuffer = Alignment->FirstNetBuffer;
    Alignment->Scratch = 0LL;
    NetioAdvanceNetBuffer(FirstNetBuffer, 0xEu);
    v11 = Alignment->FirstNetBuffer;
    ++v5;
    Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
    v4 += v11->DataLength;
  }
  *v8 += v5;
  v8[1] += v4;
  *v9 += v5;
  v9[1] += v4;
  IppIndicatePacketsToIpsServiceChain(a1, &v13, 0LL, 1);
  if ( v13 )
    IppFlcReceivePacketsCore(a1, v13, 1, 1);
}
