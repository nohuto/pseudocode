/*
 * XREFs of WfpV6FireIpsecDiagEventFromNbl
 * Callers:
 *     WfpFirePacketQueueDiagEvent
 * Callees:
 *     __security_check_cookie
 *     ArePortsPresent
 *     IPSecFireExternalDiagEvent
 */

void __fastcall WfpV6FireIpsecDiagEventFromNbl(int a1, __int64 a2, int a3)
{
  _NET_BUFFER *v5; // rcx
  __int16 v6; // bx
  __int16 v7; // di
  unsigned __int8 *DataBuffer; // rax
  char v9; // dl
  __int64 v10; // r8
  int v11; // [rsp+30h] [rbp-88h]
  _BYTE Storage[48]; // [rsp+50h] [rbp-68h] BYREF

  v5 = *(_NET_BUFFER **)(a2 + 8);
  if ( v5->DataLength >= 0x2C )
  {
    v6 = 0;
    v7 = 0;
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v5, 0x2Cu, Storage, 1u, 0);
    if ( ArePortsPresent(DataBuffer[6], DataBuffer[6]) && __ROR2__(*(_WORD *)(v10 + 4), 8) == 40 )
    {
      v6 = __ROR2__(*(_WORD *)(v10 + 40), 8);
      v7 = __ROR2__(*(_WORD *)(v10 + 42), 8);
    }
    IPSecFireExternalDiagEvent(a1, 0, (int *)(v10 + 8), v6, (int *)(v10 + 24), v7, v11, v9, a3);
  }
}
