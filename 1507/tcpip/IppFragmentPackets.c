/*
 * XREFs of IppFragmentPackets @ 0x1C00108D0
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0006180 (IppHandleNeighborAdvertisement.c)
 *     IppDispatchSendPacketHelper @ 0x1C000E990 (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C0012460 (IppFlcReceivePacketsCore.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0036C38 (Ipv6pHandleRouterAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C0039460 (IppHandleNeighborSolicitation.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C0159668 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppInspectInjectForward @ 0x1C0159F10 (IppInspectInjectForward.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C015EFE0 (IppSetAllNeighborParametersHelper.c)
 *     IppIpsSendNbl @ 0x1C0167C20 (IppIpsSendNbl.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C0168FC0 (IppDispatchMfeQueuedPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0178360 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x1C017A638 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C017A914 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppFreePacket @ 0x1C0011650 (IppFreePacket.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C005C0AC (IppDereferenceLocalMulticastAddress.c)
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     IppCreateLocalAddress @ 0x1C0084EB8 (IppCreateLocalAddress.c)
 *     IppCopyPacket @ 0x1C009383C (IppCopyPacket.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     IppCompleteAndFreePacketList @ 0x1C00AEC14 (IppCompleteAndFreePacketList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IppFreePacketList @ 0x1C0161698 (IppFreePacketList.c)
 *     IppGroupFragments @ 0x1C016A814 (IppGroupFragments.c)
 */

void __fastcall IppFragmentPackets(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 v3; // r14
  _QWORD *v4; // rsi
  unsigned __int16 v5; // r15
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // r9
  int v11; // r8d
  __int64 LocalAddress; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  _QWORD *v17; // r12
  _QWORD *v18; // rax
  __int64 v19; // r13
  __int64 v20; // rdi
  struct _NET_BUFFER *v21; // rcx
  ULONG v22; // edx
  __int64 v23; // r15
  __int64 v24; // r14
  __int64 *v25; // rbx
  struct _NET_BUFFER *v26; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 v28; // r14
  struct _NET_BUFFER *v29; // rcx
  unsigned int v30; // eax
  __int64 v31; // r14
  __int64 v32; // rcx
  char *v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // r9
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  unsigned int v43; // r10d
  unsigned int v44; // r11d
  __int64 *v45; // r9
  int v46; // r8d
  unsigned int LockArray_high; // eax
  __int64 v48; // rcx
  _QWORD *v49; // rcx
  _QWORD *v50; // rcx
  _QWORD *v51; // rbx
  __int64 *v52; // rdx
  int v53; // ebx
  __int64 **v54; // rcx
  __int64 v55; // rcx
  KIRQL v56; // al
  __int64 v57; // rdx
  KIRQL v58; // di
  void *BugCheckOnFailure; // [rsp+28h] [rbp-E0h]
  unsigned __int16 v60; // [rsp+58h] [rbp-B0h]
  char v61; // [rsp+5Ah] [rbp-AEh]
  _QWORD *v62; // [rsp+60h] [rbp-A8h]
  __int64 v63; // [rsp+60h] [rbp-A8h]
  __int64 v64; // [rsp+68h] [rbp-A0h]
  __int64 v65; // [rsp+70h] [rbp-98h] BYREF
  __int64 *v66; // [rsp+78h] [rbp-90h]
  _QWORD *v67; // [rsp+80h] [rbp-88h] BYREF
  _QWORD *v68; // [rsp+88h] [rbp-80h]
  __int64 *v69; // [rsp+90h] [rbp-78h] BYREF
  __int64 *v70; // [rsp+98h] [rbp-70h]
  __int64 v71; // [rsp+A0h] [rbp-68h]
  __int64 v72; // [rsp+A8h] [rbp-60h] BYREF
  __int64 *v73; // [rsp+B0h] [rbp-58h]
  __int64 v74; // [rsp+B8h] [rbp-50h] BYREF
  __int64 *v75; // [rsp+C0h] [rbp-48h]
  __int64 v76; // [rsp+C8h] [rbp-40h]
  __int64 v77; // [rsp+D0h] [rbp-38h]
  __int64 v78; // [rsp+D8h] [rbp-30h]
  _QWORD *v79; // [rsp+E0h] [rbp-28h]
  __int64 Parameter; // [rsp+E8h] [rbp-20h] BYREF
  KIRQL v81; // [rsp+F0h] [rbp-18h]
  char v82[16]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD *v84; // [rsp+160h] [rbp+58h] BYREF
  char v85; // [rsp+168h] [rbp+60h]
  char v86; // [rsp+170h] [rbp+68h]

  v64 = 0LL;
  v2 = a1;
  v3 = 0LL;
  v4 = a2;
  v5 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 6LL);
  v75 = &v74;
  v68 = &v67;
  v70 = (__int64 *)&v69;
  v60 = v5;
  v74 = 0LL;
  v67 = 0LL;
  v69 = 0LL;
  if ( !a2 )
    return;
  do
  {
    v84 = (_QWORD *)*a2;
    v6 = v4[24];
    *v4 = 0LL;
    if ( (*(_BYTE *)(v6 + 40) & 0x10) != 0
      && (v4[22] & 0x10) == 0
      && (*((_BYTE *)v4 + 177) & 0x20) == 0
      && (unsigned __int8)IppGroupFragments(v2, 0LL, v4, &v84) )
    {
      goto LABEL_81;
    }
    v7 = v4[26];
    v8 = *(_QWORD *)(v7 + 16);
    v71 = v8;
    if ( *(_DWORD *)(v7 + 64) == 5 )
    {
      if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v7 + 32) <= *(_DWORD *)(*(_QWORD *)(v8 + 8) + 436LL) )
      {
LABEL_19:
        *(_DWORD *)(v7 + 28) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        goto LABEL_9;
      }
    }
    else if ( *(_DWORD *)(v7 + 64) == 6 )
    {
      goto LABEL_19;
    }
    if ( !(unsigned __int8)IppResolveNeighbor(v4[26], v4, 0LL) )
      goto LABEL_81;
