/*
 * XREFs of Ipv6SetEchoRequestCreate @ 0x1C0076C18
 * Callers:
 *     Ipv6SetAllEchoRequestParameters @ 0x1C0076B30 (Ipv6SetAllEchoRequestParameters.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C003A8D4 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C003BC8C (IN6_UNCANONICALIZE_SCOPE_ID.c)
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

__int64 __fastcall Ipv6SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  char *v2; // r15
  char *v3; // r12
  unsigned __int16 v4; // bx
  unsigned int *v5; // r14
  __int128 *v6; // rax
  struct _MDL *v7; // rax
  struct _MDL *v8; // r13
  PVOID MappedSystemVa; // rax
  unsigned __int16 v10; // ax
  int v11; // ebx
  __int64 v12; // rdi
  __int64 v13; // r14
  __int64 v14; // rcx
  PVOID v15; // rax
  char *PoolWithTag; // rax
  __int64 v17; // r13
  unsigned __int16 v18; // r9
  unsigned int v19; // ecx
  unsigned int v20; // r10d
  unsigned int v21; // r9d
  ULONG v22; // ecx
  __int64 NetBufferListForEcho; // rax
  unsigned int v24; // eax
  unsigned __int32 v25; // eax
  __int64 v26; // rdx
  char *v27; // rax
  unsigned int v28; // ebx
  char *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rdx
  unsigned __int64 v32; // rdi
  unsigned int v33; // eax
  char *v35; // rcx
  unsigned __int16 v36; // [rsp+30h] [rbp-268h]
  char v37; // [rsp+34h] [rbp-264h]
  char v38; // [rsp+35h] [rbp-263h]
  char v39; // [rsp+36h] [rbp-262h]
  KIRQL NewIrql; // [rsp+37h] [rbp-261h]
  unsigned __int16 v41; // [rsp+38h] [rbp-260h]
  __int64 v42; // [rsp+40h] [rbp-258h]
  unsigned __int16 v43; // [rsp+48h] [rbp-250h]
  __int64 Compartment; // [rsp+50h] [rbp-248h]
  __int64 v45; // [rsp+58h] [rbp-240h]
  struct _MDL *v46; // [rsp+60h] [rbp-238h]
  struct _MDL *Mdl; // [rsp+68h] [rbp-230h]
  PMDL MemoryDescriptorList; // [rsp+70h] [rbp-228h]
  const IN6_ADDR *v50; // [rsp+78h] [rbp-220h]
  void *Src; // [rsp+80h] [rbp-218h]
  int v52; // [rsp+88h] [rbp-210h]
  int v53; // [rsp+90h] [rbp-208h]
  __int128 v54; // [rsp+A8h] [rbp-1F0h] BYREF
  char v55[8]; // [rsp+B8h] [rbp-1E0h] BYREF
  _QWORD v56[20]; // [rsp+C0h] [rbp-1D8h] BYREF
  __int64 v57[28]; // [rsp+160h] [rbp-138h] BYREF
  __int128 v58; // [rsp+240h] [rbp-58h] BYREF
  __int128 v59; // [rsp+250h] [rbp-48h]

  v2 = 0LL;
  v38 = 0;
  v39 = 0;
  v37 = 0;
  Mdl = 0LL;
  MemoryDescriptorList = 0LL;
  v46 = 0LL;
  Src = 0LL;
  v3 = 0LL;
  v4 = 0;
  v36 = 0;
  v41 = 0;
  v43 = 0;
  v54 = 0LL;
  memset(v57, 0, 216);
  memset(v56, 0, 152);
  v5 = *(unsigned int **)(a1 + 32);
  if ( !v5 )
    return 3221225485LL;
  if ( !v5[7] )
    return 3221225485LL;
  v6 = *(__int128 **)(a1 + 16);
  v58 = *v6;
  v59 = v6[1];
  DWORD2(v58) = (unsigned int)PsGetCurrentProcessId();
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
      goto LABEL_60;
    }
    v8 = v7;
    MmProbeAndLockPages(v7, 1, IoReadAccess);
    v38 = 1;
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
      goto LABEL_60;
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
      goto LABEL_60;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v39 = 1;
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
      goto LABEL_60;
    }
    v41 = *((_WORD *)v5 + 20);
    v4 = (((v41 + 7) & 0xFFF8) + 16) & 0xFFF8;
    v36 = v4;
  }
  v46 = IoAllocateMdl(*((PVOID *)v5 + 2), v5[1], 0, 1u, 0LL);
  if ( v46 )
  {
    MmProbeAndLockPages(v46, 1, IoWriteAccess);
    v37 = 1;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x100uLL, 0x20653649u);
    v2 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x100uLL);
      *((_DWORD *)v2 + 2) = 1;
      RtlInitializeTimerWheelEntry(0LL, v2 + 32, 0LL, 0LL);
      *((_QWORD *)v2 + 3) = v2 + 16;
      *((_QWORD *)v2 + 2) = v2 + 16;
      KeInitializeSpinLock((PKSPIN_LOCK)v2);
      *((_QWORD *)v2 + 9) = v46;
      v17 = a2;
      *((_QWORD *)v2 + 7) = a2;
      if ( *((_BYTE *)v5 + 53) )
      {
        v18 = 24;
        v43 = 24;
        v36 = v4 + 40;
      }
      else
      {
        v18 = 0;
      }
      v19 = *v5 + 8;
      if ( v19 < *v5 )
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
        v52 = v41 + 7;
        v20 = (v52 & 0xFFFFFFF8) + v19;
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
          v53 = v18;
          v21 = v18 + v20;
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
            v22 = v21 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
            if ( v22 < v21 )
            {
              v22 = -1;
              v11 = -1073741675;
            }
            else
            {
              v11 = 0;
            }
            if ( v11 >= 0 )
            {
              NetBufferListForEcho = IppAllocateNetBufferListForEcho(v22);
              v42 = NetBufferListForEcho;
              if ( NetBufferListForEcho )
              {
                if ( *v5 )
                {
                  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v5, 0);
                  RtlCopyBufferToMdl(
                    *((_QWORD *)v5 + 1),
                    *(_QWORD *)(*(_QWORD *)(v42 + 8) + 8LL),
                    *(unsigned int *)(*(_QWORD *)(v42 + 8) + 16LL),
                    *v5,
                    v55);
                }
                v24 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 17772));
                if ( v24 < 0x10000 )
                {
                  _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 17772), 0x10000u);
                  v24 += *(_DWORD *)(a2 + 17772);
                }
                v25 = _byteswap_ulong(v24);
                *((_DWORD *)v2 + 16) = v25;
                HIDWORD(v57[26]) = v25;
                DWORD2(v54) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
                Compartment = IppGetCompartment(a2, &v54);
                v50 = (const IN6_ADDR *)(v5 + 18);
                v56[0] = Compartment;
                v56[8] = v5 + 18;
                LODWORD(v56[7]) = v5[12];
                if ( !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v5 + 14)) )
                {
                  LODWORD(v56[10]) = v5[11];
                  v56[11] = v26;
                }
                v56[16] = *(_QWORD *)(v17 + 4264);
                v56[17] = 0LL;
                v11 = IppJoinPath(v17, (__int64)v56);
                if ( v11 >= 0 )
                {
                  v45 = v56[15];
                  if ( *((unsigned __int8 *)v5 + 52) != -1 )
                    v36 += 24;
                  v27 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v36, 0x20653649u);
                  v3 = v27;
                  if ( v27 )
                  {
                    memset(v27, 0, v36);
                    v28 = 0;
                    if ( v43 )
                    {
                      *(_QWORD *)v3 = (((v53 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16) & 0xFFFFFFFFFFFFFFF8uLL;
                      *((_DWORD *)v3 + 2) = *(_DWORD *)(v17 + 24);
                      *((_DWORD *)v3 + 3) = 32;
                      v28 = (((v53 + 7) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8;
                      v3[17] = (v43 >> 3) - 1;
                      *((_WORD *)v3 + 9) = 256;
                      *(_OWORD *)(v3 + 24) = *(_OWORD *)(v5 + 18);
                      v50 = **(const IN6_ADDR ***)(*(_QWORD *)v45 + 16LL);
                      IN6_UNCANONICALIZE_SCOPE_ID(v50);
                    }
                    if ( v41 )
                    {
                      v35 = &v3[v28];
                      *(_QWORD *)v35 = ((v52 & 0xFFFFFFFFFFFFFFF8uLL) + 16) & 0xFFFFFFFFFFFFFFF8uLL;
                      *((_DWORD *)v35 + 2) = *(_DWORD *)(v17 + 24);
                      *((_DWORD *)v35 + 3) = 1;
                      v28 += *(_DWORD *)v35;
                      memmove(v35 + 16, Src, v41);
                    }
                    if ( *((_BYTE *)v5 + 52) )
                    {
                      v29 = &v3[v28];
                      *(_QWORD *)v29 = 24LL;
                      *((_DWORD *)v29 + 2) = *(_DWORD *)(v17 + 24);
                      *((_DWORD *)v29 + 3) = 21;
                      *((_DWORD *)v29 + 4) = *((unsigned __int8 *)v5 + 52);
                    }
                    *(_OWORD *)(v2 + 88) = v58;
                    *(_OWORD *)(v2 + 104) = v59;
                    *(_OWORD *)(v2 + 168) = *(_OWORD *)v5;
                    *(_OWORD *)(v2 + 184) = *((_OWORD *)v5 + 1);
                    *(_OWORD *)(v2 + 200) = *((_OWORD *)v5 + 2);
                    *(_OWORD *)(v2 + 216) = *((_OWORD *)v5 + 3);
                    *(_OWORD *)(v2 + 232) = *((_OWORD *)v5 + 4);
                    *((_QWORD *)v2 + 31) = *((_QWORD *)v5 + 10);
                    *((_DWORD *)v2 + 30) = 259;
                    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v17 + 17744));
                    if ( !IppFindEchoRequest(v17 + 17632, v30, &v58) )
                    {
                      IppInsertEchoRequest(v17 + 17632, v31, v2);
                      _InterlockedAdd((volatile signed __int32 *)v2 + 2, 1u);
                      *((LARGE_INTEGER *)v2 + 10) = KeQueryPerformanceCounter(0LL);
                      v32 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
                      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v2);
                      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v17 + 17760));
                      v33 = IppMillisecondsToTicks(v5[7]);
                      IppStartEchoRequestTimer(v17, v2, v32 / 0x1F4, v33);
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v17 + 17760));
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v17 + 17744));
                      KeReleaseSpinLock((PKSPIN_LOCK)v2, NewIrql);
                      v12 = v42;
                      v57[0] = v42;
                      LOBYTE(v57[26]) = 0x80;
                      LOWORD(v57[7]) = 58;
                      LODWORD(v57[18]) = v5[12];
                      v57[19] = (__int64)v50;
                      v57[4] = v56[15];
                      v57[9] = (__int64)v3;
                      HIDWORD(v57[8]) = v36;
                      IppSendControl(0, v17, v57);
                      v11 = 0;
LABEL_59:
                      v13 = v45;
                      v14 = Compartment;
                      goto LABEL_60;
                    }
                    KeReleaseSpinLock((PKSPIN_LOCK)(v17 + 17744), NewIrql);
                    v11 = -1073741270;
                  }
                  else
                  {
                    v11 = -1073741670;
                  }
                  v12 = v42;
                  goto LABEL_59;
                }
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0 )
                {
                  WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_21bdb0a90683820062768ba86144006d_Traceguids);
                }
                v12 = v42;
                v14 = Compartment;
LABEL_90:
                v13 = 0LL;
                goto LABEL_60;
              }
              v11 = -1073741670;
              v12 = 0LL;
LABEL_89:
              v14 = 0LL;
              goto LABEL_90;
            }
          }
        }
      }
    }
    else
    {
      v11 = -1073741670;
    }
    v12 = 0LL;
    goto LABEL_89;
  }
  v11 = -1073741801;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
LABEL_60:
  if ( v14 )
    IppDereferenceCompartment(v14);
  if ( v13 )
    IppDereferencePath(v13);
  if ( Mdl )
  {
    if ( v38 )
      MmUnlockPages(Mdl);
    IoFreeMdl(Mdl);
  }
  if ( MemoryDescriptorList )
  {
    if ( v39 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  if ( v11 < 0 )
  {
    if ( v12 )
    {
      *(_DWORD *)(v12 + 140) = v11;
      *((_DWORD *)v2 + 17) |= 2u;
      NetioDereferenceNetBufferList(v12, 0LL);
    }
    else
    {
      if ( v46 )
      {
        if ( v37 )
          MmUnlockPages(v46);
        IoFreeMdl(v46);
      }
      if ( v2 )
        IppDereferenceEchoRequest(v2);
    }
  }
  return (unsigned int)v11;
}
