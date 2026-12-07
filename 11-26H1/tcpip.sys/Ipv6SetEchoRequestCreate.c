/*
 * XREFs of Ipv6SetEchoRequestCreate
 * Callers:
 *     Ipv6SetAllEchoRequestParameters
 * Callees:
 *     _IppDereferencePath
 *     IN6_IS_ADDR_UNSPECIFIED
 *     IN6_UNCANONICALIZE_SCOPE_ID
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

__int64 __fastcall Ipv6SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  char *v5; // rdi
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
  _QWORD *Compartment; // r11
  PVOID v21; // rax
  _MDL *v22; // rax
  __int64 v23; // r8
  _MDL *v24; // rbx
  _QWORD *Pool2; // rax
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
  char *v38; // rax
  __int64 v39; // r8
  char *v40; // r11
  unsigned int v41; // ebx
  size_t v42; // rdx
  KIRQL v43; // r14
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rbx
  int v47; // eax
  __int64 v48; // rcx
  int v49; // r10d
  __int64 v50; // rdx
  _DWORD *v51; // rax
  void *v52; // r12
  __int64 v53; // rax
  const IN6_ADDR *v54; // rcx
  __int64 v55; // [rsp+60h] [rbp-268h]
  char v56; // [rsp+68h] [rbp-260h]
  char v57; // [rsp+69h] [rbp-25Fh]
  char v58; // [rsp+6Ah] [rbp-25Eh]
  _QWORD *v59; // [rsp+70h] [rbp-258h]
  __int64 v60; // [rsp+88h] [rbp-240h]
  char *v61; // [rsp+90h] [rbp-238h]
  const IN6_ADDR *v62; // [rsp+98h] [rbp-230h]
  unsigned int v63; // [rsp+A0h] [rbp-228h]
  void *Src; // [rsp+B0h] [rbp-218h]
  __int64 v65; // [rsp+B8h] [rbp-210h]
  _MDL *Mdl; // [rsp+C8h] [rbp-200h]
  _MDL *MemoryDescriptorList; // [rsp+D0h] [rbp-1F8h]
  _MDL *v68; // [rsp+D8h] [rbp-1F0h]
  __int64 v69; // [rsp+E8h] [rbp-1E0h] BYREF
  __int128 v70; // [rsp+F0h] [rbp-1D8h] BYREF
  PVOID v71; // [rsp+100h] [rbp-1C8h]
  _QWORD v72[20]; // [rsp+110h] [rbp-1B8h] BYREF
  _QWORD v73[35]; // [rsp+1B0h] [rbp-118h] BYREF
  SCOPE_ID NewIrql; // [rsp+2D0h] [rbp+8h] BYREF
  __int64 v75; // [rsp+2D8h] [rbp+10h]
  __int64 v76; // [rsp+2E0h] [rbp+18h]
  PKSPIN_LOCK SpinLock; // [rsp+2E8h] [rbp+20h]

  v75 = a2;
  v4 = 0LL;
  v57 = 0;
  v58 = 0;
  v56 = 0;
  MemoryDescriptorList = 0LL;
  v68 = 0LL;
  Mdl = 0LL;
  v5 = 0LL;
  v55 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  memset(v73, 0, 0xD8uLL);
  v60 = 0LL;
  memset(v72, 0, sizeof(v72));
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
  v65 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v65 + 8) != (unsigned int)PsGetCurrentProcessId() )
  {
    v16 = 0;
    v17 = -536854094;
    goto LABEL_80;
  }
  if ( !*((_QWORD *)v6 + 2) || (Src = 0LL, v7 = 0, LOWORD(v76) = 0, v6[6] > v6[1]) )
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
      if ( unk_140236823 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v9,
          L"IPv6 echo data MDL (IPNG)");
      }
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
    v57 = 1;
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
      if ( unk_140236823 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v13,
          L"IPv6 echo reply MDL (IPNG)");
      }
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
    v56 = 1;
    DWORD2(v70) = NdisGetCurrentThreadCompartmentId();
    Compartment = IppGetCompartment(a2, (__int64)&v70);
    v59 = Compartment;
    if ( Compartment )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x100uLL, ' e6I');
      v4 = (__int64)Pool2;
      if ( !Pool2 )
      {
        if ( unk_140236823 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v26,
            L"IPv6 echo request (IPNG)");
        }
        v15 = -1073741670;
        v16 = 35;
        v17 = -536854085;
        v5 = 0LL;
        Compartment = v59;
        goto LABEL_39;
      }
      Pool2[1] = 1LL;
      RtlInitializeTimerWheelEntry(0LL, (__int64)(Pool2 + 4), 0LL, 0LL);
      *(_QWORD *)(v4 + 24) = v4 + 16;
      *(_QWORD *)(v4 + 16) = v4 + 16;
      KeInitializeSpinLock((PKSPIN_LOCK)v4);
      Compartment = v59;
      *(_QWORD *)(v4 + 56) = v59;
      *(_QWORD *)(v4 + 72) = v14;
      v27 = *((_BYTE *)v6 + 53);
      *(_BYTE *)&NewIrql.0 = v27;
      if ( v27 )
      {
        v7 += 40;
      }
      v28 = *v6;
      v29 = *v6 + 8;
      if ( v29 < *v6 )
      {
        v17 = -536854084;
        goto LABEL_38;
      }
      LODWORD(SpinLock) = (unsigned __int16)v76 + 7;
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
      v55 = NetBufferListForEcho;
      if ( !NetBufferListForEcho )
      {
        v15 = -1073741670;
        v16 = 35;
        v17 = -536854080;
        goto LABEL_63;
      }
      if ( *v6 )
      {
        NetioRetreatNetBuffer(*(_NET_BUFFER **)(NetBufferListForEcho + 8), *v6, 0);
        RtlCopyBufferToMdl(
          *((_QWORD *)v6 + 1),
          *(_QWORD *)(*(_QWORD *)(v55 + 8) + 8LL),
          *(unsigned int *)(*(_QWORD *)(v55 + 8) + 16LL),
          *v6,
          (__int64)&v69);
      }
      v35 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 20076));
      if ( v35 < 0x10000 )
      {
        _InterlockedAdd((volatile signed __int32 *)(a2 + 20076), 0x10000u);
        v35 += 0x10000;
      }
      v36 = _byteswap_ulong(v35);
      *(_DWORD *)(v4 + 64) = v36;
      HIDWORD(v73[26]) = v36;
      v62 = (const IN6_ADDR *)(v6 + 18);
      v72[0] = *(_QWORD *)(v4 + 56);
      v72[8] = v6 + 18;
      LODWORD(v72[7]) = v6[12];
      if ( !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v6 + 14)) )
      {
        LODWORD(v72[10]) = v6[11];
        v72[11] = v37;
      }
      v72[16] = *(_QWORD *)(a2 + 4744);
      v72[17] = 0LL;
      LODWORD(v72[19]) = 58;
      BYTE4(v72[19]) = 0x80;
      v15 = IppJoinPath(a2, (__int64)v72);
      if ( v15 < 0 )
      {
        v16 = 13;
        v17 = -536854078;
        v18 = v55;
LABEL_63:
        v5 = 0LL;
        Compartment = v59;
        goto LABEL_40;
      }
      v60 = v72[15];
      v63 = v7 + 24;
      v38 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v7 + 24, ' e6I');
      v40 = v38;
      v61 = v38;
      if ( v38 )
      {
        v41 = 0;
        if ( NewIrql.0 )
        {
          *(_QWORD *)v38 = 40LL;
          *((_DWORD *)v38 + 2) = *(_DWORD *)(a2 + 24);
          *((_DWORD *)v38 + 3) = 32;
          v41 = *(_DWORD *)v38;
          *(_WORD *)(v38 + 17) = 2;
          v38[19] = 1;
          *(_OWORD *)(v38 + 24) = *(_OWORD *)(v6 + 18);
          v53 = *(_QWORD *)(*(_QWORD *)v60 + 16LL);
          v54 = *(const IN6_ADDR **)v53;
          v62 = *(const IN6_ADDR **)v53;
          NewIrql.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v53 + 8);
          IN6_UNCANONICALIZE_SCOPE_ID(v54, &NewIrql);
        }
        v42 = (unsigned __int16)v76;
        if ( (_WORD)v76 )
        {
          v48 = v41;
          *(_QWORD *)&v40[v41] = ((unsigned int)SpinLock & 0xFFFFFFF8) + 16LL;
          *(_DWORD *)&v40[v41 + 8] = *(_DWORD *)(a2 + 24);
          *(_DWORD *)&v40[v41 + 12] = 1;
          v41 += *(_DWORD *)&v40[v41];
          memmove(&v40[v48 + 16], Src, v42);
          v40 = v61;
        }
        if ( *((_BYTE *)v6 + 52) )
        {
          *(_QWORD *)&v40[v41] = 24LL;
          *(_DWORD *)&v40[v41 + 8] = *(_DWORD *)(a2 + 24);
          *(_DWORD *)&v40[v41 + 12] = 21;
          *(_DWORD *)&v40[v41 + 16] = *((unsigned __int8 *)v6 + 52);
        }
        *(_OWORD *)(v4 + 88) = *(_OWORD *)v65;
        *(_OWORD *)(v4 + 104) = *(_OWORD *)(v65 + 16);
        *(_OWORD *)(v4 + 168) = *(_OWORD *)v6;
        *(_OWORD *)(v4 + 184) = *((_OWORD *)v6 + 1);
        *(_OWORD *)(v4 + 200) = *((_OWORD *)v6 + 2);
        *(_OWORD *)(v4 + 216) = *((_OWORD *)v6 + 3);
        *(_OWORD *)(v4 + 232) = *((_OWORD *)v6 + 4);
        *(_QWORD *)(v4 + 248) = *((_QWORD *)v6 + 10);
        *(_DWORD *)(v4 + 120) = 259;
        SpinLock = (PKSPIN_LOCK)(a2 + 20048);
        v43 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 20048));
        *(_BYTE *)&NewIrql.0 = v43;
        v76 = a2 + 19936;
        if ( !IppFindEchoRequest(a2 + 19936, v44, (_DWORD *)v65) )
        {
          v16 = 44;
          v17 = -536850433;
          IppInsertEchoRequest(v76, v45, v4);
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v4 + 8)) <= 1 )
          {
            __fastfail(0xEu);
          }
          *(LARGE_INTEGER *)(v4 + 80) = KeQueryPerformanceCounter(0LL);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
          v46 = v75;
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v75 + 20064));
          v47 = IppMillisecondsToTicks(v6[7]);
          IppStartEchoRequestTimer(v46, v4, *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4, v47);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v46 + 20064));
          KeReleaseSpinLockFromDpcLevel(SpinLock);
          KeReleaseSpinLock((PKSPIN_LOCK)v4, NewIrql.Value);
          v73[0] = v55;
          LOBYTE(v73[26]) = 0x80;
          LOWORD(v73[7]) = 58;
          LODWORD(v73[17]) = v6[12];
          v73[18] = v62;
          v73[4] = v60;
          v5 = v61;
          v73[10] = v61;
          LODWORD(v73[9]) = v63;
          IppSendControl(0, v46, (__int64)v73);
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
        if ( unk_140236823 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v39,
            L"IPv6 echo ancillary data (IPNG)");
        }
        v15 = -1073741670;
        v16 = 35;
        v17 = -536854077;
      }
      v5 = v61;
LABEL_77:
      v18 = v55;
      v19 = (_QWORD *)v60;
      Compartment = v59;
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
  v68 = v22;
  if ( v22 )
  {
    MmProbeAndLockPages(v22, 1, IoReadAccess);
    v58 = 1;
    if ( (v24->MdlFlags & 5) != 0 )
    {
      v21 = v24->MappedSystemVa;
    }
    else
    {
      v21 = MmMapLockedPagesSpecifyCache(v24, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    Src = v21;
    v71 = v21;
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
    LOWORD(v76) = *((_WORD *)v6 + 20);
    v7 = (((unsigned __int16)v76 + 7) & 0xFFFFFFF8) + 16;
    goto LABEL_12;
  }
  if ( unk_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v23,
      L"IPv6 echo options MDL (IPNG)");
  }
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
    if ( (unk_14023682B & 4) != 0 || byte_140231D10 )
    {
      LOBYTE(v49) = 0;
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
          v50 = (__int64)(v6 + 14);
          v52 = v6 + 18;
        }
        else
        {
          v50 = 0LL;
          v52 = 0LL;
        }
      }
      if ( Compartment )
      {
        v49 = *(_DWORD *)Compartment;
      }
      LogIcmpSendDrop(v75, 128, SBYTE1(v73[26]), v16, v15, v49, v50, v52, v51, v18, 0, v17);
    }
    if ( v55 )
    {
      *(_DWORD *)(v55 + 140) = v15;
      *(_DWORD *)(v4 + 68) |= 2u;
      NetioDereferenceNetBufferList(v55, 0LL);
    }
    else
    {
      if ( Mdl )
      {
        if ( v56 )
        {
          MmUnlockPages(Mdl);
        }
        IoFreeMdl(Mdl);
      }
      if ( v4 )
      {
        IppDereferenceEchoRequest((PVOID)v4);
      }
    }
  }
  if ( v60 )
  {
    IppDereferencePath(v60);
  }
  if ( MemoryDescriptorList )
  {
    if ( v57 )
    {
      MmUnlockPages(MemoryDescriptorList);
    }
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( v68 )
  {
    if ( v58 )
    {
      MmUnlockPages(v68);
    }
    IoFreeMdl(v68);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  return (unsigned int)v15;
}
