/*
 * XREFs of Ipv4pReassembleDatagram @ 0x1C00A91D0
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00A7BE0 (Ipv4pReceiveFragment.c)
 * Callees:
 *     IppReceiveHeaderBatch @ 0x1C00111A0 (IppReceiveHeaderBatch.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppReferencePath @ 0x1C009E600 (IppReferencePath.c)
 *     IppCompleteAndFreePacketList @ 0x1C00AEC14 (IppCompleteAndFreePacketList.c)
 *     tcpxsum @ 0x1C00B3F60 (tcpxsum.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     Template_z @ 0x1C011C480 (Template_z.c)
 *     IppDeleteFromReassemblySet @ 0x1C016A544 (IppDeleteFromReassemblySet.c)
 *     IppRemoveFromReassemblySet @ 0x1C016B45C (IppRemoveFromReassemblySet.c)
 *     WPP_SF_DDDD @ 0x1C016B550 (WPP_SF_DDDD.c)
 *     IpSecSetSecurityContext @ 0x1C017054C (IpSecSetSecurityContext.c)
 */

void __fastcall Ipv4pReassembleDatagram(__int128 *a1, __int64 a2, KIRQL a3)
{
  int v3; // r9d
  unsigned int v6; // r10d
  ULONG v8; // ebx
  __int64 v9; // r9
  _QWORD *v10; // r13
  __int64 LockArray_high; // r8
  __int64 v12; // rbp
  __int64 v13; // rax
  __int64 v14; // r12
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rbp
  unsigned int v18; // eax
  _DWORD *DataBuffer; // rbx
  __int64 v20; // rax
  __int64 v21; // rdi
  char v22; // r14
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int128 *v25; // rax
  __int128 v26; // xmm0
  char v27; // al
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // r8
  __int64 v32; // rcx
  __int16 v33; // ax
  __int64 v34; // rcx
  char *v35; // rax
  char *v36; // rbx
  unsigned int v37; // r15d
  __int64 v38; // rcx
  char *v39; // rax
  int v40; // edx
  unsigned int v41; // ecx
  __int64 v42; // r9
  int v43; // r8d
  TraceLoggingHProvider v44; // r10
  __int64 v45; // rdx
  int v46; // ecx
  int v47; // ecx
  int v48; // ecx
  char v49; // al
  KIRQL v50; // dl
  _QWORD *v51; // r14
  KIRQL v52; // r13
  _RTL_DYNAMIC_HASH_TABLE *v53; // rcx
  __int64 *v54; // rbx
  __int64 v55; // rcx
  __int64 *v56; // rcx
  __int64 **v57; // rax
  __int64 **i; // rbx
  __int64 v59; // rax
  __int64 v60; // rdx
  struct _IO_WORKITEM **PoolWithTagPriority; // rax
  struct _IO_WORKITEM **v62; // rbx
  _DEVICE_OBJECT *v63; // rcx
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v65; // rax
  __int64 v66; // [rsp+40h] [rbp-78h]
  __int64 v67; // [rsp+50h] [rbp-68h]
  _DWORD *v68; // [rsp+58h] [rbp-60h]
  _QWORD *v69[11]; // [rsp+60h] [rbp-58h] BYREF
  char v71; // [rsp+C8h] [rbp+10h] BYREF
  KIRQL v72; // [rsp+D0h] [rbp+18h]
  unsigned int v73; // [rsp+D8h] [rbp+20h]

  v72 = a3;
  v3 = *(unsigned __int16 *)(a2 + 104);
  v6 = v3 + *(_DWORD *)(a2 + 108);
  v8 = v3 + 20;
  v73 = v6 + 20;
  v9 = *(_QWORD *)(*((_QWORD *)a1 + 26) + 8LL);
  v10 = *(_QWORD **)(*(_QWORD *)v9 + 120LL);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v12 = v10[2529] + 192 * LockArray_high;
  v67 = *(_QWORD *)(*(_QWORD *)(v9 + 864) + 8 * LockArray_high);
  v66 = v12;
  if ( v6 > 0xFFEB )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_2ce1ddaaabe6c241e6a1884dbb7d9886_Traceguids,
        *(unsigned int *)(v9 + 8));
    }
    IppDeleteFromReassemblySet(v10 + 2549, a2, a3);
    goto LABEL_109;
  }
  v13 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppReassemblyNetBufferListsComplete, a2, 0LL, 0LL, 0, 0);
  v14 = v13;
  if ( !v13 )
  {
    IppDeleteFromReassemblySet(v10 + 2549, a2, a3);
LABEL_106:
    if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v15, &TCPIP_MEMORY_FAILURES, v16, L"IPv4 reassembly structures (IPNG)");
    goto LABEL_109;
  }
  v17 = *(_QWORD *)(v13 + 8);
  v18 = *(_DWORD *)(v17 + 16);
  if ( v18 < v8 )
  {
    if ( NdisRetreatNetBufferDataStart((PNET_BUFFER)v17, v8, 0, NetioAllocateMdl) < 0 )
    {
LABEL_105:
      IppRemoveFromReassemblySet(v10 + 2549);
      NetioDereferenceNetBufferList(v14, 0LL);
      v12 = v66;
      goto LABEL_106;
    }
  }
  else
  {
    *(_DWORD *)(v17 + 40) -= v8;
    *(_DWORD *)(v17 + 24) += v8;
    *(_DWORD *)(v17 + 16) = v18 - v8;
  }
  DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v17, v8, 0LL, 1u, 0);
  v68 = DataBuffer;
  v20 = FsbAllocate(v10[2260]);
  v21 = v20;
  if ( !v20 )
    goto LABEL_105;
  v22 = 2;
  v23 = v20;
  v24 = 2LL;
  v25 = a1;
  do
  {
    v23 += 128LL;
    v26 = *v25;
    v25 += 8;
    *(_OWORD *)(v23 - 128) = v26;
    *(_OWORD *)(v23 - 112) = *(v25 - 7);
    *(_OWORD *)(v23 - 96) = *(v25 - 6);
    *(_OWORD *)(v23 - 80) = *(v25 - 5);
    *(_OWORD *)(v23 - 64) = *(v25 - 4);
    *(_OWORD *)(v23 - 48) = *(v25 - 3);
    *(_OWORD *)(v23 - 32) = *(v25 - 2);
    *(_OWORD *)(v23 - 16) = *(v25 - 1);
    --v24;
  }
  while ( v24 );
  *(_OWORD *)v23 = *v25;
  *(_OWORD *)(v23 + 16) = v25[1];
  *(_OWORD *)(v23 + 32) = v25[2];
  *(_OWORD *)(v23 + 48) = v25[3];
  *(_QWORD *)(v23 + 64) = *((_QWORD *)v25 + 8);
  if ( *((__int128 **)a1 + 30) == a1 + 14 )
    *(_QWORD *)(v21 + 240) = v21 + 224;
  *(_BYTE *)(v21 + 177) |= 1u;
  v27 = *(_BYTE *)(v21 + 176);
  *(_QWORD *)v21 = 0LL;
  if ( (v27 & 0x10) != 0 )
  {
    v28 = *(_QWORD *)(v21 + 200);
    if ( v28 )
    {
      IppReferencePath(v28);
      *(_BYTE *)(v21 + 176) = *(_BYTE *)(v21 + 176) & 0x9F | 0x20;
    }
    else
    {
      v29 = *(_QWORD *)(v21 + 216);
      if ( v29 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v29 + 32), 1);
        *(_BYTE *)(v21 + 176) |= 0x40u;
      }
    }
  }
  else
  {
    *(_QWORD *)(v21 + 200) = 0LL;
    *(_BYTE *)(v21 + 176) = v27 & 0xDF;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v21 + 216) + 4LL));
    *(_BYTE *)(v21 + 176) |= 0x40u;
  }
  v30 = *(_QWORD *)(v21 + 208);
  if ( v30 )
  {
    if ( *(_DWORD *)v30 == 1634496585 )
    {
      v31 = *(_QWORD *)(v30 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v31
                                        + (unsigned int)(*(_DWORD *)(v31 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v31 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v30 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v30 + 4));
    }
    *(_BYTE *)(v21 + 176) |= 0x80u;
  }
  v32 = *((_QWORD *)a1 + 40);
  if ( v32 && _InterlockedIncrement64((volatile signed __int64 *)(v32 + 8)) <= 1 )
    __fastfail(0xEu);
  v33 = v73;
  *(_WORD *)(a2 + 142) = 0;
  *(_WORD *)(a2 + 138) = __ROR2__(v33, 8);
  *(_OWORD *)DataBuffer = *(_OWORD *)(a2 + 136);
  DataBuffer[4] = *(_DWORD *)(a2 + 152);
  memmove(DataBuffer + 5, *(const void **)(a2 + 96), *(unsigned __int16 *)(a2 + 104));
  v34 = *(_QWORD *)(v17 + 8);
  if ( (*(_BYTE *)(v34 + 10) & 5) != 0 )
    v35 = *(char **)(v34 + 24);
  else
    v35 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v34, 0, MmCached, 0LL, 0, 0x40000000u);
  v36 = &v35[*(unsigned int *)(v17 + 16)];
  v37 = (unsigned __int8)(4 * (*v36 & 0xF));
  if ( v37 > 0x14 )
  {
    v38 = *(_QWORD *)(v17 + 8);
    if ( (*(_BYTE *)(v38 + 10) & 5) != 0 )
      v39 = *(char **)(v38 + 24);
    else
      v39 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v38, 0, MmCached, 0LL, 0, 0x40000000u);
    v36 = &v39[*(unsigned int *)(v17 + 16)];
  }
  *((_WORD *)v36 + 5) = 0;
  v40 = (unsigned __int16)tcpxsum(0LL, v36, v37);
  if ( v40 != 0xFFFF )
    LOWORD(v40) = ~(_WORD)v40;
  *((_WORD *)v36 + 5) = v40;
  v41 = *(_DWORD *)(a2 + 176);
  v42 = (v41 >> 3) & 1;
  if ( ((v41 >> 3) & 1) != 0 )
  {
    v43 = v41 & 1;
    if ( (v41 & 1) == 0 && (v41 & 6) != 6 )
    {
      v22 = v43 + 3;
      goto LABEL_66;
    }
    v44 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_65;
    }
    v45 = 14LL;
