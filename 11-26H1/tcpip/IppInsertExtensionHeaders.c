/*
 * XREFs of IppInsertExtensionHeaders @ 0x1400DDA20
 * Callers:
 *     IppTransformIPsecPacket @ 0x14018CDC8 (IppTransformIPsecPacket.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppTruncateTrailer @ 0x1400DDB98 (IppTruncateTrailer.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

NDIS_STATUS __fastcall IppInsertExtensionHeaders(
        ULONG *a1,
        _BYTE *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        PNET_BUFFER NetBuffer,
        unsigned int a7,
        __int64 a8,
        __int64 a9,
        _DWORD *a10)
{
  NDIS_STATUS v10; // ebx
  __int64 v13; // rdi
  NDIS_STATUS result; // eax
  ULONG v15; // edx
  ULONG CurrentMdlOffset; // eax
  __int64 v17; // rax
  char v18; // cl
  __int64 v19; // r8
  NDIS_STATUS v20; // [rsp+80h] [rbp+18h]

  v10 = 0;
  *a10 = 294;
  if ( a3 && *(_DWORD *)(a4 + 16) )
    IppTruncateTrailer(*(_QWORD *)(a5 + 8), NetBuffer, a4);
  v13 = 0LL;
  while ( 1 )
  {
    if ( (unsigned int)v13 >= a7 )
      return v10;
    v15 = *(_DWORD *)(a8 + 8 * v13 + 4);
    *a1 -= v15;
    CurrentMdlOffset = NetBuffer->CurrentMdlOffset;
    if ( CurrentMdlOffset >= v15 )
    {
      NetBuffer->DataOffset -= v15;
      NetBuffer->DataLength += v15;
      NetBuffer->CurrentMdlOffset = CurrentMdlOffset - v15;
      goto LABEL_7;
    }
    result = NdisRetreatNetBufferDataStart(NetBuffer, v15, *a1, NetioAllocateMdl);
    v20 = result;
    if ( result < 0 )
      break;
LABEL_7:
    v17 = *(int *)(a8 + 8 * v13);
    if ( (_DWORD)v17 == 17 )
      result = ((__int64 (__fastcall *)(__int64, __int64, PNET_BUFFER, _QWORD, __int64))off_14021D928)(
                 a5,
                 a9,
                 NetBuffer,
                 (unsigned __int8)*a2,
                 a4);
    else
      result = (*(__int64 (__fastcall **)(__int64, __int64, PNET_BUFFER, _QWORD, __int64))(a9 + 72 * v17 + 544))(
                 a5,
                 a9,
                 NetBuffer,
                 (unsigned __int8)*a2,
                 a4);
    v10 = result;
    if ( result < 0 )
      goto LABEL_17;
    v18 = *(_BYTE *)(a8 + 8 * v13);
    v13 = (unsigned int)(v13 + 1);
    *a2 = v18;
  }
  if ( byte_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v19,
      L"retreat extension header (IPNG)");
    result = v20;
  }
LABEL_17:
  *a10 = 264;
  return result;
}
