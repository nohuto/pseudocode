/*
 * XREFs of FlpReceiveNonPreValidatedNetBufferListChain
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine
 * Callees:
 *     _guard_dispatch_icall
 *     FlpAcceptPacket
 *     FlpFilterInterface
 *     FlpFlsInterceptReceivePackets
 *     FlpLogPacketDiscardWithType
 *     FlpNdisReturnNetBufferListsWrapper
 *     FlpParsePacket
 *     FlpSplitNetBufferListChainByIsolationId
 *     FlpUpdateNblRealArrivalInterface
 *     FlpUpdateSlowPathCounters
 *     IppReceivePackets
 *     NetioAdvanceNetBuffer
 */

void __fastcall FlpReceiveNonPreValidatedNetBufferListChain(
        __int64 a1,
        _NET_BUFFER_LIST *a2,
        __int64 a3,
        _DWORD *a4,
        int a5)
{
  __int64 *v7; // r13
  __int64 *v8; // rsi
  ULONG v9; // r14d
  ULONG v10; // r12d
  KIRQL CurrentIrql; // al
  __int64 v12; // rcx
  bool v13; // r15
  ULONG CurrentProcessorNumber; // eax
  _NET_BUFFER_LIST **v15; // r8
  __int64 **v16; // rdx
  __int64 **v17; // rcx
  _NET_BUFFER_LIST *v18; // rsi
  _QWORD *v19; // rax
  bool v20; // al
  __int64 v21; // r9
  int v22; // r12d
  _NET_BUFFER_LIST *v23; // rsi
  _NET_BUFFER_LIST *v24; // rax
  ULONG v25; // edx
  _NET_BUFFER *FirstNetBuffer; // rcx
  _QWORD *v27; // rax
  _QWORD *p_Alignment; // rax
  __int64 *v29; // rdx
  __int64 *v30; // rdi
  SLIST_HEADER *v31; // rax
  __int64 v32; // r12
  __int64 *v33; // rdi
  void (__fastcall *v34)(_NET_BUFFER_LIST *, unsigned int, char); // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int16 v37; // r9
  int v38; // r14d
  __int64 v39; // rax
  __int64 v40; // r8
  void (__fastcall *v41)(__int64, __int64 *, bool); // rax
  __int64 v42; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v43; // rdi
  __int64 v44; // rdx
  ULONG_PTR Signature; // rcx
  __int64 v46; // r8
  __int16 v47; // r9
  __int64 v48; // rax
  __int64 v49; // r8
  void (__fastcall *v50)(__int64, __int64 *, bool); // rax
  __int64 Flink; // rcx
  __int64 v52; // rcx
  __int64 v53; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v54; // rdi
  __int64 *v55; // rsi
  __int64 v56; // rdx
  ULONG_PTR v57; // rcx
  ULONG v58; // r14d
  _NET_BUFFER_LIST *v59; // rsi
  SLIST_HEADER *v60; // rdi
  ULONG Count; // [rsp+40h] [rbp-71h] BYREF
  __int16 v62; // [rsp+44h] [rbp-6Dh]
  unsigned __int16 v63[2]; // [rsp+48h] [rbp-69h] BYREF
  unsigned __int16 v64; // [rsp+4Ch] [rbp-65h] BYREF
  unsigned int v65; // [rsp+50h] [rbp-61h]
  __int64 *v66; // [rsp+58h] [rbp-59h] BYREF
  __int64 *v67; // [rsp+60h] [rbp-51h] BYREF
  _NET_BUFFER_LIST *v68; // [rsp+68h] [rbp-49h]
  __int64 *v69; // [rsp+70h] [rbp-41h] BYREF
  ULONG v70; // [rsp+78h] [rbp-39h]
  int v71; // [rsp+7Ch] [rbp-35h] BYREF
  ULONG v72; // [rsp+80h] [rbp-31h]
  _NET_BUFFER_LIST *v73; // [rsp+88h] [rbp-29h]
  _NET_BUFFER_LIST *v74; // [rsp+90h] [rbp-21h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v75; // [rsp+98h] [rbp-19h] BYREF
  _NET_BUFFER_LIST *v76; // [rsp+A0h] [rbp-11h] BYREF
  const void *v77; // [rsp+A8h] [rbp-9h] BYREF
  _NET_BUFFER_LIST *Alignment; // [rsp+B0h] [rbp-1h]
  bool v79; // [rsp+110h] [rbp+5Fh]
  KIRQL v80; // [rsp+118h] [rbp+67h]

  v77 = 0LL;
  v7 = 0LL;
  v71 = 0;
  v8 = 0LL;
  v63[0] = 0;
  v9 = 0;
  v64 = 0;
  v10 = 0;
  v76 = 0LL;
  v69 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v65 = 0;
  Count = 0;
  v70 = 0;
  CurrentIrql = KeGetCurrentIrql();
  v12 = *(_QWORD *)(a1 + 32);
  v80 = CurrentIrql;
  v13 = CurrentIrql >= 2u;
  v75 = 0LL;
  v79 = CurrentIrql >= 2u;
  v62 = *(_WORD *)(v12 + 92);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v15 = &v76;
  v72 = CurrentProcessorNumber;
  v73 = (_NET_BUFFER_LIST *)&v76;
  v16 = &v69;
  v74 = (_NET_BUFFER_LIST *)&v69;
  v17 = &v66;
  v68 = (_NET_BUFFER_LIST *)&v66;
  if ( !a2 )
  {
    goto LABEL_41;
  }
  do
  {
    Alignment = (_NET_BUFFER_LIST *)a2->Link.Alignment;
    if ( !a2->FirstNetBuffer->Next )
    {
      if ( FlpParsePacket(&v77, &v71, v63, &v64, a1, (__int64)a2) )
      {
        v20 = FlpFilterInterface(a1);
        v22 = v71;
        if ( !v20 || FlpAcceptPacket(v77, v71, a1, v13, 0, (__int64)a2) )
        {
          if ( (a5 & 2) != 0 )
          {
            LOBYTE(v21) = v13;
            v23 = a2;
            v24 = (_NET_BUFFER_LIST *)NetioAllocateAndReferenceCopyNetBufferListEx(
                                        (__int64)a2,
                                        (__int64)FlpFreeNetBufferListChain,
                                        a1,
                                        v21);
            a2 = v24;
            if ( !v24 )
            {
              FlpLogPacketDiscardWithType(
                *(_QWORD *)(a1 + 288),
                (__int64)v23,
                1LL,
                1,
                7,
                0,
                *(_DWORD *)(*(_QWORD *)(a1 + 288) + 204LL),
                -536854527);
              v10 = Count;
LABEL_24:
              v18 = v68;
              goto LABEL_25;
            }
            NetioCopyNetBufferListInformation((__int64)v24);
            ++v70;
          }
          else
          {
            if ( a3 )
            {
              NetioInitializeNetBufferListContext((__int64)a2, 0LL, a3, a1);
            }
            a2->Flags |= 0x20000000u;
          }
          FlpUpdateNblRealArrivalInterface((__int64)a2, (unsigned int *)a1);
          if ( v22 )
          {
            a2->Flags |= 0x40000000u;
          }
          v25 = v63[0];
          ++v9;
          FirstNetBuffer = a2->FirstNetBuffer;
          a2->Status = 0;
          NetioAdvanceNetBuffer(FirstNetBuffer, v25);
          v10 = Count;
          if ( v64 != 2054 )
          {
            p_Alignment = &v68->Link.Alignment;
            v10 = ++Count;
            v18 = a2;
            v68 = a2;
            *p_Alignment = a2;
            goto LABEL_25;
          }
          v27 = &v74->Link.Alignment;
          v74 = a2;
LABEL_23:
          *v27 = a2;
          goto LABEL_24;
        }
        v10 = Count;
      }
      if ( (a5 & 2) != 0 )
      {
        goto LABEL_24;
      }
      v27 = &v73->Link.Alignment;
      ++v65;
      v73 = a2;
      goto LABEL_23;
    }
    FlpLogPacketDiscardWithType(
      *(_QWORD *)(a1 + 288),
      (__int64)a2,
      1LL,
      1,
      15,
      0,
      *(_DWORD *)(*(_QWORD *)(a1 + 288) + 204LL),
      -536854527);
    v18 = v68;
    if ( (a5 & 2) == 0 )
    {
      v19 = &v73->Link.Alignment;
      ++v65;
      v73 = a2;
      *v19 = a2;
    }
LABEL_25:
    a2 = Alignment;
  }
  while ( Alignment );
  v7 = 0LL;
  if ( v9 && !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v9) )
  {
    v29 = v66;
    if ( v66 )
    {
      FlpLogPacketDiscardWithType(*(_QWORD *)(a1 + 288), (__int64)v66, 1LL, v10, 8, 0, 3u, -536854527);
    }
    v30 = v69;
    if ( v69 )
    {
      FlpLogPacketDiscardWithType(*(_QWORD *)(a1 + 288), (__int64)v69, 1LL, v9 - v10, 8, 0, 7u, -536854527);
    }
    v31 = (SLIST_HEADER *)v74;
    v32 = a3;
    v18->Link.Alignment = (ULONGLONG)v30;
    v33 = v66;
    v31->Alignment = 0LL;
    if ( v33 )
    {
      do
      {
        if ( a3 )
        {
          v34 = FlpCompleteNdisNetBufferListChain;
          if ( (a5 & 2) != 0 )
          {
            v34 = (void (__fastcall *)(_NET_BUFFER_LIST *, unsigned int, char))NetioCompleteCopyNetBufferListChain;
          }
          NetioUpdateNetBufferListContext((__int64)v33, (__int64)v34, a1);
        }
        v33 = (__int64 *)*v33;
      }
      while ( v33 );
      v13 = v79;
    }
    LOBYTE(v29) = v13;
    NetioDereferenceNetBufferListChain((__int64)v66, (__int64)v29);
    goto LABEL_88;
  }
  v7 = v69;
  v8 = v66;
  v17 = (__int64 **)v68;
