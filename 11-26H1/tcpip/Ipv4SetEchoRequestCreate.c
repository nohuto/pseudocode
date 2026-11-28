/*
 * XREFs of Ipv4SetEchoRequestCreate @ 0x140028810
 * Callers:
 *     Ipv4SetAllEchoRequestParameters @ 0x140029740 (Ipv4SetAllEchoRequestParameters.c)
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
 *     IppGetCompartment @ 0x1400B5B30 (IppGetCompartment.c)
 *     IppDereferenceEchoRequest @ 0x1400F9BFC (IppDereferenceEchoRequest.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall Ipv4SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  void *v5; // r13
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
  PVOID v20; // rax
  struct _MDL *v21; // rax
  __int64 v22; // r8
  struct _MDL *v23; // rbx
  __int64 Pool2; // rax
  __int64 v25; // r8
  unsigned __int16 v26; // r10
  unsigned int v27; // r8d
  struct _MDL *v28; // rdi
  struct _MDL *v29; // rdi
  unsigned int v31; // r9d
  unsigned int v32; // r8d
  ULONG v33; // ecx
  __int64 NetBufferListForEcho; // rax
  unsigned int v35; // eax
  unsigned __int32 v36; // eax
  unsigned int v37; // eax
  __int64 v38; // r8
  __int64 v39; // r9
  unsigned int v40; // ebx
  __int64 v41; // rcx
  __int64 v42; // rax
  KIRQL v43; // r14
  __int64 v44; // rdx
  __int64 v45; // rdx
  unsigned __int64 v46; // rdi
  unsigned int v47; // eax
  unsigned __int64 v48; // r8
  int v49; // r11d
  __int64 v50; // r10
  _DWORD *v51; // rax
  void *v52; // r12
  struct _MDL *v53; // r14
  __int64 v54; // [rsp+60h] [rbp-258h]
  char v55; // [rsp+68h] [rbp-250h]
  char v56; // [rsp+69h] [rbp-24Fh]
  char v57; // [rsp+6Ah] [rbp-24Eh]
  __int64 v58; // [rsp+78h] [rbp-240h]
  __int64 v59; // [rsp+80h] [rbp-238h]
  KSPIN_LOCK *SpinLock; // [rsp+88h] [rbp-230h]
  __int64 v61; // [rsp+90h] [rbp-228h]
  void *Src; // [rsp+98h] [rbp-220h]
  int *Compartment; // [rsp+A8h] [rbp-210h]
  __int128 v64; // [rsp+B0h] [rbp-208h] BYREF
  __int64 v65; // [rsp+C0h] [rbp-1F8h]
  PMDL Mdl; // [rsp+C8h] [rbp-1F0h]
  PMDL MemoryDescriptorList; // [rsp+D0h] [rbp-1E8h]
  PMDL v68; // [rsp+D8h] [rbp-1E0h]
  unsigned int v69; // [rsp+E0h] [rbp-1D8h]
  _QWORD v70[3]; // [rsp+E8h] [rbp-1D0h] BYREF
  _QWORD v71[20]; // [rsp+100h] [rbp-1B8h] BYREF
  __int64 v72[35]; // [rsp+1A0h] [rbp-118h] BYREF
  unsigned __int16 NewIrql; // [rsp+2C0h] [rbp+8h]
  KIRQL NewIrqla; // [rsp+2C0h] [rbp+8h]
  unsigned __int16 v76; // [rsp+2D0h] [rbp+18h]
  __int64 v77; // [rsp+2D0h] [rbp+18h]
  unsigned int v78; // [rsp+2D8h] [rbp+20h]

  v4 = 0LL;
  v56 = 0;
  v57 = 0;
  v55 = 0;
  MemoryDescriptorList = 0LL;
  v68 = 0LL;
  Mdl = 0LL;
  v5 = 0LL;
  v54 = 0LL;
  v70[0] = 0LL;
  Compartment = 0LL;
  v64 = 0LL;
  memset(v72, 0, 0xD8uLL);
  v58 = 0LL;
  memset(v71, 0, sizeof(v71));
  v6 = *(unsigned int **)(a1 + 32);
  if ( !v6 )
  {
    v16 = 0;
    v17 = -536854149;
    goto LABEL_88;
  }
  if ( !v6[7] )
  {
    v16 = 0;
    v17 = -536854148;
    goto LABEL_88;
  }
  v65 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v65 + 8) != (unsigned int)PsGetCurrentProcessId() )
  {
    v16 = 0;
    v17 = -536854147;
    goto LABEL_88;
  }
  if ( !*((_QWORD *)v6 + 2) || (Src = 0LL, v7 = 0, NewIrql = 0, v6[6] > v6[1]) )
  {
    v16 = 15;
    v17 = -536854146;
    goto LABEL_88;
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
          L"IPv4 echo data MDL (IPNG)");
      v15 = -1073741801;
      v16 = 35;
      v17 = -536854145;
      v5 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      goto LABEL_40;
    }
    MmProbeAndLockPages(v8, 1, IoReadAccess);
    v56 = 1;
    if ( (v10->MdlFlags & 5) != 0 )
      MappedSystemVa = v10->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(v10, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !MappedSystemVa )
    {
      v15 = -1073741670;
      v16 = 35;
      v17 = -536854144;
      v5 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      goto LABEL_40;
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
          L"IPv4 echo reply MDL (IPNG)");
      v15 = -1073741801;
      v16 = 35;
      v17 = -536854141;
      v5 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      goto LABEL_40;
    }
    MmProbeAndLockPages(v12, 1, IoWriteAccess);
    v55 = 1;
    DWORD2(v64) = NdisGetCurrentThreadCompartmentId();
    Compartment = (int *)IppGetCompartment(a2, &v64);
    if ( Compartment )
    {
      Pool2 = ExAllocatePool2(64LL, 232LL, 543503433LL);
      v4 = Pool2;
      SpinLock = (KSPIN_LOCK *)Pool2;
      if ( !Pool2 )
      {
        if ( byte_140236823 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v25,
            L"IPv4 echo request (IPNG)");
        v15 = -1073741670;
        v16 = 35;
        v17 = -536854138;
        v5 = 0LL;
        goto LABEL_38;
      }
      *(_QWORD *)(Pool2 + 8) = 1LL;
      RtlInitializeTimerWheelEntry(0LL, Pool2 + 32, 0LL, 0LL);
      *(_QWORD *)(v4 + 24) = v4 + 16;
      *(_QWORD *)(v4 + 16) = v4 + 16;
      KeInitializeSpinLock((PKSPIN_LOCK)v4);
      *(_QWORD *)(v4 + 56) = Compartment;
      *(_QWORD *)(v4 + 72) = v14;
      if ( *((_BYTE *)v6 + 53) )
      {
        if ( Src )
        {
          v15 = -1073741811;
          v17 = -536854137;
          goto LABEL_37;
        }
        v26 = 8;
        v76 = 8;
        v7 += 24;
        *(_QWORD *)&v64 = 4LL;
      }
      else
      {
        v26 = 0;
        v76 = 0;
        *(_QWORD *)&v64 = 0LL;
      }
      v27 = *v6 + 8;
      if ( v27 < *v6 )
      {
        v15 = -1073741675;
        v17 = -536854136;
LABEL_37:
        v16 = 0;
        v5 = 0LL;
LABEL_38:
        v18 = 0LL;
LABEL_39:
        v19 = 0LL;
        goto LABEL_40;
      }
      v31 = *v6 + ((NewIrql + 3) & 0xFFFFFFFC);
      if ( v31 + 8 < v27 )
      {
        v15 = -1073741675;
        v17 = -536854135;
        goto LABEL_37;
      }
      v32 = v31 + v26;
      if ( v32 + 8 < v31 + 8 )
      {
        v15 = -1073741675;
        v17 = -536854134;
        goto LABEL_37;
      }
      v33 = v32 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL) + 8;
      if ( v33 < v32 + 8 )
      {
        v15 = -1073741675;
        v17 = -536854133;
        goto LABEL_37;
      }
      NetBufferListForEcho = IppAllocateNetBufferListForEcho(v33);
      v18 = NetBufferListForEcho;
      v54 = NetBufferListForEcho;
      if ( !NetBufferListForEcho )
      {
        v15 = -1073741670;
        v16 = 35;
        v17 = -536854132;
        v5 = 0LL;
        goto LABEL_39;
      }
      if ( *v6 )
      {
        NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v6, 0);
        RtlCopyBufferToMdl(
          *((_QWORD *)v6 + 1),
          *(_QWORD *)(*(_QWORD *)(v54 + 8) + 8LL),
          *(unsigned int *)(*(_QWORD *)(v54 + 8) + 16LL),
          *v6,
          v70);
      }
      v35 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 20076));
      if ( v35 < 0x10000 )
      {
        _InterlockedAdd((volatile signed __int32 *)(a2 + 20076), 0x10000u);
        v35 += 0x10000;
      }
      v36 = _byteswap_ulong(v35);
      *(_DWORD *)(v4 + 64) = v36;
      HIDWORD(v72[26]) = v36;
      v61 = (__int64)(v6 + 16);
      v71[0] = *(_QWORD *)(v4 + 56);
      v71[8] = v6 + 16;
      LODWORD(v71[7]) = v6[12];
      if ( v6[15] )
      {
        LODWORD(v71[10]) = v6[11];
        v71[11] = v6 + 15;
      }
      v71[16] = *(_QWORD *)(a2 + 640);
      v71[17] = 0LL;
      LODWORD(v71[19]) = 1;
      BYTE4(v71[19]) = 8;
      v15 = IppJoinPath(a2, v71);
      if ( v15 < 0 )
      {
        v16 = 13;
        v17 = -536854130;
        v5 = 0LL;
        v18 = v54;
        goto LABEL_39;
      }
      v58 = v71[15];
      v37 = v7 + 24;
      if ( !*((_BYTE *)v6 + 56) )
        v37 = v7;
      v78 = v37 + 24;
      v39 = ExAllocatePool2(64LL, v37 + 24, 543503433LL);
      v59 = v39;
      if ( v39 )
      {
        v40 = 0;
        if ( v76 )
        {
          *(_QWORD *)v39 = v76 | 0x10LL;
          *(_DWORD *)(v39 + 8) = *(_DWORD *)(a2 + 24);
          *(_DWORD *)(v39 + 12) = 1;
          v40 = *(_DWORD *)v39;
          *(_DWORD *)(v39 + 16) = 134710017;
          *(_DWORD *)(v64 + v39 + 16) = v6[16];
          v61 = **(_QWORD **)(*(_QWORD *)v58 + 16LL);
        }
        if ( NewIrql )
        {
          *(_QWORD *)v39 = ((NewIrql + 7) & 0xFFFFFFF8) + 16LL;
          *(_DWORD *)(v39 + 8) = *(_DWORD *)(a2 + 24);
          *(_DWORD *)(v39 + 12) = 1;
          v40 = ((NewIrql + 7) & 0xFFFFFFF8) + 16;
          memmove((void *)(v39 + 16), Src, NewIrql);
          v39 = v59;
        }
        if ( *((_BYTE *)v6 + 56) )
        {
          v41 = v40;
          *(_QWORD *)(v40 + v39) = 24LL;
          *(_DWORD *)(v40 + v39 + 8) = *(_DWORD *)(a2 + 24);
          *(_DWORD *)(v40 + v39 + 12) = 14;
          v40 += 24;
          *(_DWORD *)(v41 + v39 + 16) = 1;
        }
        *(_QWORD *)(v40 + v39) = 24LL;
        *(_DWORD *)(v40 + v39 + 8) = *(_DWORD *)(a2 + 24);
        *(_DWORD *)(v40 + v39 + 12) = 21;
        *(_DWORD *)(v40 + v39 + 16) = *((unsigned __int8 *)v6 + 52);
        v42 = v65;
        *(_OWORD *)(v4 + 88) = *(_OWORD *)v65;
        *(_OWORD *)(v4 + 104) = *(_OWORD *)(v42 + 16);
        *(_OWORD *)(v4 + 160) = *(_OWORD *)v6;
        *(_OWORD *)(v4 + 176) = *((_OWORD *)v6 + 1);
        *(_OWORD *)(v4 + 192) = *((_OWORD *)v6 + 2);
        *(_OWORD *)(v4 + 208) = *((_OWORD *)v6 + 3);
        *(_QWORD *)(v4 + 224) = *((_QWORD *)v6 + 8);
        *(_DWORD *)(v4 + 120) = 259;
        *(_QWORD *)&v64 = a2 + 20048;
        v43 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 20048));
        NewIrqla = v43;
        v77 = a2 + 19936;
        if ( !IppFindEchoRequest(a2 + 19936, v44, v65) )
        {
          v16 = 44;
          v17 = -536850433;
          IppInsertEchoRequest(v77, v45, v4);
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v4 + 8)) <= 1 )
            __fastfail(0xEu);
          *(LARGE_INTEGER *)(v4 + 80) = KeQueryPerformanceCounter(0LL);
          v46 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
          KeAcquireSpinLockAtDpcLevel(SpinLock);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 20064));
          v47 = IppMillisecondsToTicks(v6[7]);
          v48 = v46 / 0x1F4;
          v4 = (__int64)SpinLock;
          IppStartEchoRequestTimer(a2, SpinLock, v48, v47);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 20064));
          KeReleaseSpinLockFromDpcLevel(SpinLock);
          KeReleaseSpinLock((PKSPIN_LOCK)v64, NewIrqla);
          v72[0] = v54;
          LOBYTE(v72[26]) = 8;
          LOWORD(v72[7]) = 1;
          LODWORD(v72[17]) = v6[12];
          v72[18] = v61;
          v72[4] = v58;
          v5 = (void *)v59;
          v72[10] = v59;
          LODWORD(v72[9]) = v78;
          IppSendControl(0, a2, v72);
          v15 = 0;
          goto LABEL_74;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 20048), v43);
        v15 = -1073741270;
        v16 = 36;
        v17 = -536854128;
      }
      else
      {
        if ( byte_140236823 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v38,
            L"IPv4 echo ancillary data (IPNG)");
        v15 = -1073741670;
        v16 = 35;
        v17 = -536854129;
      }
      v5 = (void *)v59;
LABEL_74:
      v18 = v54;
      v19 = (_QWORD *)v58;
      goto LABEL_40;
    }
    v16 = 0;
    v17 = -536854139;
    v5 = 0LL;
LABEL_88:
    v15 = -1073741811;
    goto LABEL_38;
  }
  v21 = IoAllocateMdl(*((PVOID *)v6 + 4), *((unsigned __int16 *)v6 + 20), 0, 1u, 0LL);
  v23 = v21;
  v68 = v21;
  if ( v21 )
  {
    MmProbeAndLockPages(v21, 1, IoReadAccess);
    v57 = 1;
    if ( (v23->MdlFlags & 5) != 0 )
      v20 = v23->MappedSystemVa;
    else
      v20 = MmMapLockedPagesSpecifyCache(v23, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = v20;
    v70[1] = v20;
    if ( !v20 )
    {
      v15 = -1073741670;
      v16 = 35;
      v17 = -536854142;
      v5 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      goto LABEL_40;
    }
    NewIrql = *((_WORD *)v6 + 20);
    v7 = ((NewIrql + 7) & 0xFFFFFFF8) + 16;
    v69 = v7;
    goto LABEL_12;
  }
  if ( byte_140236823 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v22,
      L"IPv4 echo options MDL (IPNG)");
  v15 = -1073741801;
  v16 = 35;
  v17 = -536854143;
  v5 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
LABEL_40:
  if ( v15 < 0 )
  {
    if ( (byte_14023682B & 4) != 0 || byte_140231D10 )
    {
      v49 = 0;
      if ( v19 )
      {
        v50 = **(_QWORD **)(*v19 + 16LL);
        v51 = *(_DWORD **)(*v19 + 8LL);
        v52 = (void *)v19[2];
      }
      else
      {
        v51 = 0LL;
        if ( v6 )
        {
          v50 = (__int64)(v6 + 15);
          v52 = v6 + 16;
        }
        else
        {
          v50 = 0LL;
          v52 = 0LL;
        }
      }
      if ( Compartment )
        v49 = *Compartment;
      LogIcmpSendDrop(a2, 8, BYTE1(v72[26]), v16, v15, v49, v50, v52, v51, v18, 0, v17);
    }
    if ( v54 )
    {
      *(_DWORD *)(v54 + 140) = v15;
      *(_DWORD *)(v4 + 68) |= 2u;
      NetioDereferenceNetBufferList(v54, 0LL);
    }
    else
    {
      v53 = Mdl;
      if ( Mdl )
      {
        if ( v55 )
          MmUnlockPages(Mdl);
        IoFreeMdl(v53);
      }
      if ( v4 )
        IppDereferenceEchoRequest((PVOID)v4);
    }
  }
  if ( v58 )
    IppDereferencePath(v58);
  v28 = MemoryDescriptorList;
  if ( MemoryDescriptorList )
  {
    if ( v56 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(v28);
  }
  v29 = v68;
  if ( v68 )
  {
    if ( v57 )
      MmUnlockPages(v68);
    IoFreeMdl(v29);
  }
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  return (unsigned int)v15;
}
