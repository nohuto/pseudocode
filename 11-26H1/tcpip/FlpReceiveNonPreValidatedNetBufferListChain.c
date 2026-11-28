/*
 * XREFs of FlpReceiveNonPreValidatedNetBufferListChain @ 0x1400D3D48
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1400D4EF0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     IppReceivePackets @ 0x14005C4E0 (IppReceivePackets.c)
 *     FlpNdisReturnNetBufferListsWrapper @ 0x1400CB130 (FlpNdisReturnNetBufferListsWrapper.c)
 *     FlpLogPacketDiscardWithType @ 0x1400D2F30 (FlpLogPacketDiscardWithType.c)
 *     FlpParsePacket @ 0x1400D3030 (FlpParsePacket.c)
 *     FlpUpdateSlowPathCounters @ 0x1400D4650 (FlpUpdateSlowPathCounters.c)
 *     FlpFilterInterface @ 0x1400D4730 (FlpFilterInterface.c)
 *     FlpUpdateNblRealArrivalInterface @ 0x1400D4760 (FlpUpdateNblRealArrivalInterface.c)
 *     FlpFlsInterceptReceivePackets @ 0x140133270 (FlpFlsInterceptReceivePackets.c)
 *     FlpAcceptPacket @ 0x14014DF60 (FlpAcceptPacket.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x14014E08C (FlpSplitNetBufferListChainByIsolationId.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall FlpReceiveNonPreValidatedNetBufferListChain(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, int a5)
{
  __int64 v7; // r13
  _QWORD *v8; // rsi
  ULONG v9; // r14d
  ULONG v10; // r12d
  KIRQL CurrentIrql; // al
  __int64 v12; // rcx
  bool v13; // r15
  ULONG CurrentProcessorNumber; // eax
  struct _NET_BUFFER_LIST **v15; // r8
  __int64 *v16; // rdx
  _QWORD *v17; // rcx
  _QWORD *v18; // rsi
  __int64 *v19; // rax
  char v20; // al
  __int64 v21; // r9
  int v22; // r12d
  __int64 v23; // rsi
  __int64 v24; // rax
  ULONG v25; // edx
  struct _NET_BUFFER *v26; // rcx
  __int64 *v27; // rax
  __int64 *v28; // rax
  _QWORD *v29; // rdx
  __int64 v30; // rdi
  __int64 *v31; // rax
  __int64 v32; // r12
  _QWORD *v33; // rdi
  __int64 (__fastcall *v34)(_QWORD *, unsigned int, char); // rdx
  __int64 v35; // rcx
  int v36; // r8d
  int v37; // r9d
  int v38; // r14d
  __int64 v39; // rax
  __int64 v40; // r8
  __int64 (__fastcall *v41)(__int64, __int64, __int64); // rax
  __int64 v42; // rcx
  __int64 v43; // rdi
  __int64 v44; // rdx
  __int64 v45; // rcx
  int v46; // r8d
  int v47; // r9d
  __int64 v48; // rax
  __int64 v49; // r8
  __int64 (__fastcall *v50)(__int64, __int64, __int64); // rax
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rdi
  __int64 v55; // rsi
  __int64 v56; // rdx
  __int64 v57; // rcx
  ULONG v58; // r14d
  struct _NET_BUFFER_LIST *v59; // rsi
  SLIST_HEADER *Alignment; // rdi
  ULONG Count; // [rsp+40h] [rbp-71h] BYREF
  unsigned __int16 v62; // [rsp+44h] [rbp-6Dh]
  unsigned __int16 v63[2]; // [rsp+48h] [rbp-69h] BYREF
  unsigned __int16 v64; // [rsp+4Ch] [rbp-65h] BYREF
  unsigned int v65; // [rsp+50h] [rbp-61h]
  _QWORD *v66; // [rsp+58h] [rbp-59h] BYREF
  _QWORD *v67; // [rsp+60h] [rbp-51h] BYREF
  _QWORD **v68; // [rsp+68h] [rbp-49h]
  __int64 v69; // [rsp+70h] [rbp-41h] BYREF
  ULONG v70; // [rsp+78h] [rbp-39h]
  int v71; // [rsp+7Ch] [rbp-35h] BYREF
  ULONG v72; // [rsp+80h] [rbp-31h]
  __int64 *v73; // [rsp+88h] [rbp-29h]
  __int64 *v74; // [rsp+90h] [rbp-21h]
  __int64 v75; // [rsp+98h] [rbp-19h] BYREF
  struct _NET_BUFFER_LIST *v76; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v77; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v78; // [rsp+B0h] [rbp-1h]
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
  v73 = (__int64 *)&v76;
  v16 = &v69;
  v74 = &v69;
  v17 = &v66;
  v68 = &v66;
  if ( !a2 )
    goto LABEL_41;
  do
  {
    v78 = *(_QWORD *)a2;
    if ( !**(_QWORD **)(a2 + 8) )
    {
      if ( FlpParsePacket(&v77, &v71, v63, &v64, a1, a2) )
      {
        v20 = FlpFilterInterface(a1);
        v22 = v71;
        if ( !v20 || (LOBYTE(v21) = v13, (unsigned __int8)FlpAcceptPacket(v77, v71, a1, v21, 0, a2)) )
        {
          if ( (a5 & 2) != 0 )
          {
            LOBYTE(v21) = v13;
            v23 = a2;
            v24 = NetioAllocateAndReferenceCopyNetBufferListEx(a2, FlpFreeNetBufferListChain, a1, v21);
            a2 = v24;
            if ( !v24 )
            {
              FlpLogPacketDiscardWithType(
                *(_QWORD *)(a1 + 288),
                v23,
                1,
                1,
                7u,
                0,
                *(_DWORD *)(*(_QWORD *)(a1 + 288) + 204LL),
                -536854527);
              v10 = Count;
LABEL_24:
              v18 = v68;
              goto LABEL_25;
            }
            NetioCopyNetBufferListInformation(v24, v23);
            ++v70;
          }
          else
          {
            if ( a3 )
              NetioInitializeNetBufferListContext(a2, 0LL, a3, a1);
            *(_DWORD *)(a2 + 136) |= 0x20000000u;
          }
          FlpUpdateNblRealArrivalInterface(a2, a1);
          if ( v22 )
            *(_DWORD *)(a2 + 136) |= 0x40000000u;
          v25 = v63[0];
          ++v9;
          v26 = *(struct _NET_BUFFER **)(a2 + 8);
          *(_DWORD *)(a2 + 140) = 0;
          NetioAdvanceNetBuffer(v26, v25);
          v10 = Count;
          if ( v64 != 2054 )
          {
            v28 = (__int64 *)v68;
            v10 = ++Count;
            v18 = (_QWORD *)a2;
            v68 = (_QWORD **)a2;
            *v28 = a2;
            goto LABEL_25;
          }
          v27 = v74;
          v74 = (__int64 *)a2;
LABEL_23:
          *v27 = a2;
          goto LABEL_24;
        }
        v10 = Count;
      }
      if ( (a5 & 2) != 0 )
        goto LABEL_24;
      v27 = v73;
      ++v65;
      v73 = (__int64 *)a2;
      goto LABEL_23;
    }
    FlpLogPacketDiscardWithType(
      *(_QWORD *)(a1 + 288),
      a2,
      1,
      1,
      0xFu,
      0,
      *(_DWORD *)(*(_QWORD *)(a1 + 288) + 204LL),
      -536854527);
    v18 = v68;
    if ( (a5 & 2) == 0 )
    {
      v19 = v73;
      ++v65;
      v73 = (__int64 *)a2;
      *v19 = a2;
    }
LABEL_25:
    a2 = v78;
  }
  while ( v78 );
  v7 = 0LL;
  if ( v9 && !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v9) )
  {
    v29 = v66;
    if ( v66 )
      FlpLogPacketDiscardWithType(*(_QWORD *)(a1 + 288), (__int64)v66, 1, v10, 8u, 0, 3, -536854527);
    v30 = v69;
    if ( v69 )
      FlpLogPacketDiscardWithType(*(_QWORD *)(a1 + 288), v69, 1, v9 - v10, 8u, 0, 7, -536854527);
    v31 = v74;
    v32 = a3;
    *v18 = v30;
    v33 = v66;
    *v31 = 0LL;
    if ( v33 )
    {
      do
      {
        if ( a3 )
        {
          v34 = FlpCompleteNdisNetBufferListChain;
          if ( (a5 & 2) != 0 )
            v34 = (__int64 (__fastcall *)(_QWORD *, unsigned int, char))NetioCompleteCopyNetBufferListChain;
          NetioUpdateNetBufferListContext(v33, v34, a1);
        }
        v33 = (_QWORD *)*v33;
      }
      while ( v33 );
      v13 = v79;
    }
    LOBYTE(v29) = v13;
    NetioDereferenceNetBufferListChain(v66, v29);
    goto LABEL_88;
  }
  v7 = v69;
  v8 = v66;
  v17 = v68;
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
          LOWORD(v37) = -31011;
        v38 = a5;
        FlpFlsInterceptReceivePackets(*(_QWORD *)(a1 + 288), (_DWORD)v66, v36, v37, 0, v13, a5);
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
        v41 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(v39 + 8) + 64LL);
        v42 = *(_QWORD *)(a1 + 304);
        if ( v41 == IpFlcReceivePackets )
          IppReceivePackets(v42, v66, v13, 0);
        else
          v41(v42, (__int64)v66, v40);
      }
      goto LABEL_68;
    }
    if ( v66 )
    {
      do
      {
        LOBYTE(v15) = v13;
        FlpSplitNetBufferListChainByIsolationId(
          a1,
          (unsigned int)&v66,
          (_DWORD)v15,
          (unsigned int)&v67,
          (__int64)&Count,
          (__int64)&v75);
        v43 = v75;
        if ( v75 )
        {
          v45 = *(_QWORD *)(v75 + 256);
          if ( v45
            && !*(_BYTE *)(v45 + 24)
            && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v45 + 16), 1u) )
          {
            v47 = 2048;
            if ( v62 != 2 )
              LOWORD(v47) = -31011;
            FlpFlsInterceptReceivePackets(v43, (_DWORD)v67, v46, v47, 0, v13, a5);
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v43 + 256) + 16LL), 1u);
          }
          else
          {
            FlpUpdateSlowPathCounters(v72, v62, Count, a5, v13);
            v49 = *(_QWORD *)(a1 + 32);
            v48 = *(_QWORD *)(v49 + 216);
            LOBYTE(v49) = v13;
            v50 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(v48 + 8) + 64LL);
            v51 = *(_QWORD *)(v43 + 144);
            if ( v50 == IpFlcReceivePackets )
              IppReceivePackets(v51, v67, v13, 0);
            else
              v50(v51, (__int64)v67, v49);
          }
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v43 + 56), Count);
        }
        else
        {
          FlpLogPacketDiscardWithType(
            *(_QWORD *)(a1 + 288),
            (__int64)v67,
            1,
            Count,
            0xEu,
            *(_DWORD *)(a1 + 1100),
            3,
            -536854527);
          LOBYTE(v44) = v13;
          NetioDereferenceNetBufferListChain(v67, v44);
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
    *v74 = 0LL;
    if ( *(_DWORD *)(a1 + 944) )
    {
      if ( v69 )
      {
        do
        {
          LOBYTE(v15) = v13;
          FlpSplitNetBufferListChainByIsolationId(
            a1,
            (unsigned int)&v69,
            (_DWORD)v15,
            (unsigned int)&v67,
            (__int64)&Count,
            (__int64)&v75);
          v54 = v75;
          v55 = v69;
          if ( v75 )
          {
            v57 = *(_QWORD *)(v75 + 256);
            if ( v57
              && !*(_BYTE *)(v57 + 24)
              && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v57 + 16), 1u) )
            {
              FlpFlsInterceptReceivePackets(v54, v55, v53, 2054, 0, v13, v38);
              ExReleaseRundownProtectionCacheAwareEx(
                *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v54 + 256) + 16LL),
                1u);
            }
            else
            {
              LOBYTE(v53) = v13;
              (*(void (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)(a1 + 32) + 416LL))(v54, v67, v53);
            }
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v54 + 56), Count);
          }
          else
          {
            FlpLogPacketDiscardWithType(
              *(_QWORD *)(a1 + 288),
              (__int64)v67,
              1,
              Count,
              0xEu,
              *(_DWORD *)(a1 + 1100),
              7,
              -536854527);
            LOBYTE(v56) = v13;
            NetioDereferenceNetBufferListChain(v67, v56);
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
        FlpFlsInterceptReceivePackets(*(_QWORD *)(a1 + 288), v69, (_DWORD)v15, 2054, 0, v13, v38);
        ExReleaseRundownProtectionCacheAwareEx(
          *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*(_QWORD *)(a1 + 288) + 256LL) + 16LL),
          1u);
      }
      else
      {
        LOBYTE(v15) = v13;
        (*(void (__fastcall **)(_QWORD, __int64, struct _NET_BUFFER_LIST **))(*(_QWORD *)(a1 + 32) + 416LL))(
          *(_QWORD *)(a1 + 288),
          v69,
          v15);
      }
    }
  }
  if ( v70 )
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), v70);
  v32 = a3;
LABEL_88:
  if ( v76 != (struct _NET_BUFFER_LIST *)v7 )
  {
    v58 = v7;
    *v73 = v7;
    v59 = v76;
    Alignment = (SLIST_HEADER *)v76;
    if ( v76 )
    {
      do
      {
        WfpNblInfoClearFlags(Alignment, 1LL);
        Alignment = (SLIST_HEADER *)Alignment->Alignment;
      }
      while ( Alignment );
    }
    if ( v32 )
    {
      LOBYTE(v58) = v80 >= 2u;
      FlpNdisReturnNetBufferListsWrapper(a1, v59, v58, v65);
    }
    else
    {
      LOBYTE(v16) = v13;
      NetioDereferenceNetBufferListChain(v59, v16);
    }
  }
}
