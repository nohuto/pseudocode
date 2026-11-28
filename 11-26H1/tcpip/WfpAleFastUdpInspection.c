/*
 * XREFs of WfpAleFastUdpInspection @ 0x1400C6210
 * Callers:
 *     InetFastSendDatagramsOnPathAf @ 0x140055D80 (InetFastSendDatagramsOnPathAf.c)
 *     InetFastSendDatagramsOnPathAf_scrap @ 0x1400B88F0 (InetFastSendDatagramsOnPathAf_scrap.c)
 *     InetInspectReceiveDatagram @ 0x1400C5BF0 (InetInspectReceiveDatagram.c)
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x1400028D0 (WfpAleReferenceEndpoint.c)
 *     WfpAleFastFindRemoteEndpoint @ 0x1400172E0 (WfpAleFastFindRemoteEndpoint.c)
 *     WfpAlepIsSameEndpoint @ 0x140017B48 (WfpAlepIsSameEndpoint.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     WfpGetEpochContext @ 0x14007E230 (WfpGetEpochContext.c)
 *     CheckOutboundBypass @ 0x1400ADC80 (CheckOutboundBypass.c)
 *     CheckInboundBypass @ 0x1400AE060 (CheckInboundBypass.c)
 *     IsDatagramDataClassifyNeeded @ 0x1400D9B40 (IsDatagramDataClassifyNeeded.c)
 *     IsInboundTransportClassifyNeeded @ 0x1400E11F0 (IsInboundTransportClassifyNeeded.c)
 *     IsOutboundTransportClassifyNeeded @ 0x1400EC5D0 (IsOutboundTransportClassifyNeeded.c)
 *     WfpAleDereferenceEndpoint_0 @ 0x1400EDD40 (WfpAleDereferenceEndpoint_0.c)
 *     TlShimGetRedirectRecordForNonTCPEndpoint @ 0x14012C4CC (TlShimGetRedirectRecordForNonTCPEndpoint.c)
 *     IsALEReclassifyNeeded @ 0x140136238 (IsALEReclassifyNeeded.c)
 *     Feature_Netsec_BugFix_UDPCaching__private_IsEnabledDeviceUsageNoInline @ 0x14016EF50 (Feature_Netsec_BugFix_UDPCaching__private_IsEnabledDeviceUsageNoInline.c)
 *     WPP_SF__IPV4_d_IPV4_d @ 0x14016FDF8 (WPP_SF__IPV4_d_IPV4_d.c)
 *     WPP_SF__IPV6_d_IPV6_d @ 0x14016FE6C (WPP_SF__IPV6_d_IPV6_d.c)
 *     WPP_SF_s_IPV4_d_IPV4_d @ 0x14016FEE4 (WPP_SF_s_IPV4_d_IPV4_d.c)
 *     WPP_SF_s_IPV6_d_IPV6_d @ 0x14016FFAC (WPP_SF_s_IPV6_d_IPV6_d.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

_BOOL8 __fastcall WfpAleFastUdpInspection(
        _DWORD *SpinLock,
        unsigned __int16 a2,
        __int64 a3,
        volatile signed __int32 *a4,
        unsigned __int16 a5,
        __int16 a6,
        char a7,
        char a8,
        __int64 a9,
        char a10)
{
  __int64 v11; // rdi
  __int64 Pool2; // r14
  bool v13; // r15
  __int64 v14; // r13
  __int64 v15; // r12
  unsigned __int16 v16; // bx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  __int16 v21; // ax
  __int64 v22; // rdi
  __int64 v23; // rbx
  __int64 v24; // rcx
  const char *v25; // rdx
  _BYTE *v26; // r8
  char v27; // al
  void *v28; // rbx
  char v29; // r8
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  int v35; // eax
  const char *v36; // r9
  const char *v37; // r9
  __int64 v38; // rbx
  __int64 v39; // rdi
  const char *v40; // rcx
  _BYTE *v41; // rax
  char v42; // al
  KSPIN_LOCK v43; // rcx
  __int64 v44; // rax
  char v45; // r9
  signed __int32 v46; // edx
  unsigned __int32 v47; // ecx
  void *v48; // rbx
  bool v49; // zf
  void *v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int16 v54[4]; // [rsp+20h] [rbp-E0h]
  char v56[6]; // [rsp+42h] [rbp-BEh] BYREF
  volatile signed __int32 *v57; // [rsp+48h] [rbp-B8h]
  __int64 v58; // [rsp+50h] [rbp-B0h]
  __int64 v59; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v60; // [rsp+60h] [rbp-A0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v62[79]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v63[16]; // [rsp+2F8h] [rbp+1F8h] BYREF

  v58 = a3;
  v60 = a9;
  v57 = a4;
  v11 = 0LL;
  memset(v62, 0, sizeof(v62));
  Pool2 = 0LL;
  v59 = 0LL;
  v13 = 0;
  v56[0] = 0;
  v14 = -1073741801LL;
  v15 = 2147483646LL;
  if ( a7 )
  {
    v16 = a2;
    if ( (unsigned int)CheckOutboundBypass(a2, 0LL) )
    {
      v13 = 1;
      goto LABEL_109;
    }
  }
  else
  {
    if ( (unsigned int)CheckInboundBypass(a2, 17, a5, *(_DWORD *)(v58 + 24), a9) )
    {
LABEL_107:
      v13 = 1;
      goto LABEL_108;
    }
    if ( (*(_DWORD *)(a9 + 136) & 0x400000) != 0 )
    {
LABEL_108:
      v16 = a2;
      goto LABEL_109;
    }
    v16 = a2;
  }
  if ( (SpinLock[12] & 0x4000) != 0 || (SpinLock[12] & 0x40000000) != 0 || SpinLock && (SpinLock[70] & 1) != 0 )
    goto LABEL_108;
  v62[62] = SpinLock;
  WORD2(v62[7]) = v16;
  LODWORD(v62[5]) = 17;
  v17 = **(_QWORD **)(v58 + 16);
  HIWORD(v62[7]) = a5;
  LOBYTE(v62[77]) = a7;
  v18 = *(_QWORD *)(v58 + 8);
  v62[60] = v17;
  BYTE4(v62[61]) = 1;
  v19 = *(_QWORD *)(v18 + 16);
  v20 = 16;
  v62[59] = v19;
  if ( v16 == 2 )
    v20 = 4;
  LODWORD(v62[61]) = v20;
  if ( (SpinLock[13] & 0x40000) != 0 )
  {
    memset(v63, 0, LODWORD(v62[61]));
    BYTE5(v62[61]) = 2;
    v62[4] = v63;
    v21 = 0;
  }
  else
  {
    v62[4] = v57;
    v21 = a6;
    BYTE5(v62[61]) = 0;
  }
  LOWORD(v62[8]) = v21;
  if ( a8 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( *((_QWORD *)SpinLock + 92) )
    {
      if ( gAleDebugEnabled )
      {
        v22 = 38LL;
        Pool2 = ExAllocatePool2(64LL, 38LL, 1281715265LL);
        if ( Pool2 )
        {
          v23 = 0LL;
          v24 = 2147483646LL;
          v25 = "WfpAleGetRefedUdpCachedRemoteEndpoint";
          v26 = (_BYTE *)Pool2;
          do
          {
            if ( !v24 || !*v25 )
            {
              *v26 = 0;
              goto LABEL_45;
            }
            *v26++ = *v25++;
            --v24;
            --v22;
          }
          while ( v22 );
          *(v26 - 1) = 0;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
          {
            *(_DWORD *)v54 = -2147024774;
            WPP_SF_sd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xDu,
              (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
              "StringCchCopyA",
              *(_QWORD *)v54);
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
          {
            *(_DWORD *)v54 = -2147024774;
            WPP_SF_sd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xFu,
              (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
              "WfpStringCchCopyA",
              *(_QWORD *)v54);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
          {
            *(_DWORD *)v54 = -1073741801;
            WPP_SF_sd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
              "ExAllocatePool2",
              *(_QWORD *)v54);
          }
          v23 = -1073741801LL;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
          {
            *(_DWORD *)v54 = -1073741801;
            WPP_SF_sd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xFu,
              (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
              "WfpPoolAllocNonPaged",
              *(_QWORD *)v54);
          }
        }
      }
      else
      {
        v23 = 0LL;
      }
LABEL_45:
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
      while ( SpinLock[2] )
        ;
      v27 = gAleDebugEnabled;
      if ( gAleDebugEnabled == 1 && !v23 )
        *((_QWORD *)SpinLock + 3) = Pool2;
      v11 = *((_QWORD *)SpinLock + 92);
      *((_QWORD *)SpinLock + 2) = 0LL;
      v28 = 0LL;
      if ( v27 == 1 )
      {
        v28 = (void *)*((_QWORD *)SpinLock + 3);
        *((_QWORD *)SpinLock + 3) = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( gAleDebugEnabled == 1 && v28 )
        ExFreePoolWithTag(v28, 0);
      if ( v11 )
      {
        if ( WfpAleReferenceEndpoint(v11, 18) )
        {
          if ( WfpAlepIsSameEndpoint(v11, (__int64)v62) )
          {
            Pool2 = v11;
            if ( (*(_DWORD *)(v11 + 48) & 0x40000000) != 0
              || (*(_DWORD *)(v11 + 280) & 1) != 0
              || (*(_DWORD *)(v11 + 200) & 4) != 0
              || (*(_DWORD *)(v11 + 48) & 0xC000) == 0xC000 )
            {
              v29 = 0;
            }
            else
            {
              v29 = 1;
              if ( (*(_DWORD *)(v11 + 48) & 0x8000) == 0 )
                _InterlockedExchange64((volatile __int64 *)(v11 + 544), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
            }
            goto LABEL_69;
          }
          WfpAleDereferenceEndpoint_0(v11, 18LL);
        }
        v11 = 0LL;
      }
    }
  }
  Pool2 = WfpAleFastFindRemoteEndpoint((__int64)v62, v56);
  if ( !Pool2 )
    goto LABEL_108;
  v29 = v56[0];
LABEL_69:
  if ( (*(_DWORD *)(Pool2 + 48) & 0x100000) == 0 && a7 )
    *(_BYTE *)(Pool2 + 494) = 1;
  if ( !v29 || (*(_DWORD *)(Pool2 + 48) & 0x8000) != 0 )
    goto LABEL_108;
  WfpGetEpochContext((__int64)SpinLock, a2, 17, Pool2, &v59);
  v30 = v59;
  if ( a7 )
  {
    v31 = 18LL;
    if ( a2 == 2 )
      LOWORD(v31) = 16;
    if ( (unsigned int)IsOutboundTransportClassifyNeeded(v31, v59) || !(unsigned int)KfdIsLayerEmpty(79LL) )
      goto LABEL_108;
  }
  else
  {
    v32 = 14LL;
    if ( a2 == 2 )
      LOWORD(v32) = 12;
    if ( (unsigned int)IsInboundTransportClassifyNeeded(v32, v60, v59)
      || !(unsigned int)KfdIsLayerEmpty(78LL)
      || (*(_DWORD *)(v60 + 136) & 0x2000000) != 0 && (a10 & 8) != 0 )
    {
      goto LABEL_108;
    }
  }
  if ( (unsigned __int8)IsALEReclassifyNeeded(v30, 0LL) )
    goto LABEL_108;
  v33 = v30;
  v16 = a2;
  if ( (unsigned int)IsDatagramDataClassifyNeeded(a2, v33) )
    goto LABEL_109;
  if ( a7 && (unsigned int)TlShimGetRedirectRecordForNonTCPEndpoint((PKSPIN_LOCK)SpinLock, a6, 0LL) )
  {
    v16 = a2;
    if ( a2 == 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF__IPV4_d_IPV4_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12,
          (unsigned int)&WPP_1890543086913f5632b32c82cacb4733_Traceguids,
          **(_QWORD **)(v58 + 16),
          a5,
          (__int64)v57,
          a6);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF__IPV6_d_IPV6_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        13,
        (unsigned int)&WPP_1890543086913f5632b32c82cacb4733_Traceguids,
        **(_QWORD **)(v58 + 16),
        a5,
        (__int64)v57);
    }
    goto LABEL_109;
  }
  if ( (Feature_Netsec_BugFix_UDPCaching__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_Netsec_BugFix_UDPCaching__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_Netsec_BugFix_UDPCaching__private_IsEnabledDeviceUsageNoInline();
  if ( !IsEnabledDeviceUsageNoInline )
    goto LABEL_107;
  if ( !a7 )
  {
    v13 = *(_BYTE *)(Pool2 + 320) == 1;
    goto LABEL_108;
  }
  v16 = a2;
  if ( *(_BYTE *)(Pool2 + 321) == 1 )
    v13 = 1;
LABEL_109:
  if ( (Feature_Netsec_BugFix_UDPCaching__private_featureState & 0x10) != 0 )
    v35 = Feature_Netsec_BugFix_UDPCaching__private_featureState & 1;
  else
    v35 = Feature_Netsec_BugFix_UDPCaching__private_IsEnabledDeviceUsageNoInline();
  if ( v35 )
  {
    if ( v16 == 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v36 = "Continuing with the fast path";
        if ( !v13 )
          v36 = "Falling off of fast path.";
        WPP_SF_s_IPV4_d_IPV4_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          a5,
          *(_QWORD *)(v58 + 16),
          (_DWORD)v36,
          **(_QWORD **)(v58 + 16),
          a5,
          (__int64)v57,
          a6);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v37 = "Continuing with the fast path";
      if ( !v13 )
        v37 = "Falling off of fast path.";
      WPP_SF_s_IPV6_d_IPV6_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        a5,
        *(_QWORD *)(v58 + 16),
        (_DWORD)v37,
        **(_QWORD **)(v58 + 16),
        a5,
        (__int64)v57,
        a6);
    }
  }
  if ( !Pool2 )
    return v13;
  if ( !v13 )
  {
    v51 = 18LL;
    if ( a8 )
    {
LABEL_188:
      v52 = Pool2;
      goto LABEL_189;
    }
LABEL_187:
    v51 = 4LL;
    goto LABEL_188;
  }
  if ( v11 )
  {
    v51 = 18LL;
    v52 = v11;
LABEL_189:
    WfpAleDereferenceEndpoint_0(v52, v51);
    return v13;
  }
  if ( !a8 )
    goto LABEL_187;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( gAleDebugEnabled )
  {
    v38 = 33LL;
    v39 = ExAllocatePool2(64LL, 33LL, 1281715265LL);
    if ( v39 )
    {
      v14 = 0LL;
      v40 = "WfpAleSetUdpCachedRemoteEndpoint";
      v41 = (_BYTE *)v39;
      do
      {
        if ( !v15 || !*v40 )
        {
          *v41 = 0;
          goto LABEL_157;
        }
        *v41++ = *v40++;
        --v15;
        --v38;
      }
      while ( v38 );
      *(v41 - 1) = 0;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        *(_DWORD *)v54 = -2147024774;
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "StringCchCopyA",
          *(_QWORD *)v54);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        *(_DWORD *)v54 = -2147024774;
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpStringCchCopyA",
          *(_QWORD *)v54);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        *(_DWORD *)v54 = -1073741801;
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "ExAllocatePool2",
          *(_QWORD *)v54);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        *(_DWORD *)v54 = -1073741801;
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpPoolAllocNonPaged",
          *(_QWORD *)v54);
      }
    }
  }
  else
  {
    v14 = 0LL;
    v39 = 0LL;
  }
LABEL_157:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( SpinLock[2] )
    ;
  *((_QWORD *)SpinLock + 2) = KeGetCurrentThread();
  v42 = gAleDebugEnabled;
  if ( gAleDebugEnabled == 1 && !v14 )
    *((_QWORD *)SpinLock + 3) = v39;
  v43 = *((_QWORD *)SpinLock + 92);
  if ( v43 )
  {
    if ( v42 )
    {
      v44 = *(_QWORD *)(v43 + 152);
      if ( v44 != 0xBADBADFABADBADFAuLL )
        _InterlockedDecrement((volatile signed __int32 *)(v44 + 72));
    }
    v57 = (volatile signed __int32 *)(v43 + 128);
    v45 = *(_BYTE *)(v43 + 132);
    do
    {
      v47 = *v57 & 3 | (4 * ((unsigned __int32)*v57 >> 2) - 4);
      if ( v45 && v47 < 4 )
        v47 |= 2u;
      v46 = *v57;
    }
    while ( v46 != _InterlockedCompareExchange(v57, v47, v46) );
    if ( v47 < 4 && ((v47 & 1) == 0 || (v47 & 2) != 0) )
    {
      v48 = (void *)*((_QWORD *)v57 + 3);
      (*((void (__fastcall **)(_QWORD))v57 + 2))(*((_QWORD *)v57 + 1));
      if ( gAleDebugEnabled )
      {
        if ( v48 != (void *)0xBADBADFABADBADFALL && v48 )
          ExFreePoolWithTag(v48, 0);
      }
    }
  }
  v49 = gAleDebugEnabled == 0;
  *((_QWORD *)SpinLock + 92) = Pool2;
  if ( !v49 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(Pool2 + 152) + 72LL));
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(Pool2 + 152) + 16LL));
  }
  v50 = 0LL;
  *((_QWORD *)SpinLock + 2) = 0LL;
  if ( gAleDebugEnabled == 1 )
  {
    v50 = (void *)*((_QWORD *)SpinLock + 3);
    *((_QWORD *)SpinLock + 3) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( gAleDebugEnabled == 1 && v50 )
    ExFreePoolWithTag(v50, 0);
  return v13;
}
