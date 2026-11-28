/*
 * XREFs of IppReceiveHeaderBatch @ 0x14006E660
 * Callers:
 *     IppReceivePackets @ 0x14005C4E0 (IppReceivePackets.c)
 *     IppLbIndicatePackets @ 0x14006DF60 (IppLbIndicatePackets.c)
 *     IppReceiveHeaders @ 0x14006EDA4 (IppReceiveHeaders.c)
 * Callees:
 *     IppProcessDeliverList @ 0x1400672D0 (IppProcessDeliverList.c)
 *     IppCreateClonePacketForRaw @ 0x140069070 (IppCreateClonePacketForRaw.c)
 *     IppFreePacket @ 0x14006CBB0 (IppFreePacket.c)
 *     IppIsUdpEspPacket @ 0x1400B3920 (IppIsUdpEspPacket.c)
 *     IppReceiveHeadersHelper @ 0x1400DCA70 (IppReceiveHeadersHelper.c)
 *     IppSendError @ 0x1400FDF54 (IppSendError.c)
 *     IppDiscardReasonToIcmpError @ 0x14010B4B0 (IppDiscardReasonToIcmpError.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     IPSecIsInboundContextTunnel @ 0x1402816CC (IPSecIsInboundContextTunnel.c)
 */

_QWORD *__fastcall IppReceiveHeaderBatch(__int64 a1, _QWORD **a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdi
  void (__fastcall **v8)(_QWORD); // rax
  _BYTE *v9; // rdx
  int v10; // r12d
  __int64 v11; // rbx
  _QWORD **v12; // rcx
  __int64 v13; // rax
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rcx
  _QWORD *ClonePacketForRaw; // rax
  __int64 v18; // rcx
  __int64 v19; // r15
  int v20; // edi
  _QWORD *v21; // rax
  __int64 v22; // rsi
  _QWORD *v23; // rax
  _DWORD *v24; // rcx
  _QWORD *v25; // rax
  unsigned int v26; // r8d
  unsigned __int64 v27; // rdx
  __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // rax
  _QWORD *result; // rax
  __int64 *v34; // rbx
  __int64 *v35; // rcx
  _QWORD *v36; // rdi
  int v37; // [rsp+28h] [rbp-49h]
  int v38; // [rsp+38h] [rbp-39h]
  PVOID Entry; // [rsp+48h] [rbp-29h] BYREF
  PVOID *p_Entry; // [rsp+50h] [rbp-21h]
  _QWORD *v41; // [rsp+58h] [rbp-19h] BYREF
  _QWORD **v42; // [rsp+60h] [rbp-11h]
  __int128 v43; // [rsp+68h] [rbp-9h] BYREF
  __int64 v44; // [rsp+78h] [rbp+7h] BYREF
  __int64 *v45; // [rsp+80h] [rbp+Fh]
  __int64 v46[2]; // [rsp+88h] [rbp+17h] BYREF
  __int64 v47; // [rsp+D8h] [rbp+67h] BYREF
  unsigned __int8 v48; // [rsp+E0h] [rbp+6Fh] BYREF

  v41 = 0LL;
  v42 = &v41;
  v44 = 0LL;
  v45 = &v44;
  v46[1] = (__int64)v46;
  p_Entry = &Entry;
  v3 = *a2;
  v46[0] = 0LL;
  Entry = 0LL;
  v43 = 0LL;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      *v3 = 0LL;
      IppReceiveHeadersHelper((__int64)v3, (__int64)v46, (__int64)&Entry);
      v3 = v4;
    }
    while ( v4 );
  }
  v5 = v41;
  while ( v5 )
  {
    v6 = v5[1];
    if ( !v6 || *(_DWORD *)(v6 + 140) != 261 )
      goto LABEL_15;
    v7 = *((int *)v5 + 11);
    if ( (_DWORD)v7 == 17
      && *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) == 2
      && (unsigned __int8)IppIsUdpEspPacket(*(PNET_BUFFER *)(v6 + 8)) )
    {
      v8 = (void (__fastcall **)(_QWORD))&IpUdpEspDemux;
      v9 = &unk_14021D930;
    }
    else
    {
      v8 = (void (__fastcall **)(_QWORD))(a1 + 504 + 72 * v7);
      v9 = (_BYTE *)(a1 + 552 + 72 * v7);
    }
    if ( !*v9 )
      v8 = 0LL;
    if ( v8 )
      ((void (__fastcall **)(_QWORD *))v8)[1](v5);
    else
