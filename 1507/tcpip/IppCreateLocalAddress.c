/*
 * XREFs of IppCreateLocalAddress @ 0x1C0084EB8
 * Callers:
 *     IppFragmentPackets @ 0x1C00108D0 (IppFragmentPackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0012910 (IppDispatchReceivePacketHelper.c)
 *     IppHandleNeighborSolicitation @ 0x1C0039460 (IppHandleNeighborSolicitation.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C004E490 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00831B4 (IppValidateSetAllLocalAddressParameters.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0083D9C (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0084514 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C00A444C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C015796C (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C0160484 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppGetEffectiveDadState @ 0x1C0082F58 (IppGetEffectiveDadState.c)
 *     IppAddressTrace @ 0x1C0084DF0 (IppAddressTrace.c)
 *     IppTraceAddressLifetimes @ 0x1C00857B4 (IppTraceAddressLifetimes.c)
 *     INETADDR_SETSOCKADDR @ 0x1C008602C (INETADDR_SETSOCKADDR.c)
 *     _TlgKeywordOn @ 0x1C0087F34 (_TlgKeywordOn.c)
 *     IppDereferenceLocalAddressIdentifier @ 0x1C00A2D18 (IppDereferenceLocalAddressIdentifier.c)
 *     _TlgWrite @ 0x1C00B0A40 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     Template_qsqqbqqbq @ 0x1C015F6BC (Template_qsqqbqqbq.c)
 */

