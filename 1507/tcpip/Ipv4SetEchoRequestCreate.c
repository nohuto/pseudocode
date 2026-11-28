/*
 * XREFs of Ipv4SetEchoRequestCreate @ 0x1C00B1E18
 * Callers:
 *     Ipv4SetAllEchoRequestParameters @ 0x1C00B1D30 (Ipv4SetAllEchoRequestParameters.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     IppJoinPath @ 0x1C004C2E0 (IppJoinPath.c)
 *     IppSendControl @ 0x1C0053378 (IppSendControl.c)
 *     IppMillisecondsToTicks @ 0x1C0058548 (IppMillisecondsToTicks.c)
 *     NetioRetreatNetBuffer @ 0x1C00743C0 (NetioRetreatNetBuffer.c)
 *     IppDereferencePath @ 0x1C008695C (IppDereferencePath.c)
 *     IppAllocateNetBufferListForEcho @ 0x1C00A4D0C (IppAllocateNetBufferListForEcho.c)
 *     IppFindEchoRequest @ 0x1C00A506C (IppFindEchoRequest.c)
 *     IppInsertEchoRequest @ 0x1C00A573C (IppInsertEchoRequest.c)
 *     IppStartEchoRequestTimer @ 0x1C00A5790 (IppStartEchoRequestTimer.c)
 *     IppDereferenceEchoRequest @ 0x1C00A59EC (IppDereferenceEchoRequest.c)
 *     IppGetCompartment @ 0x1C00A70B0 (IppGetCompartment.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 */

