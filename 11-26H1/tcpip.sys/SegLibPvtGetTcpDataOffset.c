/*
 * XREFs of SegLibPvtGetTcpDataOffset
 * Callers:
 *     SegLibPvtLsoInitialize
 * Callees:
 *     __security_check_cookie
 *     RtlUShortAdd
 */

NTSTATUS __fastcall SegLibPvtGetTcpDataOffset(PNET_BUFFER NetBuffer, unsigned __int16 a2, USHORT *a3)
{
  ULONG v3; // esi
  unsigned __int64 DataLength; // rcx
  _BYTE *DataBuffer; // rbp
  USHORT v8; // dx
  ULONG v9; // r9d
  NTSTATUS result; // eax
  __int128 Storage; // [rsp+30h] [rbp-48h] BYREF
  int v12; // [rsp+40h] [rbp-38h]

  v3 = a2;
  v12 = 0;
  DataLength = NetBuffer->DataLength;
  Storage = 0LL;
  if ( (unsigned __int64)a2 + 20 > DataLength )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  NdisAdvanceNetBufferDataStart(NetBuffer, a2, 0, 0LL);
  DataBuffer = NdisGetDataBuffer(NetBuffer, 0x14u, &Storage, 1u, 0);
  NdisRetreatNetBufferDataStart(NetBuffer, v3, 0, 0LL);
  if ( !DataBuffer )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v8 = 4 * (DataBuffer[12] >> 4);
  if ( v8 < 0x14u )
  {
    return STATUS_NDIS_INVALID_DATA;
  }
  v9 = v3 + v8;
  if ( v9 < v3 || v9 > NetBuffer->DataLength )
  {
    return STATUS_NDIS_INVALID_DATA;
  }
  result = RtlUShortAdd(v3, v8, a3);
  if ( result >= 0 )
  {
    return 0;
  }
  return result;
}