_DWORD *__fastcall IppCreateLocalAddress(
        __int64 a1,
        __int64 a2,
        int a3,
        int *a4,
        char a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        char a10)
{
  unsigned int v13; // ebx
  __int64 v14; // rcx
  _DWORD *v15; // rdi
  unsigned int v16; // ebx
  int v17; // eax
  int v18; // ebx
  _QWORD *v19; // r12
  _QWORD *i; // r13
  volatile signed __int32 *v21; // r14
  __int64 v22; // rbx
  _DWORD *PoolWithTag; // rbx
  ULONG MaximumProcessorCount; // eax
  ULONG RecommendedSharedDataAlignment; // r13d
  SIZE_T v26; // rdx
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rcx
  __int64 v29; // r14
  PVOID v30; // rax
  unsigned int v31; // r8d
  int v32; // edx
  __int64 v33; // r8
  int v34; // r14d
  __int64 v35; // r8
  __int64 v36; // r8
  __int64 v37; // r10
  unsigned int v38; // r9d
  unsigned int v39; // ecx
  int v40; // edx
  __int64 v41; // rax
  volatile signed __int32 *v43; // rax
  size_t v44; // r8
  const void *v45; // rdx
  _QWORD *v46; // rcx
  _QWORD *v47; // rax
  __int64 v48; // rdx
  unsigned __int64 v49; // rbx
  __int64 v50; // r10
  int *v51; // rcx
  ULONGLONG v52; // rdx
  const struct _TlgProvider_t *v53; // rcx
  int EffectiveDadState; // eax
  int v55; // ecx
  const GUID *v56; // r8
  const struct _TlgProvider_t *v57; // rcx
  LPCGUID v58; // r9
  __int64 v59; // r8
  KIRQL NewIrql; // [rsp+60h] [rbp-A0h]
  _DWORD Size[3]; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v62; // [rsp+70h] [rbp-90h] BYREF
  int *v63; // [rsp+78h] [rbp-88h] BYREF
  int v64; // [rsp+80h] [rbp-80h]
  int v65; // [rsp+84h] [rbp-7Ch] BYREF
  int v66; // [rsp+88h] [rbp-78h] BYREF
  int v67; // [rsp+8Ch] [rbp-74h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+90h] [rbp-70h]
  __int64 v69; // [rsp+98h] [rbp-68h]
  __int64 v70; // [rsp+A0h] [rbp-60h]
  _BYTE v71[40]; // [rsp+A8h] [rbp-58h] BYREF
  char pData[32]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 *p_Data2; // [rsp+F0h] [rbp-10h]
  __int64 v74; // [rsp+F8h] [rbp-8h]
  _QWORD *v75; // [rsp+100h] [rbp+0h]
  __int64 v76; // [rsp+108h] [rbp+8h]
  _BYTE *v77; // [rsp+110h] [rbp+10h]
  _QWORD v78[13]; // [rsp+118h] [rbp+18h] BYREF

  v64 = a3;
  *(_QWORD *)&Size[1] = a2;
  v69 = a9;
  switch ( a3 )
  {
    case 1:
      v13 = 200;
      break;
    case 2:
LABEL_5:
      v13 = 104;
      break;
    case 3:
      v13 = 224;
      break;
    case 4:
      goto LABEL_5;
    default:
      v13 = 0;
      break;
  }
  switch ( a3 )
  {
    case 1:
      v14 = *(_QWORD *)(a1 + 18000);
      break;
    case 3:
      v14 = *(_QWORD *)(a1 + 18048);
      break;
    case 4:
      v14 = *(_QWORD *)(a1 + 18016);
      break;
    default:
      v14 = *(_QWORD *)(a1 + 18032);
      break;
  }
  v15 = (_DWORD *)FsbAllocate(v14);
  if ( !v15 )
  {
    IppAddressTrace(3u, (__int64)"Error allocating address", (int *)a1, a2, a4[2]);
    return 0LL;
  }
  v70 = v13;
  memset(v15, 0, v13);
  v16 = v62 & 0xFFFFFFF | ((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a4 + 120LL) + 168LL))(a2) << 28);
  if ( v16 >> 28 <= 1 )
  {
    v17 = a4[2];
  }
  else if ( v16 >> 28 >= 0xE )
  {
    v17 = **(_DWORD **)a4;
  }
  else
  {
    v17 = a4[(v16 >> 28) + 190] & 0xFFFFFFF;
  }
  v63 = *(int **)a4;
  v18 = (v16 ^ v17) & 0xFFFFFFF ^ v16;
  v62 = *((_QWORD *)v63 + 15);
  Size[0] = *(unsigned __int16 *)(*(_QWORD *)(v62 + 16) + 6LL);
  SpinLock = (PKSPIN_LOCK)(v63 + 170);
  v19 = v63 + 172;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v63 + 85);
  for ( i = (_QWORD *)*((_QWORD *)v63 + 86); i != v19; i = (_QWORD *)*i )
  {
    v21 = (volatile signed __int32 *)(i - 2);
    if ( !memcmp((const void *)*(i - 2), *(const void **)&Size[1], Size[0]) && *((_DWORD *)v21 + 2) == v18 )
    {
      _InterlockedIncrement(v21 + 8);
LABEL_20:
      v22 = *(_QWORD *)&Size[1];
      goto LABEL_21;
    }
  }
  v43 = (volatile signed __int32 *)FsbAllocate(*(_QWORD *)(v62 + 17984));
  v21 = v43;
  if ( !v43 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_6e13d73c971bcae7ca4e1942bf6439c0_Traceguids);
    }
    goto LABEL_20;
  }
  memset((void *)v43, 0, 0x28uLL);
  v44 = Size[0];
  *((_DWORD *)v21 + 2) = v18;
  v22 = *(_QWORD *)&Size[1];
  v45 = *(const void **)&Size[1];
  *(_QWORD *)v21 = v21 + 10;
  *((_DWORD *)v21 + 8) = 1;
  memmove((void *)(v21 + 10), v45, v44);
  v46 = (_QWORD *)v19[1];
  v47 = v21 + 4;
  *((_QWORD *)v21 + 2) = v19;
  *((_QWORD *)v21 + 3) = v46;
  if ( (_QWORD *)*v46 != v19 )
    __fastfail(3u);
  *v46 = v47;
  v19[1] = v47;
  ++v63[176];
LABEL_21:
  KeReleaseSpinLock(SpinLock, NewIrql);
  *((_QWORD *)v15 + 2) = v21;
  if ( !v21 )
  {
    IppAddressTrace(3u, (__int64)"Error allocating address identifier", (int *)a1, v22, a4[2]);
LABEL_80:
    FsbFree(v15);
    return 0LL;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x72637049u);
  if ( PoolWithTag )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    PoolWithTag[5] = MaximumProcessorCount;
    if ( MaximumProcessorCount <= 1 )
      RecommendedSharedDataAlignment = 8;
    else
      RecommendedSharedDataAlignment = KeGetRecommendedSharedDataAlignment();
    v26 = RecommendedSharedDataAlignment * PoolWithTag[5];
    PoolWithTag[4] = RecommendedSharedDataAlignment;
    v27 = (unsigned __int64)ExAllocatePoolWithTag((POOL_TYPE)512, v26, 0x72637049u);
    v28 = v27;
    if ( v27 )
    {
      if ( PoolWithTag[5] <= 1u )
        goto LABEL_30;
      v29 = RecommendedSharedDataAlignment - 1;
      if ( (v27 & v29) == 0 )
        goto LABEL_30;
      ExFreePoolWithTag((PVOID)v27, 0);
      v30 = ExAllocatePoolWithTag((POOL_TYPE)512, RecommendedSharedDataAlignment * (PoolWithTag[5] + 1), 0x72637049u);
      v28 = (unsigned __int64)v30;
      if ( v30 )
      {
        v27 = ~v29 & ((unsigned __int64)v30 + v29);
LABEL_30:
        v31 = 0;
        *((_QWORD *)PoolWithTag + 1) = v28;
        for ( *(_QWORD *)PoolWithTag = v27;
              v31 < PoolWithTag[5];
              *(_QWORD *)((unsigned int)(PoolWithTag[4] * v32) + *(_QWORD *)PoolWithTag) = 0LL )
        {
          v32 = v31 % PoolWithTag[5];
          ++v31;
        }
        *((_QWORD *)PoolWithTag + 3) = 1LL;
        goto LABEL_33;
      }
    }
    ExFreePoolWithTag(PoolWithTag, 0);
    PoolWithTag = 0LL;
  }