__int64 __fastcall Ipv4SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // r13
  unsigned __int16 v4; // bx
  unsigned int *v5; // r14
  __int128 *v6; // rax
  struct _MDL *v7; // rax
  struct _MDL *v8; // rdi
  PVOID MappedSystemVa; // rax
  unsigned __int16 v10; // ax
  int v11; // ebx
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rdi
  PVOID v15; // rdi
  PVOID PoolWithTag; // rax
  unsigned __int16 v17; // r10
  unsigned int v18; // ecx
  unsigned int v19; // r9d
  unsigned int v20; // r10d
  ULONG v21; // ecx
  __int64 NetBufferListForEcho; // rax
  unsigned int v23; // ecx
  unsigned __int32 v24; // ecx
  PVOID v25; // rax
  unsigned int v26; // ebx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdx
  unsigned __int64 v30; // rdi
  int v31; // eax
  __int64 v33; // rcx
  unsigned __int16 v34; // [rsp+30h] [rbp-278h]
  char v35; // [rsp+34h] [rbp-274h]
  char v36; // [rsp+35h] [rbp-273h]
  KIRQL NewIrql; // [rsp+36h] [rbp-272h]
  char v38; // [rsp+37h] [rbp-271h]
  unsigned __int16 v39; // [rsp+38h] [rbp-270h]
  __int64 v40; // [rsp+40h] [rbp-268h]
  volatile signed __int32 *Compartment; // [rsp+48h] [rbp-260h]
  unsigned __int16 v42; // [rsp+50h] [rbp-258h]
  __int64 v43; // [rsp+58h] [rbp-250h]
  struct _MDL *Mdl; // [rsp+60h] [rbp-248h]
  PMDL MemoryDescriptorList; // [rsp+68h] [rbp-240h]
  unsigned __int16 v46; // [rsp+70h] [rbp-238h]
  struct _MDL *v47; // [rsp+78h] [rbp-230h]
  __int64 v48; // [rsp+80h] [rbp-228h]
  void *Src; // [rsp+88h] [rbp-220h]
  __int128 v51; // [rsp+B0h] [rbp-1F8h] BYREF
  _BYTE v52[16]; // [rsp+C0h] [rbp-1E8h] BYREF
  _QWORD v53[20]; // [rsp+D0h] [rbp-1D8h] BYREF
  __int64 v54[28]; // [rsp+170h] [rbp-138h] BYREF
  __int128 v55; // [rsp+250h] [rbp-58h] BYREF
  __int128 v56; // [rsp+260h] [rbp-48h]

  v2 = 0LL;
  v36 = 0;
  v38 = 0;
  v35 = 0;
  Mdl = 0LL;
  MemoryDescriptorList = 0LL;
  v47 = 0LL;
  Src = 0LL;
  v3 = 0LL;
  v4 = 0;
  v34 = 0;
  v39 = 0;
  v46 = 0;
  v42 = 0;
  v51 = 0LL;
  memset(v54, 0, 216);
  memset(v53, 0, 152);
  v5 = *(unsigned int **)(a1 + 32);
  if ( !v5 )
    return 3221225485LL;
  if ( !v5[7] )
    return 3221225485LL;
  v6 = *(__int128 **)(a1 + 16);
  v55 = *v6;
  v56 = v6[1];
  DWORD2(v55) = (unsigned int)PsGetCurrentProcessId();
  if ( !*((_QWORD *)v5 + 2) || v5[6] > v5[1] )
    return 3221225485LL;
  if ( *v5 )
  {
    v7 = IoAllocateMdl(*((PVOID *)v5 + 1), *v5, 0, 1u, 0LL);
    Mdl = v7;
    if ( !v7 )
    {
      v11 = -1073741801;
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      goto LABEL_64;
    }
    v8 = v7;
    MmProbeAndLockPages(v7, 1, IoReadAccess);
    v36 = 1;
    if ( (v8->MdlFlags & 5) != 0 )
      MappedSystemVa = v8->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(v8, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !MappedSystemVa )
    {
      v11 = -1073741670;
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      goto LABEL_64;
    }
  }
  v10 = *((_WORD *)v5 + 20);
  if ( v10 )
  {
    MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v5 + 4), v10, 0, 1u, 0LL);
    if ( !MemoryDescriptorList )
    {
      v11 = -1073741801;
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      goto LABEL_64;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v38 = 1;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
      v15 = MemoryDescriptorList->MappedSystemVa;
    else
      v15 = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = v15;
    if ( !v15 )
    {
      v11 = -1073741670;
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      goto LABEL_64;
    }
    v39 = *((_WORD *)v5 + 20);
    v4 = (((v39 + 7) & 0xFFF8) + 16) & 0xFFF8;
    v34 = v4;
  }
  v47 = IoAllocateMdl(*((PVOID *)v5 + 2), v5[1], 0, 1u, 0LL);
  if ( v47 )
  {
    MmProbeAndLockPages(v47, 1, IoWriteAccess);
    v35 = 1;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xE8uLL, 0x20653449u);
    v2 = (__int64)PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0xE8uLL);
      *(_DWORD *)(v2 + 8) = 1;
      RtlInitializeTimerWheelEntry(0LL, v2 + 32, 0LL, 0LL);
      *(_QWORD *)(v2 + 24) = v2 + 16;
      *(_QWORD *)(v2 + 16) = v2 + 16;
      KeInitializeSpinLock((PKSPIN_LOCK)v2);
      *(_QWORD *)(v2 + 72) = v47;
      *(_QWORD *)(v2 + 56) = a2;
      if ( *((_BYTE *)v5 + 53) )
      {
        if ( Src )
        {
          v11 = -1073741811;
          goto LABEL_93;
        }
        v46 = 4;
        v17 = 8;
        v42 = 8;
        v34 = v4 + 24;
      }
      else
      {
        v17 = 0;
      }
      v18 = *v5 + 8;
      if ( v18 < *v5 )
      {
        v18 = -1;
        v11 = -1073741675;
      }
      else
      {
        v11 = 0;
      }
      if ( v11 >= 0 )
      {
        v19 = v18 + ((v39 + 3) & 0xFFFFFFFC);
        if ( v19 < v18 )
        {
          v19 = -1;
          v11 = -1073741675;
        }
        else
        {
          v11 = 0;
        }
        if ( v11 >= 0 )
        {
          v20 = v19 + v17;
          if ( v20 < v19 )
          {
            v20 = -1;
            v11 = -1073741675;
          }
          else
          {
            v11 = 0;
          }
          if ( v11 >= 0 )
          {
            v21 = v20 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
            if ( v21 < v20 )
            {
              v21 = -1;
              v11 = -1073741675;
            }
            else
            {
              v11 = 0;
            }
            if ( v11 >= 0 )
            {
              NetBufferListForEcho = IppAllocateNetBufferListForEcho(v21, (__int64)Ipv6SendEchoRequestComplete, v2);
              v40 = NetBufferListForEcho;
              if ( NetBufferListForEcho )
              {
                if ( *v5 )
                {
                  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v5, 0);
                  RtlCopyBufferToMdl(
                    *((_QWORD *)v5 + 1),
                    *(_QWORD *)(*(_QWORD *)(v40 + 8) + 8LL),
                    *(unsigned int *)(*(_QWORD *)(v40 + 8) + 16LL),
                    *v5,
                    v52);
                }
                v23 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 17772));
                if ( v23 < 0x10000 )
                {
                  _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 17772), 0x10000u);
                  v23 += 0x10000;
                }
                v24 = _byteswap_ulong(v23);
                *(_DWORD *)(v2 + 64) = v24;
                HIDWORD(v54[26]) = v24;
                DWORD2(v51) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
                Compartment = IppGetCompartment(a2, (__int64)&v51);
                v48 = (__int64)(v5 + 16);
                v53[0] = Compartment;
                v53[8] = v5 + 16;
                LODWORD(v53[7]) = v5[12];
                if ( v5[15] )
                {
                  LODWORD(v53[10]) = v5[11];
                  v53[11] = v5 + 15;
                }
                v53[16] = *(_QWORD *)(a2 + 616);
                v53[17] = 0LL;
                v11 = IppJoinPath(a2, (__int64)v53);
                if ( v11 >= 0 )
                {
                  v43 = v53[15];
                  if ( *((_BYTE *)v5 + 56) )
                    v34 += 24;
                  if ( *((unsigned __int8 *)v5 + 52) != -1 )
                    v34 += 24;
                  v25 = ExAllocatePoolWithTag((POOL_TYPE)512, v34, 0x20653449u);
                  v3 = (__int64)v25;
                  if ( v25 )
                  {
                    memset(v25, 0, v34);
                    v26 = 0;
                    if ( v42 )
                    {
                      *(_QWORD *)v3 = (((v42 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16) & 0xFFFFFFFFFFFFFFF8uLL;
                      *(_DWORD *)(v3 + 8) = *(_DWORD *)(a2 + 24);
                      *(_DWORD *)(v3 + 12) = 1;
                      v26 = (((v42 + 7) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8;
                      *(_DWORD *)(v3 + 16) = 134710017;
                      *(_DWORD *)(v46 + v3 + 16) = v5[16];
                      v48 = **(_QWORD **)(*(_QWORD *)v43 + 16LL);
                    }
                    if ( v39 )
                    {
                      *(_QWORD *)v3 = (((v39 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16) & 0xFFFFFFFFFFFFFFF8uLL;
                      *(_DWORD *)(v3 + 8) = *(_DWORD *)(a2 + 24);
                      *(_DWORD *)(v3 + 12) = 1;
                      v26 = (((v39 + 7) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8;
                      memmove((void *)(v3 + 16), Src, v39);
                    }
                    if ( *((_BYTE *)v5 + 56) )
                    {
                      v33 = v3 + v26;
                      *(_QWORD *)v33 = 24LL;
                      *(_DWORD *)(v33 + 8) = *(_DWORD *)(a2 + 24);
                      *(_DWORD *)(v33 + 12) = 14;
                      v26 += *(_DWORD *)v33;
                      *(_DWORD *)(v33 + 16) = 1;
                    }
                    if ( *((unsigned __int8 *)v5 + 52) != -1 )
                    {
                      v27 = v3 + v26;
                      *(_QWORD *)v27 = 24LL;
                      *(_DWORD *)(v27 + 8) = *(_DWORD *)(a2 + 24);
                      *(_DWORD *)(v27 + 12) = 21;
                      *(_DWORD *)(v27 + 16) = *((unsigned __int8 *)v5 + 52);
                    }
                    *(_OWORD *)(v2 + 88) = v55;
                    *(_OWORD *)(v2 + 104) = v56;
                    *(_OWORD *)(v2 + 160) = *(_OWORD *)v5;
                    *(_OWORD *)(v2 + 176) = *((_OWORD *)v5 + 1);
                    *(_OWORD *)(v2 + 192) = *((_OWORD *)v5 + 2);
                    *(_OWORD *)(v2 + 208) = *((_OWORD *)v5 + 3);
                    *(_QWORD *)(v2 + 224) = *((_QWORD *)v5 + 8);
                    *(_DWORD *)(v2 + 120) = 259;
                    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 17744));
                    if ( IppFindEchoRequest(a2 + 17632, v28, &v55) )
                    {
                      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 17744), NewIrql);
                      v11 = -1073741270;
                    }
                    else
                    {
                      IppInsertEchoRequest(a2 + 17632, v29, v2);
                      _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
                      *(LARGE_INTEGER *)(v2 + 80) = KeQueryPerformanceCounter(0LL);
                      v30 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
                      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v2);
                      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 17760));
                      v31 = IppMillisecondsToTicks(v5[7]);
                      IppStartEchoRequestTimer(a2, v2, v30 / 0x1F4, v31);
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 17760));
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v2);
                      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 17744), NewIrql);
                      v54[0] = v40;
                      LOBYTE(v54[26]) = 8;
                      LOWORD(v54[7]) = 1;
                      LODWORD(v54[18]) = v5[12];
                      v54[19] = v48;
                      v54[4] = v53[15];
                      v54[9] = v3;
                      HIDWORD(v54[8]) = v34;
                      IppSendControl(0, a2, v54);
                      v11 = 0;
                    }
                  }
                  else
                  {
                    v11 = -1073741670;
                  }
                  v12 = v40;
                  v13 = (__int64)Compartment;
                  v14 = v43;
                  goto LABEL_64;
                }
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0 )
                {
                  WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_9db711288795f0eab2bee143c9111a48_Traceguids);
                }
                v12 = v40;
                v13 = (__int64)Compartment;
                goto LABEL_95;
              }
              v11 = -1073741670;
              v12 = 0LL;
