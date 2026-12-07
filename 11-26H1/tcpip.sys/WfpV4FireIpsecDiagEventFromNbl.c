/*
 * XREFs of WfpV4FireIpsecDiagEventFromNbl
 * Callers:
 *     WfpFirePacketQueueDiagEvent
 * Callees:
 *     __security_check_cookie
 *     ArePortsPresent
 *     IPSecFireExternalDiagEvent
 */

void __fastcall WfpV4FireIpsecDiagEventFromNbl(int a1, __int64 a2, int a3)
{
  _NET_BUFFER *v5; // rcx
  __int16 v6; // bx
  __int16 v7; // di
  unsigned __int8 *DataBuffer; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  char v11; // r9
  int v12; // [rsp+30h] [rbp-88h]
  unsigned __int32 v13; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int32 v14; // [rsp+54h] [rbp-64h] BYREF
  _BYTE Storage[48]; // [rsp+58h] [rbp-60h] BYREF

  v5 = *(_NET_BUFFER **)(a2 + 8);
  if ( v5->DataLength >= 0x18 )
  {
    v6 = 0;
    v7 = 0;
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v5, 0x18u, Storage, 1u, 0);
    if ( ArePortsPresent(DataBuffer[9], v9) && 4 * (*(_BYTE *)v10 & 0xF) == 20 )
    {
      v6 = __ROR2__(*(_WORD *)(v10 + 20), 8);
      v7 = __ROR2__(*(_WORD *)(v10 + 22), 8);
    }
    v14 = _byteswap_ulong(*(_DWORD *)(v10 + 12));
    v13 = _byteswap_ulong(*(_DWORD *)(v10 + 16));
    IPSecFireExternalDiagEvent(a1, 1, (int *)&v14, v6, (int *)&v13, v7, v12, v11, a3);
  }
}
