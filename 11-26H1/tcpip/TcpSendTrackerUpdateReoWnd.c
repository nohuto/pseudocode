/*
 * XREFs of TcpSendTrackerUpdateReoWnd @ 0x1400F6950
 * Callers:
 *     TcpRackTimeout @ 0x1400F6564 (TcpRackTimeout.c)
 *     TcpReceiveSack @ 0x14013DEF0 (TcpReceiveSack.c)
 * Callees:
 *     McTemplateK0pqqqqqqqqq_EtwWriteTransfer @ 0x1400F6AE0 (McTemplateK0pqqqqqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpSendTrackerUpdateReoWnd(
        __int64 a1,
        char a2,
        int a3,
        int a4,
        char a5,
        char a6,
        unsigned int a7,
        unsigned int a8)
{
  char v8; // al
  unsigned __int64 v11; // rsi
  __int16 v13; // cx
  __int16 v14; // r8
  int v15; // edx
  int v16; // [rsp+58h] [rbp-40h]
  _QWORD v17[2]; // [rsp+70h] [rbp-28h] BYREF

  v8 = *(_BYTE *)(a1 + 24);
  if ( (v8 & 1) == 0 )
    goto LABEL_2;
  if ( a3 - *(_DWORD *)(a1 + 16) >= 0 )
  {
    v8 &= ~1u;
    *(_BYTE *)(a1 + 24) = v8;
  }
  if ( (v8 & 1) == 0 )
  {
LABEL_2:
    if ( a2 )
    {
      v8 |= 1u;
      *(_DWORD *)(a1 + 16) = a4;
      *(_BYTE *)(a1 + 24) = v8;
      v13 = *(_WORD *)(a1 + 20);
      if ( v13 != -1 )
        *(_WORD *)(a1 + 20) = v13 + 1;
      *(_WORD *)(a1 + 22) = 16;
    }
  }
  if ( (v8 & 8) != 0 || (LODWORD(v11) = 0, !a5) && !a6 )
  {
    v11 = (a7 * (unsigned __int64)*(unsigned __int16 *)(a1 + 20)) >> 2;
    if ( a8 < v11 )
      LODWORD(v11) = a8;
  }
  if ( dword_14022C424 && (byte_140236822 & 0x40) != 0 )
  {
    v14 = *(_WORD *)(a1 + 20);
    v15 = *(unsigned __int16 *)(a1 + 22);
    v17[1] = 0LL;
    v16 = *(_DWORD *)(a1 + 16);
    v17[0] = a1;
    McTemplateK0pqqqqqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      v15,
      (unsigned int)v17,
      a1 - 968,
      v14,
      v15,
      v11,
      (v8 & 8) != 0,
      a2,
      a5,
      a6,
      v16,
      v8 & 1);
  }
  return (unsigned int)v11;
}