LABEL_15:
      v5 = (_QWORD *)*v5;
  }
  *(_QWORD *)&v43 = 0LL;
  *((_QWORD *)&v43 + 1) = &v43;
  v10 = 0;
  while ( 1 )
  {
    v11 = (__int64)v41;
    if ( !v41 )
      break;
    v12 = &v41;
    v41 = (_QWORD *)*v41;
    *(_QWORD *)v11 = 0LL;
    if ( v42 != (_QWORD **)v11 )
      v12 = v42;
    v42 = v12;
    v13 = *(_QWORD *)(v11 + 8);
    if ( v13 )
    {
      v14 = *(_DWORD *)(v13 + 140);
      if ( v14 != 261 && v14 != -1073741250 )
      {
        *(_DWORD *)(v13 + 140) = 0;
        goto LABEL_25;
      }
      *(_DWORD *)(v13 + 140) = 0;
      *(_BYTE *)(v11 + 17) = 0;
      if ( (*(_BYTE *)(v11 + 184) & 4) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v11 + 8) + 140LL) = -1073741250;
        *v45 = v11;
        v45 = (__int64 *)v11;
      }
      else
      {
        v15 = *(_QWORD *)(v11 + 216);
        v16 = *(_QWORD *)(v15 + 8);
        if ( *(_DWORD *)(v16 + 416) || *(_DWORD *)(v15 + 24) == 3 && *(_DWORD *)(v16 + 424) )
        {
          ClonePacketForRaw = IppCreateClonePacketForRaw(v11, a1, 0);
          if ( ClonePacketForRaw )
          {
            v18 = ClonePacketForRaw[1];
            *((_BYTE *)ClonePacketForRaw + 184) |= 4u;
            *(_DWORD *)(v18 + 140) = -1073741250;
            *(_QWORD *)(v11 + 296) = ClonePacketForRaw;
          }
        }
        v19 = *(_QWORD *)(v11 + 8);
        v20 = *(_DWORD *)(v11 + 44);
        v21 = (_QWORD *)WfpNblInfoGet(v19);
        if ( v21 )
        {
          if ( v21 != MmBadPointer )
          {
            v22 = v21[3];
            if ( v22 )
            {
              if ( (unsigned int)IPSecIsInboundContextTunnel(v21[3]) )
              {
                v23 = (_QWORD *)WfpNblInfoGet(v19);
                if ( v23 )
                {
                  if ( v23 != MmBadPointer )
                  {
                    v24 = (_DWORD *)v23[3];
                    if ( v24 )
                    {
                      if ( (*v24 & 0x400000) != 0 )
                      {
                        *(_DWORD *)(v22 + 480) = v20;
                        v20 = 258;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        if ( v20 != v10 )
        {
          if ( (_QWORD)v43 )
            IppProcessDeliverList(a1, v10, (__int64)&v43, (__int64)&v44, (__int64)v46, (__int64)&Entry);
          v10 = v20;
        }
        *(_DWORD *)(v11 + 320) = *(_DWORD *)(v11 + 48);
        **((_QWORD **)&v43 + 1) = v11;
        *((_QWORD *)&v43 + 1) = v11;
      }
    }
    else
    {
LABEL_25:
      *p_Entry = (PVOID)v11;
      p_Entry = (PVOID *)v11;
    }
  }
  if ( (_QWORD)v43 )
    IppProcessDeliverList(a1, v10, (__int64)&v43, (__int64)&v44, (__int64)v46, (__int64)&Entry);
  if ( v44 )
    IppProcessDeliverList(a1, 257, (__int64)&v44, 0LL, (__int64)v46, (__int64)&Entry);
  v25 = Entry;
  v26 = 0;
  if ( Entry )
  {
    do
    {
      v25 = (_QWORD *)*v25;
      ++v26;
    }
    while ( v25 );
  }
  v27 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  *(_QWORD *)(v27 + *(_QWORD *)(a1 + 20264) + 24) += v26;
  v28 = v46[0];
  if ( v46[0] )
  {
    do
    {
      v29 = *(_QWORD *)(v28 + 8);
      v30 = *(_QWORD *)v28;
      *(_QWORD *)v28 = 0LL;
      v48 = 0;
      *(_DWORD *)(v29 + 140) = 0;
      v31 = *(unsigned int *)(v28 + 304);
      LOBYTE(v47) = 0;
      if ( (unsigned __int8)IppDiscardReasonToIcmpError(a1, v31, &v48, &v47) )
      {
        LOBYTE(v38) = 0;
        LOBYTE(v37) = v47;
        IppSendError(0LL, a1, v28, v48, v37, *(_DWORD *)(v28 + 308), v38);
      }
      v32 = *(_QWORD *)(v28 + 8);
      if ( v32 )
        *(_DWORD *)(v32 + 140) = 0;
      *p_Entry = (PVOID)v28;
      p_Entry = (PVOID *)v28;
      v28 = v30;
    }
    while ( v30 );
  }
  result = Entry;
  if ( Entry )
  {
    v47 = 0LL;
    v34 = &v47;
    do
    {
      v35 = (__int64 *)result[1];
      v36 = (_QWORD *)*result;
      if ( v35 )
      {
        *v34 = (__int64)v35;
        v34 = v35;
      }
      IppFreePacket(result);
      result = v36;
    }
    while ( v36 );
    if ( v47 )
      return (_QWORD *)NetioDereferenceNetBufferListChain(v47, 0LL);
  }
  return result;
}
