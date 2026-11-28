/*
 * XREFs of Ipv4pProcessOptions @ 0x140149858
 * Callers:
 *     Ipv4pValidateNetBuffer @ 0x140068780 (Ipv4pValidateNetBuffer.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     IppDiscardReceivedPackets @ 0x140068BA0 (IppDiscardReceivedPackets.c)
 *     IppSendError @ 0x1400FDF54 (IppSendError.c)
 *     Ipv4ProcessOptionsHelper @ 0x140110DAC (Ipv4ProcessOptionsHelper.c)
 */

__int64 __fastcall Ipv4pProcessOptions(__int64 a1, ULONG a2, bool *a3)
{
  __int64 v3; // rax
  unsigned int v5; // ebp
  struct _NET_BUFFER *v6; // r14
  int v7; // ecx
  int v8; // eax
  ULONG v9; // ebx
  int v10; // edi
  char v12; // [rsp+60h] [rbp+8h] BYREF
  ULONG v13; // [rsp+78h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v13 = 0;
  v5 = 127;
  v12 = 0;
  v6 = *(struct _NET_BUFFER **)(v3 + 8);
  v7 = Ipv4ProcessOptionsHelper(v6, a2, a1, &v13, a3, &v12);
  if ( v7 < 0 )
  {
    *(_DWORD *)(a1 + 44) = 59;
    v5 = 6;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = v7;
    v8 = IppDiscardReceivedPackets((__int64)&Ipv4Global, 6, a1, 0LL, 0LL, 3, -536854267);
    v9 = v13;
    v10 = v8;
    NetioAdvanceNetBuffer(v6, v13);
    *(_DWORD *)(a1 + 48) += v9;
    if ( !v10 )
    {
      if ( v12 )
        IppSendError(1, (__int64)&Ipv4Global, a1, 0xCu, 0, _byteswap_ulong(*(_DWORD *)(a1 + 48)), 0);
    }
  }
  return v5;
}
