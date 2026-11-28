/*
 * XREFs of IppReceiveHeaderBatch @ 0x1C00111A0
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C0012460 (IppFlcReceivePacketsCore.c)
 *     IppLoopbackIndicatePackets @ 0x1C00650E0 (IppLoopbackIndicatePackets.c)
 *     Ipv4pReassembleDatagram @ 0x1C00A91D0 (Ipv4pReassembleDatagram.c)
 *     IppReassembledReceive @ 0x1C016B380 (IppReassembledReceive.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0178360 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pReassembleDatagram @ 0x1C017CB50 (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppFreePacket @ 0x1C0011650 (IppFreePacket.c)
 *     IppReceiveHeadersHelper @ 0x1C0011AB0 (IppReceiveHeadersHelper.c)
 *     IppProcessDeliverList @ 0x1C0011FA0 (IppProcessDeliverList.c)
 *     IppSendErrorListForDiscardReason @ 0x1C00520E0 (IppSendErrorListForDiscardReason.c)
 *     IppCreateClonePacketForRaw @ 0x1C0069404 (IppCreateClonePacketForRaw.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     IppDecomposeUdpPacket @ 0x1C015F864 (IppDecomposeUdpPacket.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0203F74 (IPSecIsInboundContextTunnel.c)
 */

