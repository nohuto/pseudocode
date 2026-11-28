/*
 * XREFs of IppReceiveUdpEspInternal @ 0x14010BF2C
 * Callers:
 *     IppReceiveUdpEspList @ 0x14010BEC0 (IppReceiveUdpEspList.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x140151FC8 (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IppReceiveUdpEspNbl @ 0x1401565E4 (IppReceiveUdpEspNbl.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall IppReceiveUdpEspInternal(__int64 a1, __int64 a2, _BYTE *a3, _DWORD *a4, _DWORD *a5)
{
  struct _NET_BUFFER *v5; // rbx
  __int64 v8; // r14
  unsigned __int64 v9; // rsi
  unsigned __int16 v10; // cx
  unsigned int DataLength; // edx
  unsigned int v12; // ebp
  unsigned int v13; // ecx
  ULONG v14; // edi
  _BYTE *DataBuffer; // rax
  unsigned int CurrentMdlOffset; // ecx
  _BYTE *v17; // rbp
  NDIS_STATUS v18; // eax
  unsigned int v19; // ecx
  _BYTE Storage[8]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v22[8]; // [rsp+40h] [rbp-58h] BYREF

  v5 = *(struct _NET_BUFFER **)(a1 + 8);
  v8 = *(_QWORD *)(a2 + 20264);
  v9 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  if ( v5->DataLength < 8 )
    goto LABEL_13;
  v10 = __ROR2__(*((_WORD *)NdisGetDataBuffer(v5, 8u, Storage, 1u, 0) + 2), 8);
  if ( v10 < 8u )
    goto LABEL_13;
  DataLength = v5->DataLength;
  if ( v10 > DataLength )
    goto LABEL_13;
  v12 = v10 - 8;
  v13 = v5->CurrentMdlOffset + 8;
  if ( v13 >= *(_DWORD *)(v5->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v5, 8u, 0, 0LL);
  }
  else
  {
    v5->DataOffset += 8;
    v5->DataLength = DataLength - 8;
    v5->CurrentMdlOffset = v13;
  }
  v14 = 4;
  if ( v12 < 4 )
    v14 = v12;
  DataBuffer = NdisGetDataBuffer(v5, v14, v22, 1u, 0);
  CurrentMdlOffset = v5->CurrentMdlOffset;
  v17 = DataBuffer;
  if ( CurrentMdlOffset < 8 )
  {
    v18 = NdisRetreatNetBufferDataStart(v5, 8u, 0, NetioAllocateMdl);
  }
  else
  {
    v5->DataOffset -= 8;
    v5->DataLength += 8;
    v5->CurrentMdlOffset = CurrentMdlOffset - 8;
    v18 = 0;
  }
  if ( v18 < 0 )
  {
    v14 = 0;
    v17 = 0LL;
  }
  if ( v14 == 1 && *v17 == 0xFF )
  {
    *(_DWORD *)(a1 + 140) = 0;
    *a4 = 59;
  }
  else
  {
LABEL_13:
    *a3 = 1;
    v19 = v5->CurrentMdlOffset + 8;
    if ( v19 >= *(_DWORD *)(v5->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v5, 8u, 0, 0LL);
    }
    else
    {
      v5->DataOffset += 8;
      v5->DataLength -= 8;
      v5->CurrentMdlOffset = v19;
    }
    *a4 = 50;
    *a5 += 8;
  }
  ++*(_DWORD *)(v9 + v8 + 220);
}