LABEL_9:
    v4[2] = v4[26] + 208LL + v5;
    (*(void (__fastcall **)(_QWORD *, __int64))(v2 + 208))(v4, v8);
    v9 = v4[1];
    if ( !v9 || *(int *)(v9 + 140) < 0 )
    {
      *v75 = (__int64)v4;
      v75 = v4;
      goto LABEL_81;
    }
    v10 = *(_QWORD *)(v4[26] + 8LL);
    if ( !*(_DWORD *)(v10 + 416) || (v4[22] & 0x10) == 0 )
      goto LABEL_64;
    v11 = *((_DWORD *)v4 + 62);
    if ( (unsigned int)(v11 - 1) > 3 )
      v11 = 1;
    LocalAddress = IppCreateLocalAddress(
                     v2,
                     v4[30],
                     v11,
                     v10,
                     17,
                     -1,
                     -1,
                     8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 6LL),
                     0LL,
                     0);
    v77 = LocalAddress;
    if ( !LocalAddress )
      goto LABEL_64;
    v13 = v4[26];
    v4[26] = LocalAddress;
    v76 = v13;
    LOBYTE(v13) = *((_BYTE *)v4 + 176);
    v85 = 0;
    v61 = (unsigned __int8)v13 >> 7;
    v14 = v4[1];
    *((_BYTE *)v4 + 176) = v13 | 0x84;
    v15 = 0LL;
    v65 = 0LL;
    v66 = &v65;
    v16 = *(_QWORD *)(v14 + 144);
    v86 = 0;
    v78 = v14;
    if ( (v16 & 4) != 0 )
    {
      v85 = 1;
    }
    else
    {
      if ( (v16 & 8) == 0 )
        goto LABEL_24;
      v86 = 1;
    }
    if ( *((_DWORD *)v4 + 62) == 1 )
    {
      *((_BYTE *)v4 + 178) |= 8u;
      v15 = v65;
    }