__int64 __fastcall IppReceiveHeaderBatch(__int64 a1, _QWORD **a2)
{
  _QWORD *v3; // rcx
  __int64 *v4; // rbx
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 (__fastcall **v8)(); // rax
  int v9; // esi
  __int64 **v10; // rcx
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r15
  int v16; // edi
  _QWORD *v17; // rax
  __int64 v18; // r8
  _QWORD *v19; // rax
  unsigned int i; // r8d
  __int64 v21; // rcx
  __int64 result; // rax
  __int64 *v23; // rbx
  _QWORD *v24; // rcx
  __int64 *v25; // rdi
  __int64 *v26; // rax
  _QWORD *v27; // rbx
  struct _NET_BUFFER *v28; // rsi
  _WORD *DataBuffer; // rax
  __int64 v30; // r13
  __int64 ClonePacketForRaw; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 *v34; // rdi
  __int64 v35; // rax
  _DWORD *SecurityContext; // rax
  __int64 *v38; // [rsp+38h] [rbp-69h] BYREF
  __int64 **v39; // [rsp+40h] [rbp-61h]
  _QWORD *v40; // [rsp+48h] [rbp-59h] BYREF
  _QWORD *v41; // [rsp+50h] [rbp-51h]
  __int64 v42; // [rsp+58h] [rbp-49h] BYREF
  __int64 *v43; // [rsp+60h] [rbp-41h]
  __int64 v44; // [rsp+68h] [rbp-39h] BYREF
  __int64 *v45; // [rsp+70h] [rbp-31h]
  __int64 v46; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v47[2]; // [rsp+80h] [rbp-21h] BYREF
  __int64 v48; // [rsp+90h] [rbp-11h] BYREF
  _WORD *v49; // [rsp+98h] [rbp-9h]
  __int64 v50; // [rsp+A0h] [rbp-1h] BYREF
  _BYTE Storage[16]; // [rsp+A8h] [rbp+7h] BYREF

  v39 = &v38;
  v3 = *a2;
  v43 = &v42;
  v47[1] = v47;
  v41 = &v40;
  v4 = 0LL;
  v38 = 0LL;
  v42 = 0LL;
  v47[0] = 0LL;
  v40 = 0LL;
  if ( v3 )
  {
    do
    {
      v5 = (_QWORD *)*v3;
      *v3 = 0LL;
      IppReceiveHeadersHelper((_DWORD)v3, a1, (unsigned int)&v38, (unsigned int)&v42, (__int64)v47, (__int64)&v40);
      v3 = v5;
    }
    while ( v5 );
    v4 = v38;
  }
  if ( v4 )
  {
    do
    {
      v6 = v4[1];
      if ( v6
        && *(_DWORD *)(v6 + 140) == 261
        && ((v7 = *((int *)v4 + 11), (_DWORD)v7 != 17)
         || *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) != 2
         || (v28 = *(struct _NET_BUFFER **)(v6 + 8),
             DataBuffer = NdisGetDataBuffer(v28, 8u, 0LL, 1u, 0),
             (v49 = DataBuffer) != 0LL)
         && DataBuffer[1] != 0x9411
         || (int)IppDecomposeUdpPacket(v28, Storage, (__int64)&v50, (__int64)&v46) < 0
         || v49[1] != 0x9411
         || (unsigned int)v46 >= 4 && !*(_DWORD *)v50
          ? (v8 = (__int64 (__fastcall **)())(a1 + (v7 << 6) + 496))
          : (v8 = IpUdpEspDemux),
            *((_BYTE *)v8 + 40)) )
      {
        ((void (__fastcall *)(__int64 *))*v8)(v4);
      }
      else
      {
        v4 = (__int64 *)*v4;
      }
    }
    while ( v4 );
    v4 = v38;
  }
  v44 = 0LL;
  v45 = &v44;
  v9 = 0;
  while ( v4 )
  {
    v10 = &v38;
    v38 = (__int64 *)*v4;
    *v4 = 0LL;
    if ( v39 != (__int64 **)v4 )
      v10 = v39;
    v39 = v10;
    v11 = v4[1];
    if ( v11 )
    {
      v12 = *(_DWORD *)(v11 + 140);
      if ( v12 != 261 && v12 != -1073741250 )
      {
        *(_DWORD *)(v11 + 140) = 0;
        goto LABEL_45;
      }
      *(_DWORD *)(v11 + 140) = 0;
      *((_BYTE *)v4 + 17) = 0;
      if ( (v4[22] & 4) != 0 )
      {
        *(_DWORD *)(v4[1] + 140) = -1073741250;
        *v43 = (__int64)v4;
        v43 = v4;
        v4 = v38;
      }
      else
      {
        v13 = v4[26];
        v14 = *(_QWORD *)(v13 + 8);
        if ( *(_DWORD *)(v14 + 416) || *(_DWORD *)(v13 + 24) == 3 && *(_DWORD *)(v14 + 424) )
        {
          ClonePacketForRaw = IppCreateClonePacketForRaw(v4, a1, 0LL);
          if ( ClonePacketForRaw )
          {
            v32 = *(_QWORD *)(ClonePacketForRaw + 8);
            *(_BYTE *)(ClonePacketForRaw + 176) |= 4u;
            *(_DWORD *)(v32 + 140) = -1073741250;
            v4[36] = ClonePacketForRaw;
          }
        }
        v15 = v4[1];
        v16 = *((_DWORD *)v4 + 11);
        v17 = (_QWORD *)WfpNblInfoGet(v15);
        if ( v17 )
        {
          if ( v17 != MmBadPointer )
          {
            v30 = v17[3];
            if ( v30 )
            {
              if ( (unsigned int)IPSecIsInboundContextTunnel(v17[3], MmBadPointer, v18) )
              {
                SecurityContext = (_DWORD *)IpSecGetSecurityContext(v15);
                if ( SecurityContext )
                {
                  if ( (*SecurityContext & 0x400000) != 0 )
                  {
                    *(_DWORD *)(v30 + 480) = v16;
                    v16 = 258;
                  }
                }
              }
            }
          }
        }
        if ( v16 != v9 )
        {
          if ( v44 )
            IppProcessDeliverList(a1, v9, (unsigned int)&v44, (unsigned int)&v42, (__int64)v47, (__int64)&v40);
          v9 = v16;
        }
        *((_DWORD *)v4 + 78) = *((_DWORD *)v4 + 12);
        *v45 = (__int64)v4;
        v45 = v4;
        v4 = v38;
      }
    }
    else
    {
LABEL_45:
      *v41 = v4;
      v41 = v4;
      v4 = v38;
    }
  }
  if ( v44 )
    IppProcessDeliverList(a1, v9, (unsigned int)&v44, (unsigned int)&v42, (__int64)v47, (__int64)&v40);
  if ( v42 )
    IppProcessDeliverList(a1, 257, (unsigned int)&v42, 0, (__int64)v47, (__int64)&v40);
  v19 = v40;
  for ( i = 0; v19; ++i )
    v19 = (_QWORD *)*v19;
  LODWORD(v19) = HIDWORD(KeGetPcr()[1].LockArray);
  v21 = 3LL * (_QWORD)v19;
  result = i;
  *(_QWORD *)(*(_QWORD *)(a1 + 20232) + (v21 << 6) + 24) += i;
  v23 = (__int64 *)v47[0];
  if ( v47[0] )
  {
    do
    {
      v33 = v23[1];
      v34 = (__int64 *)*v23;
      *v23 = 0LL;
      *(_DWORD *)(v33 + 140) = 0;
      IppSendErrorListForDiscardReason(0, a1, (_DWORD)v23, *((_DWORD *)v23 + 74), *((_DWORD *)v23 + 75));
      v35 = v23[1];
      if ( v35 )
        *(_DWORD *)(v35 + 140) = 0;
      result = (__int64)v41;
      *v41 = v23;
      v41 = v23;
      v23 = v34;
    }
    while ( v34 );
  }
  v24 = v40;
  if ( v40 )
  {
    v48 = 0LL;
    v25 = &v48;
    do
    {
      v26 = (__int64 *)v24[1];
      v27 = (_QWORD *)*v24;
      if ( v26 )
      {
        *v25 = (__int64)v26;
        v25 = v26;
      }
      result = IppFreePacket(v24);
      v24 = v27;
    }
    while ( v27 );
    if ( v48 )
      return NetioDereferenceNetBufferListChain(v48, 0LL);
  }
  return result;
}
