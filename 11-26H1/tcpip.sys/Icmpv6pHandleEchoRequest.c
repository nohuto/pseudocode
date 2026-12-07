/*
 * XREFs of Icmpv6pHandleEchoRequest
 * Callers:
 *     Icmpv6ReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     _IppDereferencePath
 *     IppGetScopeId
 *     IppNetAllocate
 *     IppRouteToDestination
 *     IppSendControl
 *     LogIcmpReceiveDrop
 *     LogIcmpSendDrop
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 */

void __fastcall Icmpv6pHandleEchoRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  __int64 v5; // rcx
  _LIST_ENTRY *v6; // r15
  __int64 v7; // r12
  int Flink; // eax
  int v9; // ecx
  _LIST_ENTRY *v10; // rdi
  __int64 v11; // rbx
  unsigned int ScopeId; // eax
  int v13; // eax
  __int64 v14; // rdx
  _NET_BUFFER *v15; // rcx
  unsigned int v16; // edx
  int v17; // eax
  __int64 v18; // r8
  char v19; // bl
  __int64 *v20; // rbx
  __int64 v21; // rcx
  char v22; // [rsp+60h] [rbp-A0h]
  __int64 *v23; // [rsp+68h] [rbp-98h] BYREF
  __int64 v24; // [rsp+70h] [rbp-90h] BYREF
  __int64 v25; // [rsp+78h] [rbp-88h] BYREF
  __int64 v26[28]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v27; // [rsp+160h] [rbp+60h] BYREF

  v23 = 0LL;
  v27 = 0LL;
  memset(v26, 0, 0xD8uLL);
  v4 = *(_QWORD *)(a2 + 216);
  v5 = *(_QWORD *)(a2 + 8);
  v24 = 0LL;
  v6 = *(_LIST_ENTRY **)(v4 + 8);
  v25 = 0LL;
  v7 = *(_QWORD *)(v5 + 8);
  Flink = (int)v6->Flink->Flink;
  *(_DWORD *)(v5 + 140) = 0;
  v22 = Flink;
  v27 = *(_OWORD *)*(_QWORD *)(a2 + 264);
  v9 = *(_DWORD *)(v4 + 24);
  if ( v9 == 3 )
  {
    LogIcmpReceiveDrop((__int64)&Ipv6Global, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), 10, 7, (__int64 *)a2, 8, -536854099);
  }
  else
  {
    v10 = v6->Flink;
    v11 = v4;
    if ( v9 != 1 )
    {
      v11 = 0LL;
    }
    ScopeId = IppGetScopeId(v6, (__int64)&v27);
    v13 = IppRouteToDestination((__int64)v10, &v27, ScopeId, v6, v11, &v23);
    v14 = *(_QWORD *)(a2 + 8);
    if ( v13 < 0 )
    {
      LogIcmpSendDrop((__int64)&Ipv6Global, 129, 0, 13, v13, v22, **(_QWORD **)(v4 + 16), &v27, v6, v14, 8, -536854098);
    }
    else
    {
      v15 = *(_NET_BUFFER **)(v14 + 8);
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
      memset(v26, 0, 0xD8uLL);
      v17 = IppNetAllocate(v26, (PVOID *)&v24, 0x40u, *(_DWORD *)(v7 + 24));
      v19 = v17;
      if ( v17 < 0 )
      {
        if ( unk_140236823 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v18,
            L"IPv6 echo reply packet (IPNG)");
        }
        LogIcmpSendDrop(
          (__int64)&Ipv6Global,
          129,
          0,
          35,
          v19,
          v22,
          **(_QWORD **)(v4 + 16),
          &v27,
          v6,
          0LL,
          0,
          -536854097);
        v21 = (__int64)v23;
      }
      else
      {
        RtlCopyMdlToBuffer(
          *(_QWORD *)(v7 + 32),
          *(unsigned int *)(v7 + 40),
          v24,
          *(unsigned int *)(v7 + 24),
          (__int64)&v25);
        v20 = v23;
        v26[14] = *v23;
        v26[18] = (__int64)&v27;
        LODWORD(v26[17]) = scopeid_unspecified;
        HIDWORD(v26[26]) = *(_DWORD *)(a1 + 4);
        LOBYTE(v26[26]) = -127;
        IppSendControl(0, (__int64)&Ipv6Global, (__int64)v26);
        v21 = (__int64)v20;
      }
      IppDereferencePath(v21);
    }
  }
}