LABEL_33:
  *((_QWORD *)v15 + 4) = PoolWithTag;
  if ( !PoolWithTag )
  {
    IppAddressTrace(
      3u,
      (__int64)"Error allocating address cache-aware reference",
      (int *)a1,
      *(__int64 *)&Size[1],
      a4[2]);
    IppDereferenceLocalAddressIdentifier(*(_QWORD *)a4, *((_QWORD *)v15 + 2));
    goto LABEL_80;
  }
  *((_QWORD *)v15 + 1) = a4;
  _InterlockedIncrement(a4 + 36);
  memmove((char *)v15 + v70, *(const void **)&Size[1], *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
  v34 = v64;
  *((_BYTE *)v15 + 60) = a5;
  *v15 = 1634496585;
  v15[1] = 1;
  v15[6] = v34;
  *((_QWORD *)v15 + 10) = v15 + 18;
  *((_QWORD *)v15 + 9) = v15 + 18;
  if ( v34 == 1 )
  {
    if ( *((_BYTE *)v15 + 60) == 51
      || *(_DWORD *)(a1 + 24) == 41 && (unsigned int)(((int)(v15[15] << 28) >> 28) - 4) <= 1 )
    {
      v15[26] = 4;
      if ( (dword_1C01C6D34 & 2) != 0 )
      {
        if ( *(int **)(*(_QWORD *)a4 + 120LL) == &Ipv4Global )
        {
          if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (a4[99] & 2) != 0) )
            Template_qsqqbqqbq(
              **((_QWORD **)v15 + 2),
              &IP_ADDRESS_STATE_PREFERRED,
              v33,
              (unsigned int)a4[2],
              *(_QWORD *)(a1 + 8),
              0,
              0,
              0LL,
              0,
              ***((_DWORD ***)v15 + 2),
              0LL,
              4);
        }
        else if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (a4[99] & 2) != 0) )
        {
          Template_qsqqbqqbq(
            *((_QWORD *)v15 + 2),
            &IP_ADDRESS_STATE_PREFERRED,
            v33,
            (unsigned int)a4[2],
            *(_QWORD *)(a1 + 8),
            0,
            0,
            0LL,
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
            0,
            **((_QWORD **)v15 + 2),
            6);
        }
      }
    }
    else
    {
      v15[26] = (2 * (*(_BYTE *)(*((_QWORD *)v15 + 1) + 392LL) & 1)) | 1;
    }
    v48 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v49 = v48 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v48) >> 1);
    *((_QWORD *)v15 + 14) = 0LL;
    *((_QWORD *)v15 + 15) = 0LL;
    *((_QWORD *)v15 + 16) = 0LL;
    v49 >>= 8;
    RtlInitializeTimerWheelEntry(0LL, v15 + 28, 0LL, 0LL);
    v15[35] = a7;
    v15[36] = a6;
    v15[39] = a8;
    v15[38] = v49;
    v15[37] = v49;
    IppTraceAddressLifetimes(v49, (_DWORD)v15, 0, 0, 0);
    if ( a5 == 69 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v69 + 32), 1);
      *((_QWORD *)v15 + 20) = v50;
    }
  }
  else if ( v34 == 3 )
  {
    *((_QWORD *)v15 + 14) = v15 + 26;
    *((_QWORD *)v15 + 13) = v15 + 26;
    *((_QWORD *)v15 + 17) = 0LL;
    *((_QWORD *)v15 + 18) = 0LL;
    *((_QWORD *)v15 + 19) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v15 + 34, 0LL, 0LL);
    *((_QWORD *)v15 + 20) = 0LL;
    *((_QWORD *)v15 + 21) = 0LL;
    *((_QWORD *)v15 + 22) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v15 + 40, 0LL, 0LL);
    *((_QWORD *)v15 + 23) = 0LL;
    *((_QWORD *)v15 + 24) = 0LL;
    *((_QWORD *)v15 + 25) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v15 + 46, 0LL, 0LL);
    *((_BYTE *)v15 + 220) = 0;
  }
  if ( !a10 )
  {
    v35 = *((_QWORD *)v15 + 4);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v35
                                      + (unsigned int)(*(_DWORD *)(v35 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v35 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v35 + 24), 2uLL);
    v36 = *((_QWORD *)v15 + 4);
    v37 = 0LL;
    v38 = 0;
    v39 = *(_DWORD *)(v36 + 20);
    if ( v39 )
    {
      do
      {
        v40 = v38 % v39;
        ++v38;
        v41 = _InterlockedExchange64(
                (volatile __int64 *)(*(_QWORD *)v36 + (unsigned int)(*(_DWORD *)(v36 + 16) * v40)),
                1LL);
        v39 = *(_DWORD *)(v36 + 20);
        v37 += v41;
      }
      while ( v38 < v39 );
    }
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v36 + 24), v37 - 1);
  }
  if ( v34 != 1 )
    goto LABEL_43;
  if ( v15[26] != 1 || (v15[15] & 0xF0) != 0x10 || (v15[15] & 0xF) != 1 )
    goto LABEL_69;
  v51 = *(int **)(*(_QWORD *)a4 + 120LL);
  if ( v51 == &Ipv4Global )
  {
    if ( v15[39] == 32 )
      goto LABEL_43;
    if ( v51 == &Ipv4Global )
    {
LABEL_69:
      INETADDR_SETSOCKADDR(
        *(unsigned __int16 *)(*(_QWORD *)(**((_QWORD **)v15 + 1) + 120LL) + 28LL),
        (unsigned int)v71,
        **((_QWORD **)v15 + 2),
        *(_DWORD *)(*((_QWORD *)v15 + 2) + 8LL),
        0);
      if ( (unsigned int)dword_1C01BFB40 > 5 && TlgKeywordOn(v53, v52) )
      {
        Size[0] = *(unsigned __int16 *)(*(_QWORD *)(**((_QWORD **)v15 + 1) + 120LL) + 28LL);
        EffectiveDadState = IppGetEffectiveDadState((__int64)v15);
        v55 = v15[15];
        v65 = EffectiveDadState;
        v67 = v15[39];
        v66 = (char)v55 >> 4;
        LODWORD(v62) = *((unsigned __int8 *)v15 + 60);
        p_Data2 = &v56[3].Data2;
        v75 = v78;
        v77 = v71;
        v78[1] = Size;
        v78[3] = &v65;
        v78[5] = &v67;
        v78[7] = &v66;
        v78[9] = &v63;
        v57 = (const struct _TlgProvider_t *)(unsigned int)(v55 << 28 >> 28);
        v78[11] = &v62;
        LODWORD(v63) = (_DWORD)v57;
        v74 = 16LL;
        v76 = 2LL;
        v78[0] = 28LL;
        v78[2] = 4LL;
        v78[4] = 4LL;
        v78[6] = 4LL;
        v78[8] = 4LL;
        v78[10] = 4LL;
        v78[12] = 4LL;
        TlgWrite(v57, &unk_1C0197F5C, v56, v58, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      goto LABEL_43;
    }
  }
  if ( v15[39] != 128 )
    goto LABEL_69;
LABEL_43:
  if ( (dword_1C01C6D34 & 8) != 0 )
  {
    v59 = *(_QWORD *)(*(_QWORD *)a4 + 120LL);
    if ( (int *)v59 == &Ipv4Global )
    {
      if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (a4[99] & 2) != 0) )
        Template_qsqqbqqbq(
          **((_QWORD **)v15 + 2),
          &IP_ADDRESS_ADDED,
          v59,
          (unsigned int)a4[2],
          *(_QWORD *)(v59 + 8),
          0,
          0,
          0LL,
          0,
          ***((_DWORD ***)v15 + 2),
          0LL,
          4);
    }
    else if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (a4[99] & 2) != 0) )
    {
      Template_qsqqbqqbq(
        *((_QWORD *)v15 + 2),
        &IP_ADDRESS_ADDED,
        v59,
        (unsigned int)a4[2],
        *(_QWORD *)(v59 + 8),
        0,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
        0,
        **((_QWORD **)v15 + 2),
        6);
    }
  }
  return v15;
}