LABEL_41:
  *a4 += v9;
  if ( v8 )
  {
    *v17 = 0LL;
    if ( !*(_DWORD *)(a1 + 944) )
    {
      v35 = *(_QWORD *)(*(_QWORD *)(a1 + 288) + 256LL);
      if ( v35
        && !*(_BYTE *)(v35 + 24)
        && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v35 + 16), 1u) )
      {
        v37 = 2048;
        if ( v62 != 2 )
        {
          v37 = -31011;
        }
        v38 = a5;
        FlpFlsInterceptReceivePackets(*(_QWORD *)(a1 + 288), v66, v36, v37, 0, v13, a5);
        ExReleaseRundownProtectionCacheAwareEx(
          *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*(_QWORD *)(a1 + 288) + 256LL) + 16LL),
          1u);
      }
      else
      {
        v38 = a5;
        FlpUpdateSlowPathCounters(v72, v62, v10, a5, v13);
        v40 = *(_QWORD *)(a1 + 32);
        v39 = *(_QWORD *)(v40 + 216);
        LOBYTE(v40) = v13;
        v41 = *(void (__fastcall **)(__int64, __int64 *, bool))(*(_QWORD *)(v39 + 8) + 64LL);
        v42 = *(_QWORD *)(a1 + 304);
        if ( v41 == IpFlcReceivePackets )
        {
          IppReceivePackets(v42, v66, v13, 0);
        }
        else
        {
          v41(v42, v66, v40);
        }
      }
      goto LABEL_68;
    }
    if ( v66 )
    {
      do
      {
        LOBYTE(v15) = v13;
        FlpSplitNetBufferListChainByIsolationId(a1, (_QWORD ***)&v66, (__int64)v15, &v67, &Count, &v75);
        v43 = v75;
        if ( v75 )
        {
          Signature = v75[10].Signature;
          if ( Signature
            && !*(_BYTE *)(Signature + 24)
            && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(Signature + 16), 1u) )
          {
            v47 = 2048;
            if ( v62 != 2 )
            {
              v47 = -31011;
            }
            FlpFlsInterceptReceivePackets((__int64)v43, v67, v46, v47, 0, v13, a5);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v43[10].Signature + 16), 1u);
          }
          else
          {
            FlpUpdateSlowPathCounters(v72, v62, Count, a5, v13);
            v49 = *(_QWORD *)(a1 + 32);
            v48 = *(_QWORD *)(v49 + 216);
            LOBYTE(v49) = v13;
            v50 = *(void (__fastcall **)(__int64, __int64 *, bool))(*(_QWORD *)(v48 + 8) + 64LL);
            Flink = (__int64)v43[6].Linkage.Flink;
            if ( v50 == IpFlcReceivePackets )
            {
              IppReceivePackets(Flink, v67, v13, 0);
            }
            else
            {
              v50(Flink, v67, v49);
            }
          }
          ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v43[2].Linkage.Blink, Count);
        }
        else
        {
          FlpLogPacketDiscardWithType(
            *(_QWORD *)(a1 + 288),
            (__int64)v67,
            1LL,
            Count,
            14,
            *(_DWORD *)(a1 + 1100),
            3u,
            -536854527);
          LOBYTE(v44) = v13;
          NetioDereferenceNetBufferListChain((__int64)v67, v44);
        }
      }
      while ( v66 );
      v7 = v69;
    }
  }
  v38 = a5;
