/*
 * XREFs of Ipv4SetEchoRequestCreate
 * Callers:
 *     Ipv4SetAllEchoRequestParameters
 * Callees:
 *     _IppDereferencePath
 *     IppAllocateNetBufferListForEcho
 *     IppDereferenceEchoRequest
 *     IppFindEchoRequest
 *     IppGetCompartment
 *     IppInsertEchoRequest
 *     IppJoinPath
 *     IppMillisecondsToTicks
 *     IppSendControl
 *     IppStartEchoRequestTimer
 *     LogIcmpSendDrop
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 *     NdisGetCurrentThreadCompartmentId
 *     NetioRetreatNetBuffer
 */

__int64 __fastcall Ipv4SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  void *v5; // r13
  unsigned int *v6; // r12
  unsigned int v7; // r14d
  _MDL *v8; // rax
  __int64 v9; // r8
  _MDL *v10; // rbx
  PVOID MappedSystemVa; // rax
  _MDL *v12; // rax
  __int64 v13; // r8
  _MDL *v14; // rbx
  int v15; // ebx
  int v16; // r14d
  int v17; // r15d
  __int64 v18; // r9
  _QWORD *v19; // r8
  PVOID v20; // rax
  _MDL *v21; // rax
  __int64 v22; // r8
  _MDL *v23; // rbx
  KSPIN_LOCK *Pool2; // rax
  __int64 v25; // r8
  unsigned __int16 v26; // r10
  unsigned int v27; // r8d
  _MDL *v28; // rdi
  _MDL *v29; // rdi
  unsigned int v31; // r9d
  unsigned int v32; // r8d
  ULONG v33; // ecx
  __int64 NetBufferListForEcho; // rax
  unsigned int v35; // eax
  unsigned __int32 v36; // eax
  unsigned int v37; // eax
  __int64 v38; // r8
  _DWORD *v39; // r9
  unsigned int v40; // ebx
  __int64 v41; // rcx
  _DWORD *v42; // rax
  KIRQL v43; // r14
  __int64 v44; // rdx
  __int64 v45; // rdx
  int v46; // eax
  int v47; // r11d
  __int64 v48; // r10
  _DWORD *v49; // rax
  void *v50; // r12
  _MDL *v51; // r14
  __int64 v52; // [rsp+60h] [rbp-258h]
  char v53; // [rsp+68h] [rbp-250h]
  char v54; // [rsp+69h] [rbp-24Fh]
  char v55; // [rsp+6Ah] [rbp-24Eh]
  __int64 v56; // [rsp+78h] [rbp-240h]
  _DWORD *v57; // [rsp+80h] [rbp-238h]
  KSPIN_LOCK *SpinLock; // [rsp+88h] [rbp-230h]
  unsigned int *v59; // [rsp+90h] [rbp-228h]
  void *Src; // [rsp+98h] [rbp-220h]
  _QWORD *Compartment; // [rsp+A8h] [rbp-210h]
  __int128 v62; // [rsp+B0h] [rbp-208h] BYREF
  _DWORD *v63; // [rsp+C0h] [rbp-1F8h]
  PMDL Mdl; // [rsp+C8h] [rbp-1F0h]
  PMDL MemoryDescriptorList; // [rsp+D0h] [rbp-1E8h]
  PMDL v66; // [rsp+D8h] [rbp-1E0h]
  unsigned int v67; // [rsp+E0h] [rbp-1D8h]
  _QWORD v68[3]; // [rsp+E8h] [rbp-1D0h] BYREF
  _QWORD v69[20]; // [rsp+100h] [rbp-1B8h] BYREF
  _QWORD v70[35]; // [rsp+1A0h] [rbp-118h] BYREF
  unsigned __int16 NewIrql; // [rsp+2C0h] [rbp+8h]
  KIRQL NewIrqla; // [rsp+2C0h] [rbp+8h]
  unsigned __int16 v74; // [rsp+2D0h] [rbp+18h]
  __int64 v75; // [rsp+2D0h] [rbp+18h]
  unsigned int v76; // [rsp+2D8h] [rbp+20h]

  v4 = 0LL;
  v54 = 0;
  v55 = 0;
  v53 = 0;
  MemoryDescriptorList = 0LL;
  v66 = 0LL;
  Mdl = 0LL;
  v5 = 0LL;
  v52 = 0LL;
  v68[0] = 0LL;
  Compartment = 0LL;
  v62 = 0LL;
  memset(v70, 0, 0xD8uLL);
  v56 = 0LL;
  memset(v69, 0, sizeof(v69));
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
  v63 = *(_DWORD **)(a1 + 16);
  if ( v63[2] != (unsigned int)PsGetCurrentProcessId() )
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
      if ( unk_140236823 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v9,
          L"IPv4 echo data MDL (IPNG)");
      }
      v15 = -1073741801;
      v16 = 35;
      v17 = -536854145;
      v5 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      goto LABEL_40;
    }
    MmProbeAndLockPages(v8, 1, IoReadAccess);
    v54 = 1;
    if ( (v10->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = v10->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(v10, 0, MmCached, 0LL, 0, 0x40000010u);
    }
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
      if ( unk_140236823 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v13,
          L"IPv4 echo reply MDL (IPNG)");
      }
      v15 = -1073741801;
      v16 = 35;
      v17 = -536854141;
      v5 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      goto LABEL_40;
    }
    MmProbeAndLockPages(v12, 1, IoWriteAccess);
    v53 = 1;
    DWORD2(v62) = NdisGetCurrentThreadCompartmentId();
    Compartment = IppGetCompartment(a2, (__int64)&v62);
    if ( Compartment )
    {
      Pool2 = (KSPIN_LOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xE8uLL, ' e4I');
      v4 = (__int64)Pool2;
      SpinLock = Pool2;
      if ( !Pool2 )
      {
        if ( unk_140236823 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v25,
            L"IPv4 echo request (IPNG)");
        }
        v15 = -1073741670;
        v16 = 35;
        v17 = -536854138;
        v5 = 0LL;
        goto LABEL_38;
      }
      Pool2[1] = 1LL;
      RtlInitializeTimerWheelEntry(0LL, (__int64)(Pool2 + 4), 0LL, 0LL);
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
        v74 = 8;
        v7 += 24;
        *(_QWORD *)&v62 = 4LL;
      }
      else
      {
        v26 = 0;
        v74 = 0;
        *(_QWORD *)&v62 = 0LL;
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
      NetBufferListForEcho = IppAllocateNetBufferListForEcho(v33, (__int64)Ipv4SendEchoRequestComplete, v4);
      v18 = NetBufferListForEcho;
      v52 = NetBufferListForEcho;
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
        NetioRetreatNetBuffer(*(_NET_BUFFER **)(NetBufferListForEcho + 8), *v6, 0);
        RtlCopyBufferToMdl(
          *((_QWORD *)v6 + 1),
          *(_QWORD *)(*(_QWORD *)(v52 + 8) + 8LL),
          *(unsigned int *)(*(_QWORD *)(v52 + 8) + 16LL),
          *v6,
          (__int64)v68);
      }
      v35 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 20076));
      if ( v35 < 0x10000 )
      {
        _InterlockedAdd((volatile signed __int32 *)(a2 + 20076), 0x10000u);
        v35 += 0x10000;
      }
      v36 = _byteswap_ulong(v35);
      *(_DWORD *)(v4 + 64) = v36;
      HIDWORD(v70[26]) = v36;
      v59 = v6 + 16;
      v69[0] = *(_QWORD *)(v4 + 56);
      v69[8] = v6 + 16;
      LODWORD(v69[7]) = v6[12];
      if ( v6[15] )
      {
        LODWORD(v69[10]) = v6[11];
        v69[11] = v6 + 15;
      }
      v69[16] = *(_QWORD *)(a2 + 640);
      v69[17] = 0LL;
      LODWORD(v69[19]) = 1;
      BYTE4(v69[19]) = 8;
      v15 = IppJoinPath(a2, (__int64)v69);
      if ( v15 < 0 )
      {
        v16 = 13;
        v17 = -536854130;
        v5 = 0LL;
        v18 = v52;
        goto LABEL_39;
      }
      v56 = v69[15];
      v37 = v7 + 24;
      if ( !*((_BYTE *)v6 + 56) )
      {
        v37 = v7;
      }
      v76 = v37 + 24;
      v39 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v37 + 24, ' e4I');
      v57 = v39;
      if ( v39 )
      {
        v40 = 0;
        if ( v74 )
        {
          *(_QWORD *)v39 = v74 | 0x10LL;
          v39[2] = *(_DWORD *)(a2 + 24);
          v39[3] = 1;
          v40 = *v39;
          v39[4] = 134710017;
          *(_DWORD *)((char *)v39 + (_QWORD)v62 + 16) = v6[16];
          v59 = **(unsigned int ***)(*(_QWORD *)v56 + 16LL);
        }
        if ( NewIrql )
        {
          *(_QWORD *)v39 = ((NewIrql + 7) & 0xFFFFFFF8) + 16LL;
          v39[2] = *(_DWORD *)(a2 + 24);
          v39[3] = 1;
          v40 = ((NewIrql + 7) & 0xFFFFFFF8) + 16;
          memmove(v39 + 4, Src, NewIrql);
          v39 = v57;
        }
        if ( *((_BYTE *)v6 + 56) )
        {
          v41 = v40;
          *(_QWORD *)((char *)v39 + v40) = 24LL;
          *(_DWORD *)((char *)v39 + v40 + 8) = *(_DWORD *)(a2 + 24);
          *(_DWORD *)((char *)v39 + v40 + 12) = 14;
          v40 += 24;
          *(_DWORD *)((char *)v39 + v41 + 16) = 1;
        }
        *(_QWORD *)((char *)v39 + v40) = 24LL;
        *(_DWORD *)((char *)v39 + v40 + 8) = *(_DWORD *)(a2 + 24);
        *(_DWORD *)((char *)v39 + v40 + 12) = 21;
        *(_DWORD *)((char *)v39 + v40 + 16) = *((unsigned __int8 *)v6 + 52);
        v42 = v63;
        *(_OWORD *)(v4 + 88) = *(_OWORD *)v63;
        *(_OWORD *)(v4 + 104) = *((_OWORD *)v42 + 1);
        *(_OWORD *)(v4 + 160) = *(_OWORD *)v6;
        *(_OWORD *)(v4 + 176) = *((_OWORD *)v6 + 1);
        *(_OWORD *)(v4 + 192) = *((_OWORD *)v6 + 2);
        *(_OWORD *)(v4 + 208) = *((_OWORD *)v6 + 3);
        *(_QWORD *)(v4 + 224) = *((_QWORD *)v6 + 8);
        *(_DWORD *)(v4 + 120) = 259;
        *(_QWORD *)&v62 = a2 + 20048;
        v43 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 20048));
        NewIrqla = v43;
        v75 = a2 + 19936;
        if ( !IppFindEchoRequest(a2 + 19936, v44, v63) )
        {
          v16 = 44;
          v17 = -536850433;
          IppInsertEchoRequest(v75, v45, v4);
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v4 + 8)) <= 1 )
          {
            __fastfail(0xEu);
          }
          *(LARGE_INTEGER *)(v4 + 80) = KeQueryPerformanceCounter(0LL);
          KeAcquireSpinLockAtDpcLevel(SpinLock);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 20064));
          v46 = IppMillisecondsToTicks(v6[7]);
          v4 = (__int64)SpinLock;
          IppStartEchoRequestTimer(
            a2,
            (__int64)SpinLock,
            *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
            v46);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 20064));
          KeReleaseSpinLockFromDpcLevel(SpinLock);
          KeReleaseSpinLock((PKSPIN_LOCK)v62, NewIrqla);
          v70[0] = v52;
          LOBYTE(v70[26]) = 8;
          LOWORD(v70[7]) = 1;
          LODWORD(v70[17]) = v6[12];
          v70[18] = v59;
          v70[4] = v56;
          v5 = v57;
          v70[10] = v57;
          LODWORD(v70[9]) = v76;
          IppSendControl(0, a2, (__int64)v70);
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
        if ( unk_140236823 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v38,
            L"IPv4 echo ancillary data (IPNG)");
        }
        v15 = -1073741670;
        v16 = 35;
        v17 = -536854129;
      }
      v5 = v57;
