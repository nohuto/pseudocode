/*
 * XREFs of Icmpv6pHandleEchoRequest @ 0x1400FA0B8
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1400B0A50 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppGetScopeId @ 0x14001A4E0 (IppGetScopeId.c)
 *     IppSendControl @ 0x14001D9C4 (IppSendControl.c)
 *     LogIcmpSendDrop @ 0x140023D90 (LogIcmpSendDrop.c)
 *     LogIcmpReceiveDrop @ 0x140024E78 (LogIcmpReceiveDrop.c)
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     IppRouteToDestination @ 0x14005A620 (IppRouteToDestination.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppNetAllocate @ 0x1400FB034 (IppNetAllocate.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall Icmpv6pHandleEchoRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  __int64 v5; // rcx
  _DWORD *v6; // r15
  __int64 v7; // r12
  int v8; // eax
  int v9; // ecx
  _DWORD *v10; // rdi
  __int64 v11; // rbx
  unsigned int ScopeId; // eax
  int v13; // eax
  __int64 v14; // rdx
  struct _NET_BUFFER *v15; // rcx
  unsigned int v16; // edx
  int v17; // ebx
  __int64 v18; // r8
  __int64 *v19; // rbx
  __int64 v20; // rcx
  int v21; // [rsp+60h] [rbp-A0h]
  __int64 *v22; // [rsp+68h] [rbp-98h] BYREF
  __int64 v23; // [rsp+70h] [rbp-90h] BYREF
  __int64 v24; // [rsp+78h] [rbp-88h] BYREF
  __int64 v25[28]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v26; // [rsp+160h] [rbp+60h] BYREF

  v22 = 0LL;
  v26 = 0LL;
  memset(v25, 0, 0xD8uLL);
  v4 = *(_QWORD *)(a2 + 216);
  v5 = *(_QWORD *)(a2 + 8);
  v23 = 0LL;
  v6 = *(_DWORD **)(v4 + 8);
  v24 = 0LL;
  v7 = *(_QWORD *)(v5 + 8);
  v8 = **(_DWORD **)v6;
  *(_DWORD *)(v5 + 140) = 0;
  v21 = v8;
  v26 = *(_OWORD *)*(_QWORD *)(a2 + 264);
  v9 = *(_DWORD *)(v4 + 24);
  if ( v9 == 3 )
  {
    LogIcmpReceiveDrop((__int64)&Ipv6Global, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), 0xAu, 7, (__int64 *)a2, 8, -536854099);
  }
  else
  {
    v10 = *(_DWORD **)v6;
    v11 = v4;
    if ( v9 != 1 )
      v11 = 0LL;
    ScopeId = IppGetScopeId(v6, (__int64)&v26);
    v13 = IppRouteToDestination((__int64)v10, (__int64)&v26, ScopeId, (__int64)v6, v11, (__int64)&v22);
    v14 = *(_QWORD *)(a2 + 8);
    if ( v13 < 0 )
    {
      LogIcmpSendDrop(
        (__int64)&Ipv6Global,
        129,
        0,
        0xDu,
        v13,
        v21,
        **(_QWORD **)(v4 + 16),
        &v26,
        v6,
        v14,
        8,
        -536854098);
    }
    else
    {
      v15 = *(struct _NET_BUFFER **)(v14 + 8);
      v16 = v15->CurrentMdlOffset + 8;
      if ( v16 >= *(_DWORD *)(v15->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v15, 8u, 0, 0LL);
      }
      else
      {
        v15->DataOffset += 8;
        v15->DataLength -= 8;
        v15->CurrentMdlOffset = v16;
      }
      *(_DWORD *)(a2 + 48) += 8;
      memset(v25, 0, 0xD8uLL);
      v17 = IppNetAllocate(v25, &v23, 64LL, *(unsigned int *)(v7 + 24));
      if ( v17 < 0 )
      {
        if ( byte_140236823 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v18,
            L"IPv6 echo reply packet (IPNG)");
        LogIcmpSendDrop(
          (__int64)&Ipv6Global,
          129,
          0,
          0x23u,
          v17,
          v21,
          **(_QWORD **)(v4 + 16),
          &v26,
          v6,
          0LL,
          0,
          -536854097);
        v20 = (__int64)v22;
      }
      else
      {
        RtlCopyMdlToBuffer(*(_QWORD *)(v7 + 32), *(unsigned int *)(v7 + 40), v23, *(unsigned int *)(v7 + 24), &v24);
        v19 = v22;
        v25[14] = *v22;
        v25[18] = (__int64)&v26;
        LODWORD(v25[17]) = scopeid_unspecified;
        HIDWORD(v25[26]) = *(_DWORD *)(a1 + 4);
        LOBYTE(v25[26]) = -127;
        IppSendControl(0, (__int64)&Ipv6Global, v25);
        v20 = (__int64)v19;
      }
      IppDereferencePath(v20);
    }
  }
}
