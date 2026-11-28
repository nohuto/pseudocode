/*
 * XREFs of WfpV6FireIpsecDiagEventFromNbl @ 0x1401718B0
 * Callers:
 *     WfpFirePacketQueueDiagEvent @ 0x140171014 (WfpFirePacketQueueDiagEvent.c)
 * Callees:
 *     ArePortsPresent @ 0x140170C40 (ArePortsPresent.c)
 *     IPSecFireExternalDiagEvent @ 0x14019D240 (IPSecFireExternalDiagEvent.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall WfpV6FireIpsecDiagEventFromNbl(int a1, __int64 a2)
{
  struct _NET_BUFFER *v3; // rcx
  unsigned __int16 v4; // bx
  __int16 v5; // di
  unsigned __int8 *DataBuffer; // rax
  _WORD *v7; // r8
  _BYTE Storage[48]; // [rsp+50h] [rbp-68h] BYREF

  v3 = *(struct _NET_BUFFER **)(a2 + 8);
  if ( v3->DataLength >= 0x2C )
  {
    v4 = 0;
    v5 = 0;
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v3, 0x2Cu, Storage, 1u, 0);
    if ( ArePortsPresent(DataBuffer[6]) && __ROR2__(v7[2], 8) == 40 )
    {
      v4 = __ROR2__(v7[20], 8);
      v5 = __ROR2__(v7[21], 8);
    }
    IPSecFireExternalDiagEvent(a1, 0, (_DWORD)v7 + 8, v4, (__int64)(v7 + 12), v5);
  }
}