LABEL_94:
              v13 = 0LL;
LABEL_95:
              v14 = 0LL;
              goto LABEL_64;
            }
          }
        }
      }
    }
    else
    {
      v11 = -1073741670;
    }
LABEL_93:
    v12 = 0LL;
    goto LABEL_94;
  }
  v11 = -1073741801;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
LABEL_64:
  if ( v13 )
    IppDereferenceCompartment(v13);
  if ( v14 )
    IppDereferencePath(v14);
  if ( Mdl )
  {
    if ( v36 )
      MmUnlockPages(Mdl);
    IoFreeMdl(Mdl);
  }
  if ( MemoryDescriptorList )
  {
    if ( v38 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( v3 )
    ExFreePoolWithTag((PVOID)v3, 0);
  if ( v11 < 0 )
  {
    if ( v12 )
    {
      *(_DWORD *)(v12 + 140) = v11;
      *(_DWORD *)(v2 + 68) |= 2u;
      NetioDereferenceNetBufferList(v12, 0LL);
    }
    else
    {
      if ( v47 )
      {
        if ( v35 )
          MmUnlockPages(v47);
        IoFreeMdl(v47);
      }
      if ( v2 )
        IppDereferenceEchoRequest(v2);
    }
  }
  return (unsigned int)v11;
}