LABEL_74:
      v18 = v52;
      v19 = (_QWORD *)v56;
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
  v66 = v21;
  if ( v21 )
  {
    MmProbeAndLockPages(v21, 1, IoReadAccess);
    v55 = 1;
    if ( (v23->MdlFlags & 5) != 0 )
    {
      v20 = v23->MappedSystemVa;
    }
    else
    {
      v20 = MmMapLockedPagesSpecifyCache(v23, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    Src = v20;
    v68[1] = v20;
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
    v67 = v7;
    goto LABEL_12;
  }
  if ( unk_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v22,
      L"IPv4 echo options MDL (IPNG)");
  }
  v15 = -1073741801;
  v16 = 35;
  v17 = -536854143;
  v5 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
LABEL_40:
  if ( v15 < 0 )
  {
    if ( (unk_14023682B & 4) != 0 || byte_140231D10 )
    {
      LOBYTE(v47) = 0;
      if ( v19 )
      {
        v48 = **(_QWORD **)(*v19 + 16LL);
        v49 = *(_DWORD **)(*v19 + 8LL);
        v50 = (void *)v19[2];
      }
      else
      {
        v49 = 0LL;
        if ( v6 )
        {
          v48 = (__int64)(v6 + 15);
          v50 = v6 + 16;
        }
        else
        {
          v48 = 0LL;
          v50 = 0LL;
        }
      }
      if ( Compartment )
      {
        v47 = *(_DWORD *)Compartment;
      }
      LogIcmpSendDrop(a2, 8, SBYTE1(v70[26]), v16, v15, v47, v48, v50, v49, v18, 0, v17);
    }
    if ( v52 )
    {
      *(_DWORD *)(v52 + 140) = v15;
      *(_DWORD *)(v4 + 68) |= 2u;
      NetioDereferenceNetBufferList(v52, 0LL);
    }
    else
    {
      v51 = Mdl;
      if ( Mdl )
      {
        if ( v53 )
        {
          MmUnlockPages(Mdl);
        }
        IoFreeMdl(v51);
      }
      if ( v4 )
      {
        IppDereferenceEchoRequest((PVOID)v4);
      }
    }
  }
  if ( v56 )
  {
    IppDereferencePath(v56);
  }
  v28 = MemoryDescriptorList;
  if ( MemoryDescriptorList )
  {
    if ( v54 )
    {
      MmUnlockPages(MemoryDescriptorList);
    }
    IoFreeMdl(v28);
  }
  v29 = v66;
  if ( v66 )
  {
    if ( v55 )
    {
      MmUnlockPages(v66);
    }
    IoFreeMdl(v29);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  return (unsigned int)v15;
}