LABEL_24:
    v79 = *(_QWORD **)(v14 + 8);
    v17 = v79;
    if ( !v79 )
    {
LABEL_54:
      if ( v15 )
      {
        *v70 = v15;
        v70 = v66;
      }
      goto LABEL_56;
    }
    while ( 1 )
    {
      v18 = (_QWORD *)*v17;
      *v17 = 0LL;
      *(_QWORD *)(v14 + 8) = v17;
      v19 = v4[1];
      v20 = *((unsigned __int16 *)v4 + 30);
      v62 = v18;
      v21 = *(struct _NET_BUFFER **)(v19 + 8);
      if ( *((_WORD *)v4 + 30) )
      {
        v22 = v20 + v21->CurrentMdlOffset;
        if ( v22 >= *(_DWORD *)(v21->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v21, v20, 0, 0LL);
        }
        else
        {
          v21->DataOffset += v20;
          v21->DataLength -= v20;
          v21->CurrentMdlOffset = v22;
        }
      }
      v23 = v4[1];
      v24 = NetioAllocateAndReferenceCloneNetBufferList(v23, 0LL);
      if ( v24 )
      {
        v25 = (__int64 *)IppCopyPacket(v2, v4);
        if ( v25 )
        {
          *(_DWORD *)(v24 + 136) |= *(_DWORD *)(v23 + 136) & 0x41000000;
          v25[1] = v24;
        }
        else
        {
          NetioDereferenceNetBufferList(v24, 0LL);
        }
      }
      else
      {
        v25 = 0LL;
      }
      v26 = *(struct _NET_BUFFER **)(v19 + 8);
      CurrentMdlOffset = v26->CurrentMdlOffset;
      if ( CurrentMdlOffset < (unsigned int)v20 )
      {
        NdisRetreatNetBufferDataStart(v26, v20, 0, NetioAllocateMdl);
      }
      else
      {
        v26->DataOffset -= v20;
        v26->DataLength += v20;
        v26->CurrentMdlOffset = CurrentMdlOffset - v20;
      }
      if ( v25 )
      {
        v28 = v25[1];
        v29 = *(struct _NET_BUFFER **)(v28 + 8);
        v30 = v29->CurrentMdlOffset;
        if ( v30 < (unsigned int)v20 )
        {
          if ( NdisRetreatNetBufferDataStart(v29, v20, 0, NetioAllocateMdl) < 0 )
          {
            IppCompleteAndFreePacketList(v25, 0LL);
            v25 = 0LL;
            goto LABEL_46;
          }
        }
        else
        {
          v29->DataOffset -= v20;
          v29->DataLength += v20;
          v29->CurrentMdlOffset = v30 - v20;
        }
        v31 = *(_QWORD *)(v28 + 8);
        v32 = *(_QWORD *)(v31 + 8);
        if ( (*(_BYTE *)(v32 + 10) & 5) != 0 )
          v33 = *(char **)(v32 + 24);
        else
          v33 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v32, 0, MmCached, 0LL, 0, 0x40000000u);
        RtlCopyMdlToBuffer(
          *(_QWORD *)(*(_QWORD *)(v19 + 8) + 32LL),
          *(unsigned int *)(*(_QWORD *)(v19 + 8) + 40LL),
          &v33[*(unsigned int *)(v31 + 16)],
          v20,
          v82);
      }
LABEL_46:
      v14 = v78;
      *v17 = v62;
      *(_QWORD *)(v14 + 8) = v79;
      if ( !v25 )
        break;
      v34 = v25[1];
      v35 = *(_QWORD *)(v34 + 144);
      HIDWORD(v63) = HIDWORD(v35);
      if ( v85 )
      {
        v36 = v35 & 0xFFFFFFF0 | 8;
LABEL_51:
        LODWORD(v63) = v36;
        *(_QWORD *)(v34 + 144) = v63;
        goto LABEL_52;
      }
      if ( v86 )
      {
        v36 = v35 & 0xFFFFFFE4 | 0x10;
        goto LABEL_51;
      }
LABEL_52:
      v25[2] = 0LL;
      v25[3] = 0LL;
      *v66 = (__int64)v25;
      v66 = v25;
      v17 = (_QWORD *)*v17;
      v2 = a1;
      if ( !v17 )
      {
        v15 = v65;
        goto LABEL_54;
      }
    }
    if ( v65 )
    {
      IppCompleteAndFreePacketList(v65, 0LL);
      v65 = 0LL;
      v66 = &v65;
    }
LABEL_56:
    v37 = v77;
    v4[26] = v76;
    *((_BYTE *)v4 + 176) = (v61 << 7) | v4[22] & 0x7B;
    if ( *(_DWORD *)(v37 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress(v37);
    }
    else
    {
      v38 = *(_QWORD *)(v37 + 32);
      v39 = (unsigned int)(*(_DWORD *)(v38 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v38 + 20)));
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v38 + v39), 0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v38 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        IppCleanupLocalAddress(v37, v39, v38, v37);
      }
    }
    v5 = v60;
    v3 = v64;
    v8 = v71;
    v2 = a1;
