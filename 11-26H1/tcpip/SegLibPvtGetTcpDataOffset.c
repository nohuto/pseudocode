/*
 * XREFs of SegLibPvtGetTcpDataOffset @ 0x140074F58
 * Callers:
 *     SegLibPvtLsoInitialize @ 0x140070278 (SegLibPvtLsoInitialize.c)
 * Callees:
 *     RtlUShortAdd @ 0x140075070 (RtlUShortAdd.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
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
    return -1073741789;
  NdisAdvanceNetBufferDataStart(NetBuffer, a2, 0, 0LL);
  DataBuffer = NdisGetDataBuffer(NetBuffer, 0x14u, &Storage, 1u, 0);
  NdisRetreatNetBufferDataStart(NetBuffer, v3, 0, 0LL);
  if ( !DataBuffer )
    return -1073741670;
  v8 = 4 * (DataBuffer[12] >> 4);
  if ( v8 < 0x14u )
    return -1071448043;
  v9 = v3 + v8;
  if ( v9 < v3 || v9 > NetBuffer->DataLength )
    return -1071448043;
  result = RtlUShortAdd(v3, v8, a3);
  if ( result >= 0 )
    return 0;
  return result;
}
