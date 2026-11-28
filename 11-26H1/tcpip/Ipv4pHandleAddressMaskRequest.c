/*
 * XREFs of Ipv4pHandleAddressMaskRequest @ 0x1401A32C8
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1400F8950 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppSendDatagrams @ 0x14001DE08 (IppSendDatagrams.c)
 *     LogIcmpSendDrop @ 0x140023D90 (LogIcmpSendDrop.c)
 *     LogIcmpReceiveDrop @ 0x140024E78 (LogIcmpReceiveDrop.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppNetAllocate @ 0x1400FB034 (IppNetAllocate.c)
 *     IppRouteToDestinationInternal @ 0x140129BB4 (IppRouteToDestinationInternal.c)
 *     ConvertLengthToIpv4Mask @ 0x1401334C8 (ConvertLengthToIpv4Mask.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall Ipv4pHandleAddressMaskRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // rax
  __int64 v6; // rdx
  struct _NET_BUFFER *v7; // rbx
  __int64 *v8; // r8
  unsigned int v9; // edi
  int v10; // ebx
  const IN_ADDR *v11; // r10
  __int64 v12; // r14
  int v13; // eax
  __int64 v14; // r13
  int v15; // esi
  __int64 v16; // r8
  _WORD *v17; // r8
  __int64 v18; // r8
  char v19; // al
  void *v20; // rdx
  __int64 v21; // [rsp+60h] [rbp-A0h]
  int **v22; // [rsp+68h] [rbp-98h]
  __int64 v23[34]; // [rsp+70h] [rbp-90h] BYREF
  ULONG Mask; // [rsp+198h] [rbp+98h] BYREF
  __int64 v26; // [rsp+1A0h] [rbp+A0h] BYREF
  _WORD *v27; // [rsp+1A8h] [rbp+A8h] BYREF

  v4 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  memset(v23, 0, 0xD0uLL);
  v5 = *(_QWORD *)(a2 + 8);
  v6 = *(_QWORD *)(a2 + 216);
  Mask = 0;
  v7 = *(struct _NET_BUFFER **)(v5 + 8);
  v8 = *(__int64 **)(v6 + 8);
  *(_DWORD *)(v5 + 140) = 0;
  v22 = (int **)v8;
  if ( !*(_BYTE *)(*(_QWORD *)(*v8 + 40) + 19713LL) )
  {
    v9 = 28;
LABEL_3:
    v10 = -536854122;
    goto LABEL_24;
  }
  if ( v7->DataLength < 0xC )
  {
    v9 = 15;
    goto LABEL_3;
  }
  v11 = &in4addr_broadcast;
  v12 = 0LL;
  if ( **(_DWORD **)(a2 + 264) )
    v11 = *(const IN_ADDR **)(a2 + 264);
  v21 = (__int64)v11;
  if ( *(_DWORD *)(v6 + 24) == 1 )
    v12 = v6;
  v13 = IppRouteToDestinationInternal(*v8, (__int64)v11, v8, v12, (__int64)&v26);
  v14 = v26;
  v15 = v13;
  if ( v13 >= 0 )
  {
    LODWORD(v26) = 0;
    NetioAdvanceNetBuffer(v7, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    v15 = IppNetAllocate(v23, (PVOID *)&v27, 0x24u, 0xCu);
    if ( v15 >= 0 )
    {
      v17 = v27;
      v4 = v23[0];
      *v27 = 18;
      v17[2] = *(_WORD *)(a1 + 4);
      v17[3] = *(_WORD *)(a1 + 6);
      v17[1] = 0;
      v12 = *(_QWORD *)v14;
      v15 = ConvertLengthToIpv4Mask(*(_DWORD *)(*(_QWORD *)v14 + 188LL), &Mask);
      if ( v15 >= 0 )
      {
        *(_DWORD *)(v18 + 8) = Mask;
        v9 = 44;
        v10 = -536850433;
        LOWORD(v23[7]) = 1;
        v23[14] = *(_QWORD *)v14;
        v23[18] = v21;
        LODWORD(v23[17]) = scopeid_unspecified;
        LOWORD(v23[6]) = 2;
        HIDWORD(v23[6]) = 0;
        IppSendDatagrams((__int64)&Ipv4Global, (__int64)v23);
        ++dword_140222CD8;
        ++dword_140222D28;
      }
      else
      {
        v9 = 0;
        v10 = -536854121;
        NetioDereferenceNetBufferList(v23[0], 1LL);
      }
    }
    else
    {
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v16,
          L"IPv4 address mask reply packet (IPNG)");
      v9 = 35;
      v10 = -536854121;
    }
  }
  else
  {
    LODWORD(v26) = 1;
    v9 = 13;
    v10 = -536854122;
  }
  if ( v14 )
    IppDereferencePath(v14);
  if ( v9 != 44 )
  {
    if ( (_DWORD)v26 == 1 )
    {
      if ( v15 < 0 )
      {
        v19 = v15;
        goto LABEL_26;
      }
LABEL_24:
      v19 = 27;
LABEL_26:
      LogIcmpReceiveDrop((__int64)&Ipv4Global, 17, *(_BYTE *)(a1 + 1), v9, v19, (__int64 *)a2, 8, v10);
      return;
    }
    if ( v12 )
      v20 = **(void ***)(v12 + 16);
    else
      v20 = 0LL;
    if ( v15 >= 0 )
      v15 = -1073741285;
    LogIcmpSendDrop(
      (__int64)&Ipv4Global,
      17,
      *(unsigned __int8 *)(a1 + 1),
      v9,
      v15,
      **v22,
      v21,
      v20,
      v22,
      v4,
      v4 != 0 ? 8 : 0,
      v10);
  }
}
