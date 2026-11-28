/*
 * XREFs of Ipv6SetEchoRequestCreate @ 0x140029F78
 * Callers:
 *     Ipv6SetAllEchoRequestParameters @ 0x140129720 (Ipv6SetAllEchoRequestParameters.c)
 * Callees:
 *     IppMillisecondsToTicks @ 0x14001B820 (IppMillisecondsToTicks.c)
 *     IppSendControl @ 0x14001D9C4 (IppSendControl.c)
 *     LogIcmpSendDrop @ 0x140023D90 (LogIcmpSendDrop.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NdisGetCurrentThreadCompartmentId @ 0x14002958C (NdisGetCurrentThreadCompartmentId.c)
 *     IppAllocateNetBufferListForEcho @ 0x1400295B4 (IppAllocateNetBufferListForEcho.c)
 *     IppFindEchoRequest @ 0x140029898 (IppFindEchoRequest.c)
 *     IppInsertEchoRequest @ 0x14002990C (IppInsertEchoRequest.c)
 *     IppStartEchoRequestTimer @ 0x140029968 (IppStartEchoRequestTimer.c)
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     IppJoinPath @ 0x140058430 (IppJoinPath.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x140082260 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1400B5AE0 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppGetCompartment @ 0x1400B5B30 (IppGetCompartment.c)
 *     IppDereferenceEchoRequest @ 0x1400F9BFC (IppDereferenceEchoRequest.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall Ipv6SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  void *v5; // rdi
  unsigned int *v6; // r12
  unsigned int v7; // r14d
  struct _MDL *v8; // rax
  __int64 v9; // r8
  struct _MDL *v10; // rbx
  PVOID MappedSystemVa; // rax
  struct _MDL *v12; // rax
  __int64 v13; // r8
  struct _MDL *v14; // rbx
  int v15; // ebx
  unsigned int v16; // r14d
  int v17; // r15d
  __int64 v18; // r9
  _QWORD *v19; // r8
  int *Compartment; // r11
  PVOID v21; // rax
  struct _MDL *v22; // rax
  __int64 v23; // r8
  struct _MDL *v24; // rbx
  __int64 Pool2; // rax
  __int64 v26; // r8
  char v27; // r10
  ULONG v28; // ecx
  unsigned int v29; // edx
  unsigned int v30; // r8d
  unsigned int v32; // edx
  ULONG v33; // ecx
  __int64 NetBufferListForEcho; // rax
  unsigned int v35; // eax
  unsigned __int32 v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // r8
  __int64 v40; // r11
  unsigned int v41; // ebx
  size_t v42; // rdx
  KIRQL v43; // r14
  __int64 v44; // rdx
  __int64 v45; // rdx
  unsigned __int64 v46; // rdi
  __int64 v47; // rbx
  int v48; // eax
  __int64 v49; // rcx
  int v50; // r10d
  __int64 v51; // rdx
  _DWORD *v52; // rax
  void *v53; // r12
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // [rsp+60h] [rbp-268h]
  char v57; // [rsp+68h] [rbp-260h]
  char v58; // [rsp+69h] [rbp-25Fh]
  char v59; // [rsp+6Ah] [rbp-25Eh]
  int *v60; // [rsp+70h] [rbp-258h]
  __int64 v61; // [rsp+88h] [rbp-240h]
  __int64 v62; // [rsp+90h] [rbp-238h]
  __int64 v63; // [rsp+98h] [rbp-230h]
  unsigned int v64; // [rsp+A0h] [rbp-228h]
  void *Src; // [rsp+B0h] [rbp-218h]
  __int64 v66; // [rsp+B8h] [rbp-210h]
  struct _MDL *Mdl; // [rsp+C8h] [rbp-200h]
  struct _MDL *MemoryDescriptorList; // [rsp+D0h] [rbp-1F8h]
  struct _MDL *v69; // [rsp+D8h] [rbp-1F0h]
  __int64 v70; // [rsp+E8h] [rbp-1E0h] BYREF
  __int128 v71; // [rsp+F0h] [rbp-1D8h] BYREF
  PVOID v72; // [rsp+100h] [rbp-1C8h]
  _QWORD v73[20]; // [rsp+110h] [rbp-1B8h] BYREF
  __int64 v74[35]; // [rsp+1B0h] [rbp-118h] BYREF
  int NewIrql; // [rsp+2D0h] [rbp+8h] BYREF
  __int64 v76; // [rsp+2D8h] [rbp+10h]
  __int64 v77; // [rsp+2E0h] [rbp+18h]
  PKSPIN_LOCK SpinLock; // [rsp+2E8h] [rbp+20h]

  v76 = a2;
  v4 = 0LL;
  v58 = 0;
  v59 = 0;
  v57 = 0;
  MemoryDescriptorList = 0LL;
  v69 = 0LL;
  Mdl = 0LL;
  v5 = 0LL;
  v56 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  memset(v74, 0, 0xD8uLL);
  v61 = 0LL;
  memset(v73, 0, sizeof(v73));
  v6 = *(unsigned int **)(a1 + 32);
  if ( !v6 )
  {
    v16 = 0;
    v17 = -536854096;
LABEL_80:
    Compartment = 0LL;
    goto LABEL_81;
  }
  if ( !v6[7] )
  {
    v16 = 0;
    v17 = -536854095;
    goto LABEL_80;
  }
  v66 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v66 + 8) != (unsigned int)PsGetCurrentProcessId() )
  {
    v16 = 0;
    v17 = -536854094;
    goto LABEL_80;
  }
  if ( !*((_QWORD *)v6 + 2) || (Src = 0LL, v7 = 0, LOWORD(v77) = 0, v6[6] > v6[1]) )
  {
    v16 = 15;
    v17 = -536854093;
    goto LABEL_80;
  }
  if ( *v6 )
  {
    v8 = IoAllocateMdl(*((PVOID *)v6 + 1), *v6, 0, 1u, 0LL);
    v10 = v8;
    MemoryDescriptorList = v8;
    if ( !v8 )
    {
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v9,
          L"IPv6 echo data MDL (IPNG)");
      v15 = -1073741801;
      v16 = 35;
      v17 = -536854092;
      v5 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      Compartment = 0LL;
      goto LABEL_41;
    }
    MmProbeAndLockPages(v8, 1, IoReadAccess);
    v58 = 1;
    if ( (v10->MdlFlags & 5) != 0 )
      MappedSystemVa = v10->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(v10, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !MappedSystemVa )
    {
      v15 = -1073741670;
      v16 = 35;
      v17 = -536854091;
      v5 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      Compartment = 0LL;
      goto LABEL_41;
    }
  }
  if ( !*((_WORD *)v6 + 20) )
  {
LABEL_12:
    v12 = IoAllocateMdl(*((PVOID *)v6 + 2), v6[1], 0, 1u, 0LL);
    v14 = v12;
    Mdl = v12;
    if ( !v12 )
    {
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v13,
          L"IPv6 echo reply MDL (IPNG)");
      v15 = -1073741801;
      v16 = 35;
      v17 = -536854088;
      v5 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      Compartment = 0LL;
      goto LABEL_41;
    }
    MmProbeAndLockPages(v12, 1, IoWriteAccess);
    v57 = 1;
    DWORD2(v71) = NdisGetCurrentThreadCompartmentId();
    Compartment = (int *)IppGetCompartment(a2, &v71);
    v60 = Compartment;
    if ( Compartment )
    {
      Pool2 = ExAllocatePool2(64LL, 256LL, 543503945LL);
      v4 = Pool2;
      if ( !Pool2 )
      {
        if ( byte_140236823 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v26,
            L"IPv6 echo request (IPNG)");
        v15 = -1073741670;
        v16 = 35;
        v17 = -536854085;
        v5 = 0LL;
        Compartment = v60;
        goto LABEL_39;
      }
      *(_QWORD *)(Pool2 + 8) = 1LL;
      RtlInitializeTimerWheelEntry(0LL, Pool2 + 32, 0LL, 0LL);
      *(_QWORD *)(v4 + 24) = v4 + 16;
      *(_QWORD *)(v4 + 16) = v4 + 16;
      KeInitializeSpinLock((PKSPIN_LOCK)v4);
      Compartment = v60;
      *(_QWORD *)(v4 + 56) = v60;
      *(_QWORD *)(v4 + 72) = v14;
      v27 = *((_BYTE *)v6 + 53);
      LOBYTE(NewIrql) = v27;
      if ( v27 )
        v7 += 40;
      v28 = *v6;
      v29 = *v6 + 8;
      if ( v29 < *v6 )
      {
        v17 = -536854084;
        goto LABEL_38;
      }
      LODWORD(SpinLock) = (unsigned __int16)v77 + 7;
      v30 = ((unsigned int)SpinLock & 0xFFFFFFF8) + v28;
      if ( v30 + 8 < v29 )
      {
        v17 = -536854083;
LABEL_38:
        v16 = 0;
        v15 = -1073741675;
        v5 = 0LL;
LABEL_39:
        v18 = 0LL;
LABEL_40:
        v19 = 0LL;
        goto LABEL_41;
      }
      v32 = v30 + (v27 != 0 ? 32 : 8);
      if ( v32 < v30 + 8 )
      {
        v17 = -536854082;
        goto LABEL_38;
      }
      v33 = v32 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
      if ( v33 < v32 )
      {
        v17 = -536854081;
        goto LABEL_38;
      }
      NetBufferListForEcho = IppAllocateNetBufferListForEcho(v33, (__int64)Ipv6SendEchoRequestComplete, v4);
      v18 = NetBufferListForEcho;
      v56 = NetBufferListForEcho;
      if ( !NetBufferListForEcho )
      {
        v15 = -1073741670;
        v16 = 35;
        v17 = -536854080;
        goto LABEL_63;
      }
      if ( *v6 )
      {
        NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v6, 0);
        RtlCopyBufferToMdl(
          *((_QWORD *)v6 + 1),
          *(_QWORD *)(*(_QWORD *)(v56 + 8) + 8LL),
          *(unsigned int *)(*(_QWORD *)(v56 + 8) + 16LL),
          *v6,
          &v70);
      }
      v35 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 20076));
      if ( v35 < 0x10000 )
      {
        _InterlockedAdd((volatile signed __int32 *)(a2 + 20076), 0x10000u);
        v35 += 0x10000;
      }
      v36 = _byteswap_ulong(v35);
      *(_DWORD *)(v4 + 64) = v36;
      HIDWORD(v74[26]) = v36;
      v63 = (__int64)(v6 + 18);
      v73[0] = *(_QWORD *)(v4 + 56);
      v73[8] = v6 + 18;
      LODWORD(v73[7]) = v6[12];
      if ( !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v6 + 14)) )
      {
        LODWORD(v73[10]) = v6[11];
        v73[11] = v37;
      }
      v73[16] = *(_QWORD *)(a2 + 4744);
      v73[17] = 0LL;
      LODWORD(v73[19]) = 58;
      BYTE4(v73[19]) = 0x80;
      v15 = IppJoinPath(a2, v73);
      if ( v15 < 0 )
      {
        v16 = 13;
        v17 = -536854078;
        v18 = v56;
LABEL_63:
        v5 = 0LL;
        Compartment = v60;
        goto LABEL_40;
      }
      v61 = v73[15];
      v64 = v7 + 24;
      v38 = ExAllocatePool2(64LL, v7 + 24, 543503945LL);
      v40 = v38;
      v62 = v38;
      if ( v38 )
      {
        v41 = 0;
        if ( (_BYTE)NewIrql )
        {
          *(_QWORD *)v38 = 40LL;
          *(_DWORD *)(v38 + 8) = *(_DWORD *)(a2 + 24);
          *(_DWORD *)(v38 + 12) = 32;
          v41 = *(_DWORD *)v38;
          *(_WORD *)(v38 + 17) = 2;
          *(_BYTE *)(v38 + 19) = 1;
          *(_OWORD *)(v38 + 24) = *(_OWORD *)(v6 + 18);
          v54 = *(_QWORD *)(*(_QWORD *)v61 + 16LL);
          v55 = *(_QWORD *)v54;
          v63 = *(_QWORD *)v54;
          NewIrql = *(_DWORD *)(v54 + 8);
          IN6_UNCANONICALIZE_SCOPE_ID(v55, &NewIrql);
        }
        v42 = (unsigned __int16)v77;
        if ( (_WORD)v77 )
        {
          v49 = v41;
          *(_QWORD *)(v41 + v40) = ((unsigned int)SpinLock & 0xFFFFFFF8) + 16LL;
          *(_DWORD *)(v41 + v40 + 8) = *(_DWORD *)(a2 + 24);
          *(_DWORD *)(v41 + v40 + 12) = 1;
          v41 += *(_DWORD *)(v41 + v40);
          memmove((void *)(v40 + 16 + v49), Src, v42);
          v40 = v62;
        }
        if ( *((_BYTE *)v6 + 52) )
        {
          *(_QWORD *)(v41 + v40) = 24LL;
          *(_DWORD *)(v41 + v40 + 8) = *(_DWORD *)(a2 + 24);
          *(_DWORD *)(v41 + v40 + 12) = 21;
          *(_DWORD *)(v41 + v40 + 16) = *((unsigned __int8 *)v6 + 52);
        }
        *(_OWORD *)(v4 + 88) = *(_OWORD *)v66;
        *(_OWORD *)(v4 + 104) = *(_OWORD *)(v66 + 16);
        *(_OWORD *)(v4 + 168) = *(_OWORD *)v6;
        *(_OWORD *)(v4 + 184) = *((_OWORD *)v6 + 1);
        *(_OWORD *)(v4 + 200) = *((_OWORD *)v6 + 2);
        *(_OWORD *)(v4 + 216) = *((_OWORD *)v6 + 3);
        *(_OWORD *)(v4 + 232) = *((_OWORD *)v6 + 4);
        *(_QWORD *)(v4 + 248) = *((_QWORD *)v6 + 10);
        *(_DWORD *)(v4 + 120) = 259;
        SpinLock = (PKSPIN_LOCK)(a2 + 20048);
        v43 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 20048));
        LOBYTE(NewIrql) = v43;
        v77 = a2 + 19936;
        if ( !IppFindEchoRequest(a2 + 19936, v44, (_DWORD *)v66) )
        {
          v16 = 44;
          v17 = -536850433;
          IppInsertEchoRequest(v77, v45, v4);
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v4 + 8)) <= 1 )
            __fastfail(0xEu);
          *(LARGE_INTEGER *)(v4 + 80) = KeQueryPerformanceCounter(0LL);
          v46 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
          v47 = v76;
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v76 + 20064));
          v48 = IppMillisecondsToTicks(v6[7]);
          IppStartEchoRequestTimer(v47, v4, v46 / 0x1F4, v48);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v47 + 20064));
          KeReleaseSpinLockFromDpcLevel(SpinLock);
          KeReleaseSpinLock((PKSPIN_LOCK)v4, NewIrql);
          v74[0] = v56;
          LOBYTE(v74[26]) = 0x80;
          LOWORD(v74[7]) = 58;
          LODWORD(v74[17]) = v6[12];
          v74[18] = v63;
          v74[4] = v61;
          v5 = (void *)v62;
          v74[10] = v62;
          LODWORD(v74[9]) = v64;
          IppSendControl(0, v47, v74);
          v15 = 0;
          goto LABEL_77;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 20048), v43);
        v15 = -1073741270;
        v16 = 36;
        v17 = -536854076;
      }
      else
      {
        if ( byte_140236823 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v39,
            L"IPv6 echo ancillary data (IPNG)");
        v15 = -1073741670;
        v16 = 35;
        v17 = -536854077;
      }
      v5 = (void *)v62;
LABEL_77:
      v18 = v56;
      v19 = (_QWORD *)v61;
      Compartment = v60;
      goto LABEL_41;
    }
    v16 = 0;
    v17 = -536854086;
    v5 = 0LL;
LABEL_81:
    v15 = -1073741811;
    goto LABEL_39;
  }
  v22 = IoAllocateMdl(*((PVOID *)v6 + 4), *((unsigned __int16 *)v6 + 20), 0, 1u, 0LL);
  v24 = v22;
  v69 = v22;
  if ( v22 )
  {
    MmProbeAndLockPages(v22, 1, IoReadAccess);
    v59 = 1;
    if ( (v24->MdlFlags & 5) != 0 )
      v21 = v24->MappedSystemVa;
    else
      v21 = MmMapLockedPagesSpecifyCache(v24, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = v21;
    v72 = v21;
    if ( !v21 )
    {
      v15 = -1073741670;
      v16 = 35;
      v17 = -536854089;
      v5 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      Compartment = 0LL;
      goto LABEL_41;
    }
    LOWORD(v77) = *((_WORD *)v6 + 20);
    v7 = (((unsigned __int16)v77 + 7) & 0xFFFFFFF8) + 16;
    goto LABEL_12;
  }
  if ( byte_140236823 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v23,
      L"IPv6 echo options MDL (IPNG)");
  v15 = -1073741801;
  v16 = 35;
  v17 = -536854090;
  v5 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  Compartment = 0LL;
LABEL_41:
  if ( v15 < 0 )
  {
    if ( (byte_14023682B & 4) != 0 || byte_140231D10 )
    {
      v50 = 0;
      if ( v19 )
      {
        v51 = **(_QWORD **)(*v19 + 16LL);
        v52 = *(_DWORD **)(*v19 + 8LL);
        v53 = (void *)v19[2];
      }
      else
      {
        v52 = 0LL;
        if ( v6 )
        {
          v51 = (__int64)(v6 + 14);
          v53 = v6 + 18;
        }
        else
        {
          v51 = 0LL;
          v53 = 0LL;
        }
      }
      if ( Compartment )
        v50 = *Compartment;
      LogIcmpSendDrop(v76, 128, BYTE1(v74[26]), v16, v15, v50, v51, v53, v52, v18, 0, v17);
    }
    if ( v56 )
    {
      *(_DWORD *)(v56 + 140) = v15;
      *(_DWORD *)(v4 + 68) |= 2u;
      NetioDereferenceNetBufferList(v56, 0LL);
    }
    else
    {
      if ( Mdl )
      {
        if ( v57 )
          MmUnlockPages(Mdl);
        IoFreeMdl(Mdl);
      }
      if ( v4 )
        IppDereferenceEchoRequest((PVOID)v4);
    }
  }
  if ( v61 )
    IppDereferencePath(v61);
  if ( MemoryDescriptorList )
  {
    if ( v58 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( v69 )
  {
    if ( v59 )
      MmUnlockPages(v69);
    IoFreeMdl(v69);
  }
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  return (unsigned int)v15;
}
