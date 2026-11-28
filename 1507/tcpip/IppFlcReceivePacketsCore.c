/*
 * XREFs of IppFlcReceivePacketsCore @ 0x1C0012460
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C005B120 (IpFlcReceivePreValidatedPackets.c)
 *     IpFlcReceivePackets @ 0x1C0069210 (IpFlcReceivePackets.c)
 *     IppInspectInjectReceive @ 0x1C015A520 (IppInspectInjectReceive.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C016728C (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C0167380 (IppInjectIpsPackets.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C00108D0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C00111A0 (IppReceiveHeaderBatch.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0012910 (IppDispatchReceivePacketHelper.c)
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C005AF00 (IppDereferenceSubInterface.c)
 *     IppDiscardReceivedPackets @ 0x1C0068908 (IppDiscardReceivedPackets.c)
 *     IppDereferencePath @ 0x1C008695C (IppDereferencePath.c)
 *     IppCompleteAndFreePacketList @ 0x1C00AEC14 (IppCompleteAndFreePacketList.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C0159668 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C0166F84 (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppFlcReceivePacketsCore(__int64 a1, _QWORD *a2, char a3, char a4)
{
  __int64 *v4; // r13
  bool v5; // bl
  _QWORD *v6; // r14
  __int64 v8; // r12
  KIRQL v9; // al
  __int64 v10; // rdi
  _QWORD *v11; // r15
  int *v12; // rbx
  int v13; // eax
  int v14; // esi
  __int64 v15; // rcx
  bool v16; // r13
  int v17; // eax
  int v18; // r8d
  int v19; // r12d
  __int64 v20; // rcx
  __int64 v21; // rbx
  _QWORD *v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  _QWORD *v25; // rdx
  __int64 *v26; // rax
  __int64 v27; // r12
  _QWORD *v28; // rdx
  __int64 v29; // rbx
  char *v30; // rax
  char *v31; // rsi
  char *v32; // rbx
  _QWORD *v33; // rbx
  _DWORD *v34; // rcx
  bool v35; // zf
  int v36; // eax
  __int64 v37; // rdx
  _DWORD *v38; // rcx
  int *v39; // rbx
  int v40; // eax
  void *v41; // rcx
  void *v42; // rcx
  __int64 v43; // rcx
  _QWORD *v44; // rbx
  _QWORD *v45; // r14
  __int64 v46; // rcx
  KIRQL v47; // [rsp+40h] [rbp-79h]
  ULONG CurrentProcessorNumber; // [rsp+44h] [rbp-75h]
  __int64 v49; // [rsp+48h] [rbp-71h] BYREF
  __int64 *v50; // [rsp+50h] [rbp-69h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+58h] [rbp-61h] BYREF
  __int64 v52; // [rsp+60h] [rbp-59h]
  __int64 *v53; // [rsp+68h] [rbp-51h]
  __int64 v54; // [rsp+70h] [rbp-49h]
  int v55; // [rsp+78h] [rbp-41h]
  _QWORD *v56; // [rsp+80h] [rbp-39h]
  _QWORD *v57[2]; // [rsp+88h] [rbp-31h] BYREF
  _QWORD *v58; // [rsp+98h] [rbp-21h] BYREF
  __int64 v59; // [rsp+A0h] [rbp-19h] BYREF
  __int64 *v60; // [rsp+A8h] [rbp-11h]
  _QWORD *v61[2]; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v62[10]; // [rsp+C0h] [rbp+7h] BYREF
  bool v65; // [rsp+130h] [rbp+77h]

  v65 = a3;
  v4 = *(__int64 **)(a1 + 8);
  v5 = a3;
  v53 = v4;
  v6 = a2;
  v54 = *v4;
  v8 = *(_QWORD *)(v54 + 120);
  v52 = v8;
  if ( a3 )
  {
    v9 = a3;
  }
  else
  {
    v9 = KfRaiseIrql(2u);
    v5 = v9 == 2;
    v65 = v9 == 2;
  }
  v47 = v9;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v10 = *((_QWORD *)qword_1C01C6F58 + CurrentProcessorNumber);
  v11 = (_QWORD *)(*(_QWORD *)(v8 + 20232) + 192LL * CurrentProcessorNumber);
  v35 = (v4[49] & 1) == 0;
  v56 = *(_QWORD **)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber);
  if ( !v35 || *(_DWORD *)(v10 + 20996) == 3 )
  {
    if ( !v5 )
      KeLowerIrql(v47);
    v44 = v6;
    if ( v6 )
    {
      v45 = v56;
      do
      {
        v46 = v44[1];
        ++*v45;
        ++*v11;
        v45[1] += *(unsigned int *)(v46 + 24);
        v11[1] += *(unsigned int *)(v46 + 24);
        IppDiscardReceivedPackets(v8, 10LL, 0LL, a1);
        *((_DWORD *)v44 + 35) = -1073741285;
        v44 = (_QWORD *)*v44;
      }
      while ( v44 );
      v6 = a2;
    }
    NetioDereferenceNetBufferListChain(v6, v65);
    return;
  }
  v12 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v13 = *v12;
  if ( *v12 )
  {
    if ( v13 == 1 )
    {
      ++v12[32];
    }
    else if ( v13 == 2 )
    {
      ++v12[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v12 + 2)) )
    {
      *((_QWORD *)v12 + 1) = MEMORY[0xFFFFF78000000008];
      *v12 = 2;
      memset(v12 + 4, 0, 0x30uLL);
      memset(v12 + 16, 0, 0x30uLL);
    }
    else
    {
      *v12 = 1;
      *((_QWORD *)v12 + 4) = 0LL;
      *((_QWORD *)v12 + 5) = 0LL;
      *((_QWORD *)v12 + 6) = 0LL;
      *((_QWORD *)v12 + 7) = 0LL;
      *((_QWORD *)v12 + 8) = 0LL;
      *((_QWORD *)v12 + 9) = 0LL;
      *((_QWORD *)v12 + 10) = 0LL;
      *((_QWORD *)v12 + 11) = 0LL;
      *((_QWORD *)v12 + 12) = 0LL;
      *((_QWORD *)v12 + 13) = 0LL;
      *((_QWORD *)v12 + 14) = 0LL;
      *((_QWORD *)v12 + 15) = 0LL;
      v12[32] = 1;
    }
    v12[28] = 1;
  }
  ++*(_DWORD *)(v10 + 20996);
  while ( 2 )
  {
    v50 = &v49;
    v14 = 0;
    v49 = 0LL;
    v57[1] = v57;
    v61[1] = v61;
    v60 = &v59;
    v57[0] = 0LL;
    v61[0] = 0LL;
    v59 = 0LL;
    v15 = v4[11];
    v16 = v15
       && !*(_BYTE *)(v15 + 40)
       && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v15 + 16), 1u);
    v17 = 32;
    v18 = 1 << (*(_BYTE *)(v10 + 20996) - 1);
    if ( v18 != 1 )
      v17 = 32 / v18;
    v19 = 64 - v17;
    v55 = *(_DWORD *)(v10 + 20992);
    do
    {
      v20 = *(unsigned int *)(v10 + 20992);
      if ( (_DWORD)v20 == v19 )
        break;
      v21 = v10 + 328 * v20;
      *(_DWORD *)(v10 + 20992) = v20 + 1;
      memset((void *)v21, 0, 0x148uLL);
      v22 = v6;
      v58 = v6;
      v6 = (_QWORD *)*v6;
      *v22 = 0LL;
      if ( !a4 && (v22[27] & 0xFFFF00) != 0 )
      {
        v23 = IpRssActivityBlocks[ProcNumber.Group] + 1088LL * ProcNumber.Number;
        if ( *((_DWORD *)v22 + 68) == *(_DWORD *)v23 )
        {
          v36 = *((_DWORD *)v22 + 52);
          ++*(_QWORD *)(v23 + 8);
          ++*(_QWORD *)(v23 + 8LL * (v36 & 0x7F) + 24);
        }
        else
        {
          ++*(_QWORD *)(v23 + 16);
        }
      }
      v24 = v22[1];
      v25 = v56;
      *(_QWORD *)(v21 + 216) = a1;
      *(_QWORD *)(v21 + 192) = v54;
      *(_QWORD *)(v21 + 8) = v22;
      v62[0] = v22[18];
      ++*v25;
      ++*v11;
      v25[1] += *(unsigned int *)(v24 + 24);
      v11[1] += *(unsigned int *)(v24 + 24);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(v52 + 96))(v21, v62) < 0 )
      {
        *v60 = v21;
        v60 = (__int64 *)v21;
      }
      else
      {
        if ( !v16 || a4 )
          goto LABEL_23;
        IppIndicatePacketsToIpsServiceChain(a1, &v58, 0LL, 0LL);
        if ( v58 )
        {
          *(_QWORD *)(v21 + 8) = v58;
LABEL_23:
          if ( v49
            && memcmp(
                 *(const void **)(v49 + 240),
                 *(const void **)(v21 + 240),
                 *(unsigned __int16 *)(*(_QWORD *)(v52 + 16) + 6LL)) )
          {
            IppDispatchReceivePacketHelper(v52, v54, (_DWORD)v53, (unsigned int)&v49, v14, (__int64)v57, (__int64)v61);
            v14 = 0;
            v26 = &v49;
            v49 = 0LL;
          }
          else
          {
            v26 = v50;
          }
          *v26 = v21;
          ++v14;
          v50 = (__int64 *)v21;
          continue;
        }
        LOBYTE(v37) = 1;
        *(_QWORD *)(v21 + 8) = 0LL;
        IppCompleteAndFreePacketList(v21, v37);
        --*(_DWORD *)(v10 + 20992);
      }
    }
    while ( v6 );
    v27 = v52;
    if ( v49 )
    {
      IppDispatchReceivePacketHelper(v52, v54, (_DWORD)v53, (unsigned int)&v49, v14, (__int64)v57, (__int64)v61);
      v49 = 0LL;
      v50 = &v49;
    }
    if ( v57[0] )
      IppReceiveHeaderBatch(v27, v57);
    v35 = !v16;
    v4 = v53;
    if ( !v35 )
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v53[11] + 16), 1u);
    v28 = v61[0];
    if ( v61[0] )
      IppFragmentPackets(v27, v61[0]);
    if ( v59 )
    {
      LOBYTE(v28) = 1;
      IppCompleteAndFreePacketList(v59, v28);
    }
    *(_DWORD *)(v10 + 20992) = v55;
    if ( v65 )
    {
LABEL_39:
      if ( !v6 )
        goto LABEL_40;
      continue;
    }
    break;
  }
  if ( v6 )
  {
    IppDequeueForwardInjectedPacketsAtDpc(CurrentProcessorNumber);
    --*(_DWORD *)(v10 + 20996);
    v38 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v38 == 1 )
    {
      v35 = v38[32]-- == 1;
      if ( !v35 )
        goto LABEL_75;
    }
    else
    {
      if ( *v38 != 2 )
        goto LABEL_75;
      v35 = v38[28]-- == 1;
      if ( !v35 )
        goto LABEL_75;
    }
    *v38 = 0;
LABEL_75:
    KeLowerIrql(v47);
    v47 = KfRaiseIrql(2u);
    v39 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v40 = *v39;
    if ( *v39 )
    {
      if ( v40 == 1 )
      {
        ++v39[32];
      }
      else if ( v40 == 2 )
      {
        ++v39[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v39 + 2)) )
      {
        *((_QWORD *)v39 + 1) = MEMORY[0xFFFFF78000000008];
        *v39 = 2;
        memset(v39 + 4, 0, 0x30uLL);
        memset(v39 + 16, 0, 0x30uLL);
      }
      else
      {
        *v39 = 1;
        memset(v39 + 8, 0, 0x30uLL);
        memset(v39 + 20, 0, 0x30uLL);
        v39[32] = 1;
      }
      v39[28] = 1;
    }
    CurrentProcessorNumber = HIDWORD(KeGetPcr()[1].LockArray);
    v10 = *((_QWORD *)qword_1C01C6F58 + CurrentProcessorNumber);
    ++*(_DWORD *)(v10 + 20996);
    v11 = (_QWORD *)(*(_QWORD *)(v27 + 20232) + 192LL * CurrentProcessorNumber);
    v56 = *(_QWORD **)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber);
    goto LABEL_39;
  }
LABEL_40:
  v29 = 112LL * CurrentProcessorNumber;
  v30 = (char *)ForwardInjectionPerProcessorState;
  v31 = (char *)ForwardInjectionPerProcessorState + v29 + 80;
  if ( *(_QWORD *)v31 )
  {
    IppFragmentPackets((__int64)&Ipv4Global, *(_QWORD **)v31);
    v30 = (char *)ForwardInjectionPerProcessorState;
    *(_QWORD *)v31 = 0LL;
    *((_QWORD *)v31 + 1) = v31;
  }
  v32 = &v30[v29 + 96];
  if ( *(_QWORD *)v32 )
  {
    IppFragmentPackets((__int64)&Ipv6Global, *(_QWORD **)v32);
    *(_QWORD *)v32 = 0LL;
    *((_QWORD *)v32 + 1) = v32;
  }
  v33 = (char *)ForwardInjectionPerProcessorState + 112 * HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_BYTE *)v33 )
  {
    if ( v33[5] )
      IppDereferenceCompartment();
    v41 = (void *)v33[6];
    if ( v41 )
      IppDereferenceInterface(v41);
    v42 = (void *)v33[7];
    if ( v42 )
      IppDereferenceSubInterface(v42);
    if ( v33[8] )
      IppDereferencePath();
    v43 = v33[9];
    if ( v43 )
      IppDereferenceNeighbor(v43);
    memset(v33, 0, 0x50uLL);
  }
  --*(_DWORD *)(v10 + 20996);
  v34 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v34 == 1 )
  {
    v35 = v34[32]-- == 1;
LABEL_47:
    if ( v35 )
      *v34 = 0;
  }
  else if ( *v34 == 2 )
  {
    v35 = v34[28]-- == 1;
    goto LABEL_47;
  }
  if ( !v65 )
    KeLowerIrql(v47);
}
