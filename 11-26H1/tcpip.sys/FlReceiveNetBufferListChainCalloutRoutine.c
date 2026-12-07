/*
 * XREFs of FlReceiveNetBufferListChainCalloutRoutine
 * Callers:
 *     Fl6tpShuntReceiveNetBufferList
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     FlpDereferenceInterface
 *     FlpFlsInterceptReceivePackets
 *     FlpLogPacketDiscardWithType
 *     FlpNdisReturnNetBufferListsWrapper
 *     FlpReceiveNonPreValidatedNetBufferListChain
 *     FlpSplitNetBufferListChainByIsolationId
 *     FlpUpdateFastPathCounters
 *     FlpValidateNetBufferListChain
 *     IpFlcReceivePreValidatedPackets
 *     NetioEtwTraceNblOobInfo
 */

void __fastcall FlReceiveNetBufferListChainCalloutRoutine(_QWORD *Parameter)
{
  _DWORD *v1; // r14
  __int64 v2; // r15
  unsigned int v3; // ebx
  __int64 v4; // rdi
  int v5; // r13d
  KIRQL CurrentIrql; // si
  __int64 v7; // r8
  char v8; // r12
  int v9; // eax
  __int64 v10; // rcx
  ULONG v11; // eax
  unsigned int v12; // r14d
  __int64 v13; // r8
  __int64 *v14; // rax
  __int64 v15; // rcx
  void (__fastcall *v16)(__int64, __int64 *); // rax
  __int64 v17; // rcx
  _NET_BUFFER_LIST *i; // rbx
  ULONG_PTR Signature; // rcx
  void (__fastcall *v20)(__int64, __int64 *); // rax
  __int64 Flink; // rcx
  __int64 *v22; // rbx
  __int64 v23; // rdx
  __int64 *v24; // rbx
  int v25; // esi
  __int64 v26; // rdx
  __int64 *v27; // r15
  _BYTE *DataBuffer; // rax
  _QWORD *v29; // rax
  char v30; // cl
  __int64 **v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // r8
  __int16 v35; // r9
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v36; // rbx
  __int64 v37; // rdx
  __int64 v38; // r8
  __int16 v39; // r9
  __int16 v40; // [rsp+40h] [rbp-C0h]
  unsigned int v41; // [rsp+44h] [rbp-BCh]
  __int64 *v42; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Count; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD *v44; // [rsp+58h] [rbp-A8h]
  __int64 *v45; // [rsp+60h] [rbp-A0h] BYREF
  _NET_BUFFER_LIST *v46; // [rsp+68h] [rbp-98h] BYREF
  __int64 v47; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v48; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v49; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v50; // [rsp+88h] [rbp-78h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v51; // [rsp+90h] [rbp-70h] BYREF
  __int64 v52; // [rsp+98h] [rbp-68h]
  _BYTE Storage[96]; // [rsp+A0h] [rbp-60h] BYREF

  v1 = (_DWORD *)Parameter[3];
  v2 = Parameter[5];
  v3 = *((_DWORD *)Parameter + 5);
  v4 = *Parameter;
  v5 = *((_DWORD *)Parameter + 8);
  v46 = (_NET_BUFFER_LIST *)Parameter[1];
  v42 = 0LL;
  v45 = 0LL;
  Count = 0;
  v51 = 0LL;
  v44 = v1;
  v52 = v2;
  v41 = v3;
  CurrentIrql = KeGetCurrentIrql();
  v8 = CurrentIrql >= 2u;
  v40 = *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL);
  if ( (unk_140236829 & 0x20) != 0 )
  {
    for ( i = v46; i; i = (_NET_BUFFER_LIST *)i->Link.Alignment )
    {
      NetioEtwTraceNblOobInfo(i, 1LL, v7);
    }
    v3 = v41;
  }
  if ( (v5 & 2) != 0 )
  {
    goto LABEL_18;
  }
  v9 = *(_DWORD *)(v4 + 312);
  if ( v9 )
  {
    if ( v9 != 9 )
    {
      goto LABEL_18;
    }
  }
  if ( !*(_DWORD *)(v4 + 944) )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(v4 + 288) + 256LL);
    if ( v10 )
    {
      if ( !*(_BYTE *)(v10 + 24) )
      {
        goto LABEL_18;
      }
    }
  }
  v11 = FlpValidateNetBufferListChain(v4, v8, 0, &v42, (__int64 *)&v46);
  v12 = v11;
  v41 = v3 - v11;
  if ( !v11 )
  {
LABEL_17:
    v1 = v44;
LABEL_18:
    if ( v41 )
    {
      FlpReceiveNonPreValidatedNetBufferListChain(v4, (__int64)v46, v52, v1, v5);
    }
    return;
  }
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 72), v11) )
  {
    *v44 += v12;
    if ( !Fl6tTeredoShuntReadWrite || *(_DWORD *)(v4 + 312) )
    {
      v14 = v42;
    }
    else
    {
      v24 = v42;
      v25 = 0;
      v48 = &v47;
      v47 = 0LL;
      v50 = (__int64 *)&v49;
      v49 = 0LL;
      if ( v42 )
      {
        do
        {
          v27 = v24;
          DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v24[1], 0x52u, Storage, 2u, 0);
          if ( DataBuffer
            && DataBuffer[14] == 69
            && DataBuffer[23] == 17
            && *((_WORD *)DataBuffer + 18) == 0xD80D
            && (DataBuffer[42] & 0xF0) == 0x60
            && (unsigned __int8)(DataBuffer[48] - 58) > 1u )
          {
            v29 = v48;
            v30 = 1;
            ++v25;
          }
          else
          {
            v29 = v50;
            v30 = 0;
          }
          *v29 = v24;
          v31 = &v50;
          if ( v30 )
          {
            v31 = &v48;
          }
          *v31 = v24;
          v24 = (__int64 *)*v24;
          *v27 = 0LL;
        }
        while ( v24 );
        if ( v25 )
        {
          if ( FlTeredoInterface )
          {
            _InterlockedIncrement((volatile signed __int32 *)(FlTeredoInterface + 48));
            v32 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int, int))(*(_QWORD *)(FlTeredoInterface + 32)
                                                                                         + 432LL))(
                    v4,
                    FlTeredoInterface,
                    v47,
                    0LL,
                    v25,
                    v5);
            FlpDereferenceInterface(FlTeredoInterface);
            *v50 = v32;
          }
          else
          {
            FlpLogPacketDiscardWithType(0LL, v47, 1LL, v25, 8, 0, MEMORY[0xCC], -536854519);
            LOBYTE(v33) = KeGetCurrentIrql() >= 2u;
            NetioDereferenceNetBufferListChain(v47, v33);
          }
        }
      }
      v14 = v49;
      v42 = v49;
    }
    if ( v14 )
    {
      if ( *(_DWORD *)(v4 + 944) )
      {
        do
        {
          LOBYTE(v13) = v8;
          FlpSplitNetBufferListChainByIsolationId(v4, (_QWORD ***)&v42, v13, &v45, &Count, &v51);
          v36 = v51;
          if ( v51 )
          {
            Signature = v51[10].Signature;
            if ( Signature
              && !*(_BYTE *)(Signature + 24)
              && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(Signature + 16), 1u) )
            {
              v39 = 2048;
              if ( v40 != 2 )
              {
                v39 = -31011;
              }
              FlpFlsInterceptReceivePackets((__int64)v36, v45, v38, v39, 1, v8, v5);
              ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v36[10].Signature + 16), 1u);
            }
            else
            {
              FlpUpdateFastPathCounters(v40, Count);
              v20 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 32) + 216LL)
                                                                          + 8LL)
                                                              + 72LL);
              Flink = (__int64)v36[6].Linkage.Flink;
              if ( v20 == IpFlcReceivePreValidatedPackets )
              {
                IpFlcReceivePreValidatedPackets(Flink, v45);
              }
              else
              {
                v20(Flink, v45);
              }
            }
            ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)v36[2].Linkage.Blink, Count);
          }
          else
          {
            FlpLogPacketDiscardWithType(
              *(_QWORD *)(v4 + 288),
              (__int64)v45,
              1LL,
              Count,
              14,
              *(_DWORD *)(v4 + 944),
              *(_DWORD *)(*(_QWORD *)(v4 + 288) + 204LL),
              -536854526);
            LOBYTE(v37) = v8;
            NetioDereferenceNetBufferListChain((__int64)v45, v37);
          }
        }
        while ( v42 );
      }
      else
      {
        v15 = *(_QWORD *)(*(_QWORD *)(v4 + 288) + 256LL);
        if ( v15
          && !*(_BYTE *)(v15 + 24)
          && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v15 + 16), 1u) )
        {
          v35 = 2048;
          if ( v40 != 2 )
          {
            v35 = -31011;
          }
          FlpFlsInterceptReceivePackets(*(_QWORD *)(v4 + 288), v42, v34, v35, 1, v8, v5);
          ExReleaseRundownProtectionCacheAwareEx(
            *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*(_QWORD *)(v4 + 288) + 256LL) + 16LL),
            1u);
        }
        else
        {
          FlpUpdateFastPathCounters(v40, v12);
          v16 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 32) + 216LL) + 8LL)
                                                          + 72LL);
          v17 = *(_QWORD *)(v4 + 304);
          if ( v16 == IpFlcReceivePreValidatedPackets )
          {
            IpFlcReceivePreValidatedPackets(v17, v42);
          }
          else
          {
            v16(v17, v42);
          }
        }
      }
    }
    goto LABEL_17;
  }
  v22 = v42;
  FlpLogPacketDiscardWithType(
    *(_QWORD *)(v4 + 288),
    (__int64)v42,
    1LL,
    v12,
    8,
    0,
    *(_DWORD *)(*(_QWORD *)(v4 + 288) + 204LL),
    -536854526);
  while ( v22 )
  {
    if ( v2 )
    {
      NetioUpdateNetBufferListContext((__int64)v22, (__int64)FlpCompleteNdisNetBufferListChain, v4);
    }
    WfpNblInfoClearFlags((__int64)v22, 1LL);
    v22 = (__int64 *)*v22;
  }
  LOBYTE(v23) = CurrentIrql >= 2u;
  NetioDereferenceNetBufferListChain((__int64)v42, v23);
  if ( v46 )
  {
    if ( v2 )
    {
      FlpNdisReturnNetBufferListsWrapper(v4, v46, CurrentIrql >= 2u, v41);
    }
    else
    {
      LOBYTE(v26) = CurrentIrql >= 2u;
      NetioDereferenceNetBufferListChain((__int64)v46, v26);
    }
  }
}
