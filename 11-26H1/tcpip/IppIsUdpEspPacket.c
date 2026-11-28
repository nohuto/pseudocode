/*
 * XREFs of IppIsUdpEspPacket @ 0x1400B3920
 * Callers:
 *     Icmpv4pHandleError @ 0x140025CB0 (Icmpv4pHandleError.c)
 *     IppReceiveHeaderBatch @ 0x14006E660 (IppReceiveHeaderBatch.c)
 *     WfpIsNextHeaderIPsec @ 0x140076108 (WfpIsNextHeaderIPsec.c)
 *     IppFindNlExtensionHeaderClient @ 0x1400B38A0 (IppFindNlExtensionHeaderClient.c)
 *     IppFindNlClient @ 0x1400B3EA0 (IppFindNlClient.c)
 *     IPsecIsUdpEspPacket @ 0x14019A980 (IPsecIsUdpEspPacket.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

char __fastcall IppIsUdpEspPacket(PNET_BUFFER NetBuffer)
{
  _WORD *DataBuffer; // rax
  char result; // al
  _WORD *v4; // rsi
  unsigned __int16 v5; // cx
  ULONG DataLength; // edx
  unsigned int v7; // ebp
  ULONG v8; // ecx
  ULONG v9; // r14d
  _DWORD *v10; // rax
  ULONG CurrentMdlOffset; // ecx
  _DWORD *v12; // rbp
  NDIS_STATUS v13; // eax
  _BYTE Storage[8]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v15[8]; // [rsp+38h] [rbp-50h] BYREF

  DataBuffer = NdisGetDataBuffer(NetBuffer, 8u, 0LL, 1u, 0);
  if ( DataBuffer && DataBuffer[1] != 0x9411 )
    return 0;
  if ( NetBuffer->DataLength < 8 )
    return 0;
  v4 = NdisGetDataBuffer(NetBuffer, 8u, Storage, 1u, 0);
  v5 = __ROR2__(v4[2], 8);
  if ( v5 < 8u )
    return 0;
  DataLength = NetBuffer->DataLength;
  if ( v5 > DataLength )
    return 0;
  v7 = v5 - 8;
  v8 = NetBuffer->CurrentMdlOffset + 8;
  if ( v8 >= *(_DWORD *)(NetBuffer->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(NetBuffer, 8u, 0, 0LL);
  }
  else
  {
    NetBuffer->DataOffset += 8;
    NetBuffer->DataLength = DataLength - 8;
    NetBuffer->CurrentMdlOffset = v8;
  }
  v9 = 4;
  if ( v7 < 4 )
    v9 = v7;
  v10 = NdisGetDataBuffer(NetBuffer, v9, v15, 1u, 0);
  CurrentMdlOffset = NetBuffer->CurrentMdlOffset;
  v12 = v10;
  if ( CurrentMdlOffset < 8 )
  {
    v13 = NdisRetreatNetBufferDataStart(NetBuffer, 8u, 0, NetioAllocateMdl);
  }
  else
  {
    NetBuffer->DataOffset -= 8;
    NetBuffer->DataLength += 8;
    v13 = 0;
    NetBuffer->CurrentMdlOffset = CurrentMdlOffset - 8;
  }
  if ( v13 < 0 )
    return 0;
  if ( v4[1] != 0x9411 )
    return 0;
  result = 1;
  if ( v9 >= 4 && !*v12 )
    return 0;
  return result;
}
