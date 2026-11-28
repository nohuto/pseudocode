/*
 * XREFs of WfpV4FireIpsecDiagEventFromNbl @ 0x1401717C4
 * Callers:
 *     WfpFirePacketQueueDiagEvent @ 0x140171014 (WfpFirePacketQueueDiagEvent.c)
 * Callees:
 *     ArePortsPresent @ 0x140170C40 (ArePortsPresent.c)
 *     IPSecFireExternalDiagEvent @ 0x14019D240 (IPSecFireExternalDiagEvent.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall WfpV4FireIpsecDiagEventFromNbl(int a1, __int64 a2)
{
  struct _NET_BUFFER *v3; // rcx
  unsigned __int16 v4; // bx
  __int16 v5; // di
  unsigned __int8 *DataBuffer; // rax
  int v7; // edx
  __int64 v8; // r8
  unsigned __int32 v9; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int32 v10; // [rsp+54h] [rbp-64h] BYREF
  _BYTE Storage[48]; // [rsp+58h] [rbp-60h] BYREF

  v3 = *(struct _NET_BUFFER **)(a2 + 8);
  if ( v3->DataLength >= 0x18 )
  {
    v4 = 0;
    v5 = 0;
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v3, 0x18u, Storage, 1u, 0);
    if ( ArePortsPresent(DataBuffer[9]) && 4 * (*(_BYTE *)v8 & 0xF) == 20 )
    {
      v4 = __ROR2__(*(_WORD *)(v8 + 20), 8);
      v5 = __ROR2__(*(_WORD *)(v8 + 22), 8);
    }
    LOBYTE(v7) = 1;
    v10 = _byteswap_ulong(*(_DWORD *)(v8 + 12));
    v9 = _byteswap_ulong(*(_DWORD *)(v8 + 16));
    IPSecFireExternalDiagEvent(a1, v7, (unsigned int)&v10, v4, (__int64)&v9, v5);
  }
}