LABEL_68:
  if ( v7 )
  {
    v7 = 0LL;
    v74->Link.Alignment = 0LL;
    if ( *(_DWORD *)(a1 + 944) )
    {
      if ( v69 )
      {
        do
        {
          LOBYTE(v15) = v13;
          FlpSplitNetBufferListChainByIsolationId(a1, (_QWORD ***)&v69, (__int64)v15, &v67, &Count, &v75);
          v54 = v75;
          v55 = v69;
          if ( v75 )
          {
            v57 = v75[10].Signature;
            if ( v57
              && !*(_BYTE *)(v57 + 24)
              && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v57 + 16), 1u) )
            {
              FlpFlsInterceptReceivePackets((__int64)v54, v55, v53, 2054, 0, v13, v38);
              ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v54[10].Signature + 16), 1u);
            }
            else
            {
              LOBYTE(v53) = v13;
              (*(void (__fastcall **)(PRTL_DYNAMIC_HASH_TABLE_ENTRY, __int64 *, __int64))(*(_QWORD *)(a1 + 32) + 416LL))(
                v54,
                v67,
                v53);
            }
            ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v54[2].Linkage.Blink, Count);
          }
          else
          {
            FlpLogPacketDiscardWithType(
              *(_QWORD *)(a1 + 288),
              (__int64)v67,
              1LL,
              Count,
              14,
              *(_DWORD *)(a1 + 1100),
              7u,
              -536854527);
            LOBYTE(v56) = v13;
            NetioDereferenceNetBufferListChain((__int64)v67, v56);
          }
        }
        while ( v55 );
      }
    }
    else
    {
      v52 = *(_QWORD *)(*(_QWORD *)(a1 + 288) + 256LL);
      if ( v52
        && !*(_BYTE *)(v52 + 24)
        && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v52 + 16), 1u) )
      {
        FlpFlsInterceptReceivePackets(*(_QWORD *)(a1 + 288), v69, (__int64)v15, 2054, 0, v13, v38);
        ExReleaseRundownProtectionCacheAwareEx(
          *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*(_QWORD *)(a1 + 288) + 256LL) + 16LL),
          1u);
      }
      else
      {
        LOBYTE(v15) = v13;
        (*(void (__fastcall **)(_QWORD, __int64 *, _NET_BUFFER_LIST **))(*(_QWORD *)(a1 + 32) + 416LL))(
          *(_QWORD *)(a1 + 288),
          v69,
          v15);
      }
    }
  }
  if ( v70 )
  {
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v70);
  }
  v32 = a3;
LABEL_88:
  if ( v76 != (_NET_BUFFER_LIST *)v7 )
  {
    v58 = (unsigned int)v7;
    v73->Link.Alignment = (ULONGLONG)v7;
    v59 = v76;
    v60 = (SLIST_HEADER *)v76;
    if ( v76 )
    {
      do
      {
        WfpNblInfoClearFlags((__int64)v60, 1LL);
        v60 = (SLIST_HEADER *)v60->Alignment;
      }
      while ( v60 );
    }
    if ( v32 )
    {
      LOBYTE(v58) = v80 >= 2u;
      FlpNdisReturnNetBufferListsWrapper(a1, v59, v58, v65);
    }
    else
    {
      LOBYTE(v16) = v13;
      NetioDereferenceNetBufferListChain((__int64)v59, (__int64)v16);
    }
  }
}