LABEL_64:
    WPP_SF_DDDD(
      *((_QWORD *)v44 + 3),
      v45,
      &WPP_bf9aac3f7769f6aa505a5a89504e9e6f_Traceguids,
      v42,
      (v41 >> 2) & 1,
      (v41 >> 1) & 1,
      v43);
    goto LABEL_65;
  }
  if ( (v41 & 6) == 6 || (v41 & 6) != 0 && (v41 & 1) != 0 )
  {
    v44 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_65;
    }
    v45 = 15LL;
    v43 = v41 & 1;
    v42 = 0LL;
    goto LABEL_64;
  }
  v46 = (v41 & 0xF) - 1;
  if ( v46 )
  {
    v47 = v46 - 1;
    if ( !v47 )
    {
      v22 = 1;
      goto LABEL_66;
    }
    v48 = v47 - 2;
    if ( !v48 )
      goto LABEL_66;
    if ( v48 == 4 )
    {
      v22 = 3;
      goto LABEL_66;
    }
  }
LABEL_65:
  v22 = 0;
LABEL_66:
  *(_DWORD *)(v17 + 92) ^= ((unsigned __int8)v22 ^ (unsigned __int8)*(_DWORD *)(v17 + 92)) & 3;
  *(_DWORD *)(v21 + 308) = *(_DWORD *)(a2 + 216);
  v49 = *(_BYTE *)(a2 + 220);
  *(_BYTE *)(v21 + 176) |= 8u;
  *(_BYTE *)(v21 + 304) = v49;
  *(_QWORD *)(v21 + 8) = v14;
  *(_QWORD *)(v21 + 272) = v68;
  if ( *(_QWORD *)(v21 + 240) != v21 + 224 )
    *(_QWORD *)(v21 + 240) = v68 + 4;
  v50 = v72;
  v51 = v10 + 2549;
  *(_DWORD *)(a2 + 68) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), v50);
  v52 = KeAcquireSpinLockRaiseToDpc(v10 + 2549);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 48));
  if ( *(_DWORD *)(a2 + 68) != 2 )
  {
    v53 = (_RTL_DYNAMIC_HASH_TABLE *)(v51 + 1);
    if ( *(_DWORD *)(a2 + 64) != 1 )
      v53 = (_RTL_DYNAMIC_HASH_TABLE *)(v51 + 6);
    RtlRemoveEntryHashTable(v53, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2, 0LL);
    v54 = (__int64 *)(a2 + 24);
    if ( (__int64 *)*v54 != v54 )
    {
      v55 = v51[11];
      *(_DWORD *)(a2 + 44) = 0;
      if ( *(_DWORD *)(a2 + 40) )
      {
        RtlCleanupTimerWheelEntry(v55, a2 + 24, &v71);
      }
      else
      {
        v56 = (__int64 *)*v54;
        v57 = *(__int64 ***)(a2 + 32);
        if ( *(__int64 **)(*v54 + 8) != v54 || *v57 != v54 )
          __fastfail(3u);
        *v57 = v56;
        v56[1] = (__int64)v57;
      }
      *v54 = 0LL;
      *(_QWORD *)(a2 + 32) = 0LL;
      *(_QWORD *)(a2 + 40) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, a2 + 24, 0LL, 0LL);
    }
    KeAcquireSpinLockAtDpcLevel(v51 + 12);
    *((_DWORD *)v51 + 26) -= *(_DWORD *)(a2 + 72);
    KeReleaseSpinLockFromDpcLevel(v51 + 12);
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 48));
  KeReleaseSpinLock(v51, v52);
  for ( i = *(__int64 ***)(a2 + 112); i; i = (__int64 **)*i )
    NetioExpandNetBuffer(v17, i + 2, *((unsigned int *)i + 14));
  if ( *(_DWORD *)(v17 + 24) > v73 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_2ce1ddaaabe6c241e6a1884dbb7d9886_Traceguids);
    }
    IppCompleteAndFreePacketList(v21, 0LL);
    v12 = v66;
    goto LABEL_109;
  }
  v12 = v66;
  ++*(_DWORD *)(v67 + 4);
  LODWORD(v59) = 0;
  ++*(_DWORD *)(v66 + 136);
  v60 = *(_QWORD *)(a2 + 192);
  if ( !v60 || (v59 = IpSecSetSecurityContext(v14, v60)) == 0 )
    *(_QWORD *)(a2 + 192) = 0LL;
  if ( (int)v59 >= 0 )
  {
    if ( (int)WfpTransferReassemblyContextUponCompletion(*(_QWORD *)(a2 + 208), v14) < 0
      && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_2ce1ddaaabe6c241e6a1884dbb7d9886_Traceguids);
    }
    *(_QWORD *)(v14 + 272) = *(unsigned int *)(a2 + 200);
    if ( (a1[11] & 8) == 0 )
    {
      v65 = *(_QWORD *)(v21 + 192);
      v69[0] = (_QWORD *)v21;
      v69[1] = (_QWORD *)v21;
      IppReceiveHeaderBatch(*(_QWORD *)(v65 + 120), v69);
      return;
    }
    PoolWithTagPriority = (struct _IO_WORKITEM **)ExAllocatePoolWithTagPriority(
                                                    (POOL_TYPE)512,
                                                    0x10uLL,
                                                    0x69777049u,
                                                    LowPoolPriority);
    v62 = PoolWithTagPriority;
    if ( PoolWithTagPriority )
    {
      v63 = IppDeviceObject;
      PoolWithTagPriority[1] = (struct _IO_WORKITEM *)v21;
      WorkItem = IoAllocateWorkItem(v63);
      *v62 = WorkItem;
      if ( WorkItem )
      {
        IoQueueWorkItem(WorkItem, IppReassembledReceive, DelayedWorkQueue, v62);
        return;
      }
      IppCompleteAndFreePacketList(v21, 0LL);
      ExFreePoolWithTag(v62, 0);
    }
    else
    {
      IppCompleteAndFreePacketList(v21, 0LL);
    }
    goto LABEL_106;
  }
  IppCompleteAndFreePacketList(v21, 0LL);
LABEL_109:
  ++*(_DWORD *)(v67 + 8);
  ++*(_DWORD *)(v12 + 140);
}
