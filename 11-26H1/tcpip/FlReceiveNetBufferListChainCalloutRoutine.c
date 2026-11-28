/*
 * XREFs of FlReceiveNetBufferListChainCalloutRoutine @ 0x1400D4EF0
 * Callers:
 *     Fl6tpShuntReceiveNetBufferList @ 0x1401B3210 (Fl6tpShuntReceiveNetBufferList.c)
 * Callees:
 *     NetioEtwTraceNblOobInfo @ 0x140034328 (NetioEtwTraceNblOobInfo.c)
 *     FlpNdisReturnNetBufferListsWrapper @ 0x1400CB130 (FlpNdisReturnNetBufferListsWrapper.c)
 *     FlpLogPacketDiscardWithType @ 0x1400D2F30 (FlpLogPacketDiscardWithType.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1400D3D48 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     FlpValidateNetBufferListChain @ 0x1400D5214 (FlpValidateNetBufferListChain.c)
 *     FlpUpdateFastPathCounters @ 0x1400D5A60 (FlpUpdateFastPathCounters.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1400D5AA0 (IpFlcReceivePreValidatedPackets.c)
 *     FlpDereferenceInterface @ 0x1401076D4 (FlpDereferenceInterface.c)
 *     FlpFlsInterceptReceivePackets @ 0x140133270 (FlpFlsInterceptReceivePackets.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x14014E08C (FlpSplitNetBufferListChainByIsolationId.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall FlReceiveNetBufferListChainCalloutRoutine(_QWORD *Parameter)
{
  _DWORD *v1; // r14
  __int64 v2; // r15
  unsigned int v3; // ebx
  __int64 v4; // rdi
  int v5; // r13d
  int v6; // edx
  KIRQL CurrentIrql; // si
  int v8; // r8d
  char v9; // r12
  int v10; // eax
  __int64 v11; // rcx
  ULONG v12; // eax
  unsigned int v13; // r14d
  int v14; // r8d
  __int64 v15; // rax
  __int64 v16; // rcx
  void (__fastcall *v17)(__int64, _QWORD *); // rax
  __int64 v18; // rcx
  struct _NET_BUFFER_LIST *i; // rbx
  __int64 v20; // rcx
  void (__fastcall *v21)(__int64, __int64); // rax
  __int64 v22; // rcx
  _QWORD *v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rbx
  int v26; // esi
  __int64 v27; // rdx
  _QWORD *v28; // r15
  _BYTE *DataBuffer; // rax
  __int64 *v30; // rax
  char v31; // cl
  __int64 **v32; // rax
  __int64 v33; // rbx
  __int64 v34; // rdx
  int v35; // r8d
  int v36; // r9d
  __int64 v37; // rbx
  __int64 v38; // rdx
  int v39; // r8d
  int v40; // r9d
  unsigned __int16 v41; // [rsp+40h] [rbp-C0h]
  unsigned int v42; // [rsp+44h] [rbp-BCh]
  _QWORD *v43; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Count; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD *v45; // [rsp+58h] [rbp-A8h]
  __int64 v46; // [rsp+60h] [rbp-A0h] BYREF
  struct _NET_BUFFER_LIST *v47; // [rsp+68h] [rbp-98h] BYREF
  __int64 v48; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v49; // [rsp+78h] [rbp-88h] BYREF
  __int64 v50; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v51; // [rsp+88h] [rbp-78h] BYREF
  __int64 v52; // [rsp+90h] [rbp-70h] BYREF
  __int64 v53; // [rsp+98h] [rbp-68h]
  _BYTE Storage[96]; // [rsp+A0h] [rbp-60h] BYREF

  v1 = (_DWORD *)Parameter[3];
  v2 = Parameter[5];
  v3 = *((_DWORD *)Parameter + 5);
  v4 = *Parameter;
  v5 = *((_DWORD *)Parameter + 8);
  v47 = (struct _NET_BUFFER_LIST *)Parameter[1];
  v43 = 0LL;
  v46 = 0LL;
  Count = 0;
  v52 = 0LL;
  v45 = v1;
  v53 = v2;
  v42 = v3;
  CurrentIrql = KeGetCurrentIrql();
  v9 = CurrentIrql >= 2u;
  v41 = *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL);
  if ( (byte_140236829 & 0x20) != 0 )
  {
    for ( i = v47; i; i = (struct _NET_BUFFER_LIST *)i->Link.Alignment )
      NetioEtwTraceNblOobInfo(i, 1, v8);
    v3 = v42;
  }
  if ( (v5 & 2) != 0 )
    goto LABEL_18;
  v10 = *(_DWORD *)(v4 + 312);
  if ( v10 )
  {
    if ( v10 != 9 )
      goto LABEL_18;
  }
  if ( !*(_DWORD *)(v4 + 944) )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(v4 + 288) + 256LL);
    if ( v11 )
    {
      if ( !*(_BYTE *)(v11 + 24) )
        goto LABEL_18;
    }
  }
  LOBYTE(v6) = CurrentIrql >= 2u;
  v12 = FlpValidateNetBufferListChain(v4, v6, 0, (unsigned int)&v43, (__int64)&v47);
  v13 = v12;
  v42 = v3 - v12;
  if ( !v12 )
  {
LABEL_17:
    v1 = v45;
LABEL_18:
    if ( v42 )
      FlpReceiveNonPreValidatedNetBufferListChain(v4, (__int64)v47, v53, v1, v5);
    return;
  }
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 72), v12) )
  {
    *v45 += v13;
    if ( !Fl6tTeredoShuntReadWrite || *(_DWORD *)(v4 + 312) )
    {
      v15 = (__int64)v43;
    }
    else
    {
      v25 = (__int64)v43;
      v26 = 0;
      v49 = &v48;
      v48 = 0LL;
      v51 = &v50;
      v50 = 0LL;
      if ( v43 )
      {
        do
        {
          v28 = (_QWORD *)v25;
          DataBuffer = NdisGetDataBuffer(*(PNET_BUFFER *)(v25 + 8), 0x52u, Storage, 2u, 0);
          if ( DataBuffer
            && DataBuffer[14] == 69
            && DataBuffer[23] == 17
            && *((_WORD *)DataBuffer + 18) == 0xD80D
            && (DataBuffer[42] & 0xF0) == 0x60
            && (unsigned __int8)(DataBuffer[48] - 58) > 1u )
          {
            v30 = v49;
            v31 = 1;
            ++v26;
          }
          else
          {
            v30 = v51;
            v31 = 0;
          }
          *v30 = v25;
          v32 = &v51;
          if ( v31 )
            v32 = &v49;
          *v32 = (__int64 *)v25;
          v25 = *(_QWORD *)v25;
          *v28 = 0LL;
        }
        while ( v25 );
        if ( v26 )
        {
          if ( FlTeredoInterface )
          {
            _InterlockedIncrement((volatile signed __int32 *)(FlTeredoInterface + 48));
            v33 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int, int))(*(_QWORD *)(FlTeredoInterface + 32)
                                                                                         + 432LL))(
                    v4,
                    FlTeredoInterface,
                    v48,
                    0LL,
                    v26,
                    v5);
            FlpDereferenceInterface(FlTeredoInterface);
            *v51 = v33;
          }
          else
          {
            FlpLogPacketDiscardWithType(0LL, v48, 1, v26, 8u, 0, MEMORY[0xCC], -536854519);
            LOBYTE(v34) = KeGetCurrentIrql() >= 2u;
            NetioDereferenceNetBufferListChain(v48, v34);
          }
        }
      }
      v15 = v50;
      v43 = (_QWORD *)v50;
    }
    if ( v15 )
    {
      if ( *(_DWORD *)(v4 + 944) )
      {
        do
        {
          LOBYTE(v14) = v9;
          FlpSplitNetBufferListChainByIsolationId(
            v4,
            (unsigned int)&v43,
            v14,
            (unsigned int)&v46,
            (__int64)&Count,
            (__int64)&v52);
          v37 = v52;
          if ( v52 )
          {
            v20 = *(_QWORD *)(v52 + 256);
            if ( v20
              && !*(_BYTE *)(v20 + 24)
              && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v20 + 16), 1u) )
            {
              v40 = 2048;
              if ( v41 != 2 )
                LOWORD(v40) = -31011;
              FlpFlsInterceptReceivePackets(v37, v46, v39, v40, 1, v9, v5);
              ExReleaseRundownProtectionCacheAwareEx(
                *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v37 + 256) + 16LL),
                1u);
            }
            else
            {
              FlpUpdateFastPathCounters(v41, Count);
              v21 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 32) + 216LL) + 8LL)
                                                            + 72LL);
              v22 = *(_QWORD *)(v37 + 144);
              if ( (char *)v21 == (char *)IpFlcReceivePreValidatedPackets )
                IpFlcReceivePreValidatedPackets(v22, v46);
              else
                v21(v22, v46);
            }
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v37 + 56), Count);
          }
          else
          {
            FlpLogPacketDiscardWithType(
              *(_QWORD *)(v4 + 288),
              v46,
              1,
              Count,
              0xEu,
              *(_DWORD *)(v4 + 944),
              *(_DWORD *)(*(_QWORD *)(v4 + 288) + 204LL),
              -536854526);
            LOBYTE(v38) = v9;
            NetioDereferenceNetBufferListChain(v46, v38);
          }
        }
        while ( v43 );
      }
      else
      {
        v16 = *(_QWORD *)(*(_QWORD *)(v4 + 288) + 256LL);
        if ( v16
          && !*(_BYTE *)(v16 + 24)
          && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v16 + 16), 1u) )
        {
          v36 = 2048;
          if ( v41 != 2 )
            LOWORD(v36) = -31011;
          FlpFlsInterceptReceivePackets(*(_QWORD *)(v4 + 288), (_DWORD)v43, v35, v36, 1, v9, v5);
          ExReleaseRundownProtectionCacheAwareEx(
            *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*(_QWORD *)(v4 + 288) + 256LL) + 16LL),
            1u);
        }
        else
        {
          FlpUpdateFastPathCounters(v41, v13);
          v17 = *(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 32) + 216LL) + 8LL)
                                                         + 72LL);
          v18 = *(_QWORD *)(v4 + 304);
          if ( (char *)v17 == (char *)IpFlcReceivePreValidatedPackets )
            IpFlcReceivePreValidatedPackets(v18, v43);
          else
            v17(v18, v43);
        }
      }
    }
    goto LABEL_17;
  }
  v23 = v43;
  FlpLogPacketDiscardWithType(
    *(_QWORD *)(v4 + 288),
    (__int64)v43,
    1,
    v13,
    8u,
    0,
    *(_DWORD *)(*(_QWORD *)(v4 + 288) + 204LL),
    -536854526);
  while ( v23 )
  {
    if ( v2 )
      NetioUpdateNetBufferListContext(v23, FlpCompleteNdisNetBufferListChain, v4);
    WfpNblInfoClearFlags(v23, 1LL);
    v23 = (_QWORD *)*v23;
  }
  LOBYTE(v24) = CurrentIrql >= 2u;
  NetioDereferenceNetBufferListChain(v43, v24);
  if ( v47 )
  {
    if ( v2 )
    {
      FlpNdisReturnNetBufferListsWrapper(v4, v47, CurrentIrql >= 2u, v42);
    }
    else
    {
      LOBYTE(v27) = CurrentIrql >= 2u;
      NetioDereferenceNetBufferListChain(v47, v27);
    }
  }
}
