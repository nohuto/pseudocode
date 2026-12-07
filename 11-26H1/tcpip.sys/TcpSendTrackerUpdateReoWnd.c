/*
 * XREFs of TcpSendTrackerUpdateReoWnd
 * Callers:
 *     TcpRackTimeout
 *     TcpReceiveSack
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqqqqqq_EtwWriteTransfer
 */

__int64 __fastcall TcpSendTrackerUpdateReoWnd(
        unsigned __int64 a1,
        unsigned __int8 a2,
        int a3,
        int a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        unsigned int a7,
        unsigned int a8)
{
  unsigned __int8 v8; // al
  int v10; // ebx
  unsigned __int64 v11; // rsi
  __int16 v13; // cx
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-78h]
  int v16; // [rsp+28h] [rbp-70h]
  int v17; // [rsp+58h] [rbp-40h]
  unsigned __int128 v18; // [rsp+70h] [rbp-28h] BYREF

  v8 = *(_BYTE *)(a1 + 24);
  v10 = a2;
  if ( (v8 & 1) == 0 )
  {
    goto LABEL_2;
  }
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
      {
        *(_WORD *)(a1 + 20) = v13 + 1;
      }
      *(_WORD *)(a1 + 22) = 16;
    }
  }
  if ( (v8 & 8) != 0 || (LODWORD(v11) = 0, !a5) && !a6 )
  {
    v11 = (a7 * (unsigned __int64)*(unsigned __int16 *)(a1 + 20)) >> 2;
    if ( a8 < v11 )
    {
      LODWORD(v11) = a8;
    }
  }
  if ( dword_14022C424 && (unk_140236822 & 0x40) != 0 )
  {
    v14 = *(unsigned __int16 *)(a1 + 22);
    v17 = *(_DWORD *)(a1 + 16);
    v16 = *(unsigned __int16 *)(a1 + 22);
    v15 = *(unsigned __int16 *)(a1 + 20);
    v18 = a1;
    McTemplateK0pqqqqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v14,
      (const GUID *)&v18,
      a1 - 968,
      v15,
      v16,
      v11,
      (v8 >> 3) & 1,
      v10,
      a5,
      a6,
      v17,
      v8 & 1);
  }
  return (unsigned int)v11;
}