LABEL_64:
    v40 = v4[1];
    if ( !*(_DWORD *)(v40 + 208) )
    {
      v41 = v4[25];
      if ( v41 )
        *(_QWORD *)(v40 + 208) = *(unsigned int *)(v41 + 12);
    }
    if ( v8 != v3 )
    {
      if ( v3 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 112LL) + 24LL)
                                                         + 56LL))(
          *(_QWORD *)(v3 + 32),
          0LL,
          v67);
        IppFreePacketList(v67);
        v67 = 0LL;
        v68 = &v67;
      }
      v3 = v8;
      v64 = v8;
    }
    v42 = v4[1];
    v43 = 0;
    v44 = 0;
    v45 = *(__int64 **)(v42 + 8);
    if ( *(_QWORD *)(v42 + 160) )
    {
      v46 = *((_DWORD *)v45 + 21);
      v44 = ((*(_DWORD *)(v42 + 160) & 0xFFFFFu) + v46 - 1) / (*(_DWORD *)(v42 + 160) & 0xFFFFFu);
      v43 = v46 + v44 * (*((_DWORD *)v45 + 6) - v46);
    }
    else
    {
      for ( ; v45; v45 = (__int64 *)*v45 )
      {
        v43 += *((_DWORD *)v45 + 6);
        ++v44;
      }
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v48 = *(_QWORD *)(*(_QWORD *)(v8 + 96) + 8LL * LockArray_high);
    *(_QWORD *)(v48 + 16) += v44;
    *(_QWORD *)(v48 + 24) += v43;
    v49 = (_QWORD *)(*(_QWORD *)(v2 + 20232) + 192LL * LockArray_high);
    v49[6] += v44;
    v49[7] += v43;
    if ( *((_DWORD *)v4 + 62) == 3 )
    {
      v49[10] += v44;
      v49[11] += v43;
    }
    else if ( *((_DWORD *)v4 + 62) == 4 )
    {
      v49[13] += v44;
      *v68 = v4;
      v68 = v4;
      goto LABEL_81;
    }
    *v68 = v4;
    v68 = v4;
LABEL_81:
    a2 = v84;
    v4 = v84;
  }
  while ( v84 );
  if ( v67 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 112LL) + 24LL) + 56LL))(
      *(_QWORD *)(v3 + 32),
      0LL);
    v50 = v67;
    if ( v67 )
    {
      do
      {
        v51 = (_QWORD *)*v50;
        IppFreePacket(v50);
        v50 = v51;
      }
      while ( v51 );
    }
  }
  if ( v74 )
    IppCompleteAndFreePacketList(v74, 0LL);
  v52 = v69;
  if ( v69 )
  {
    v72 = 0LL;
    v73 = &v72;
    v53 = 0;
    while ( v52 )
    {
      v54 = &v69;
      v69 = (__int64 *)*v52;
      *v52 = 0LL;
      if ( v70 != v52 )
        v54 = (__int64 **)v70;
      v70 = (__int64 *)v54;
      v55 = *(_QWORD *)(v52[26] + 8);
      *((_BYTE *)v52 + 177) &= ~0x40u;
      ++v53;
      *v73 = (__int64)v52;
      v73 = v52;
      *(_QWORD *)(v52[1] + 272) = *(unsigned int *)(v55 + 8);
      v52 = v69;
    }
    if ( v72 )
    {
      v56 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 18128));
      v58 = v56;
      if ( *(_DWORD *)(a1 + 18136) <= *(_DWORD *)(a1 + 17488) )
      {
        if ( v72 )
        {
          **(_QWORD **)(a1 + 18120) = v72;
          *(_QWORD *)(a1 + 18120) = v73;
        }
        *(_DWORD *)(a1 + 18136) += v53;
        if ( !*(_BYTE *)(a1 + 18152) && !*(_BYTE *)(a1 + 18153) )
        {
          BugCheckOnFailure = *(void **)(a1 + 18160);
          *(_BYTE *)(a1 + 18153) = 1;
          Parameter = a1;
          v81 = v56;
          KeExpandKernelStackAndCalloutEx(
            IppLoopbackTransmitCalloutRoutine,
            &Parameter,
            0x4800uLL,
            0,
            BugCheckOnFailure);
        }
      }
      else
      {
        LOBYTE(v57) = 1;
        IppCompleteAndFreePacketList(v72, v57);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 18128), v58);
    }
  }
}
