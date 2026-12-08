/*
 * XREFs of WfpAleFastUdpInspection
 * Callers:
 *     InetFastSendDatagramsOnPathAf
 *     InetFastSendDatagramsOnPathAf_scrap
 *     InetInspectReceiveDatagram
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CheckInboundBypass
 *     CheckOutboundBypass
 *     Feature_Netsec_BugFix_UDPCaching__private_IsEnabledDeviceUsageNoInline
 *     IsALEReclassifyNeeded
 *     IsDatagramDataClassifyNeeded
 *     IsInboundTransportClassifyNeeded
 *     IsOutboundTransportClassifyNeeded
 *     memset
 *     TlShimGetRedirectRecordForNonTCPEndpoint
 *     WfpAleDereferenceEndpoint_0
 *     WfpAleFastFindRemoteEndpoint
 *     WfpAlepIsSameEndpoint
 *     WfpAleReferenceEndpoint
 *     WfpGetEpochContext
 *     WPP_SF__IPV4_d_IPV4_d
 *     WPP_SF__IPV6_d_IPV6_d
 *     WPP_SF_s_IPV4_d_IPV4_d
 *     WPP_SF_s_IPV6_d_IPV6_d
 *     WPP_SF_sd
 */

_BOOL8 __fastcall WfpAleFastUdpInspection(
        _DWORD *SpinLock,
        __int16 a2,
        __int64 a3,
        _DWORD *a4,
        unsigned __int16 a5,
        USHORT a6,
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
  __int16 v16; // bx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  USHORT v21; // ax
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
  _BYTE *v39; // rdi
  const char *v40; // rcx
  _BYTE *v41; // rax
  char v42; // al
  __int64 v43; // rcx
  __int64 v44; // rax
  char v45; // r9
  signed __int32 v46; // edx
  unsigned __int32 v47; // ecx
  void *v48; // rbx
  bool v49; // zf
  void *v50; // rbx
  int v51; // edx
  __int64 v52; // rcx
  __int16 v54[4]; // [rsp+20h] [rbp-E0h]
  __int64 v55; // [rsp+28h] [rbp-D8h]
  char v57[6]; // [rsp+42h] [rbp-BEh] BYREF
  _DWORD *v58; // [rsp+48h] [rbp-B8h]
  __int64 v59; // [rsp+50h] [rbp-B0h]
  __int64 v60; // [rsp+58h] [rbp-A8h] BYREF
  NET_BUFFER_LIST *v61; // [rsp+60h] [rbp-A0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v63[79]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v64[16]; // [rsp+2F8h] [rbp+1F8h] BYREF

  v59 = a3;
  v61 = (NET_BUFFER_LIST *)a9;
  v58 = a4;
  v11 = 0LL;
  memset(v63, 0, sizeof(v63));
  Pool2 = 0LL;
  v60 = 0LL;
  v13 = 0;
  v57[0] = 0;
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
    if ( (unsigned int)CheckInboundBypass(a2, 17, a5, *(_DWORD *)(v59 + 24), a9) )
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
  {
    goto LABEL_108;
  }
  v63[62] = SpinLock;
  WORD2(v63[7]) = v16;
  LODWORD(v63[5]) = 17;
  v17 = **(_QWORD **)(v59 + 16);
  HIWORD(v63[7]) = a5;
  LOBYTE(v63[77]) = a7;
  v18 = *(_QWORD *)(v59 + 8);
  v63[60] = v17;
  BYTE4(v63[61]) = 1;
  v19 = *(_QWORD *)(v18 + 16);
  v20 = 16;
  v63[59] = v19;
  if ( v16 == 2 )
  {
    v20 = 4;
  }
  LODWORD(v63[61]) = v20;
  if ( (SpinLock[13] & 0x40000) != 0 )
  {
    memset(v64, 0, LODWORD(v63[61]));
    BYTE5(v63[61]) = 2;
    v63[4] = v64;
    v21 = 0;
  }
  else
  {
    v63[4] = v58;
    v21 = a6;
    BYTE5(v63[61]) = 0;
  }
  LOWORD(v63[8]) = v21;
  if ( a8 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( *((_QWORD *)SpinLock + 92) )
    {
      if ( gAleDebugEnabled )
      {
        v22 = 38LL;
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x26uLL, 'LelA');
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
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
          {
            *(_DWORD *)v54 = -2147024774;
            WPP_SF_sd(
              WPP_GLOBAL_Control->Logger,
              0xDu,
              (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
              "StringCchCopyA",
              *(_QWORD *)v54);
          }
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
          {
            *(_DWORD *)v54 = -2147024774;
            WPP_SF_sd(
              WPP_GLOBAL_Control->Logger,
              0xFu,
              (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
              "WfpStringCchCopyA",
              *(_QWORD *)v54);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
          {
            *(_DWORD *)v54 = -1073741801;
            WPP_SF_sd(
              WPP_GLOBAL_Control->Logger,
              0xAu,
              (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
              "ExAllocatePool2",
              *(_QWORD *)v54);
          }
          v23 = -1073741801LL;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
          {
            *(_DWORD *)v54 = -1073741801;
            WPP_SF_sd(
              WPP_GLOBAL_Control->Logger,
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
      {
        ;
      }
      v27 = gAleDebugEnabled;
      if ( gAleDebugEnabled == 1 && !v23 )
      {
        *((_QWORD *)SpinLock + 3) = Pool2;
      }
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
      {
        ExFreePoolWithTag(v28, 0);
      }
      if ( v11 )
      {
        if ( WfpAleReferenceEndpoint(v11, 18) )
        {
          if ( WfpAlepIsSameEndpoint(v11, (__int64)v63) )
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
              {
                _InterlockedExchange64(
                  (volatile __int64 *)(v11 + 544),
                  *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
              }
            }
            goto LABEL_69;
          }
          WfpAleDereferenceEndpoint_0(v11, 18);
        }
        v11 = 0LL;
      }
    }
  }
  Pool2 = WfpAleFastFindRemoteEndpoint((__int64)v63, v57);
  if ( !Pool2 )
  {
    goto LABEL_108;
  }
  v29 = v57[0];
LABEL_69:
  if ( (*(_DWORD *)(Pool2 + 48) & 0x100000) == 0 && a7 )
  {
    *(_BYTE *)(Pool2 + 494) = 1;
  }
  if ( !v29 || (*(_DWORD *)(Pool2 + 48) & 0x8000) != 0 )
  {
    goto LABEL_108;
  }
  WfpGetEpochContext((__int64)SpinLock, a2, 17, Pool2, &v60);
  v30 = v60;
  if ( a7 )
  {
    v31 = 18LL;
    if ( a2 == 2 )
    {
      LOWORD(v31) = 16;
    }
    if ( (unsigned int)IsOutboundTransportClassifyNeeded(v31, v60) || !(unsigned int)KfdIsLayerEmpty(79LL) )
    {
      goto LABEL_108;
    }
  }
  else
  {
    v32 = 14LL;
    if ( a2 == 2 )
    {
      LOWORD(v32) = 12;
    }
    if ( (unsigned int)IsInboundTransportClassifyNeeded(v32, v61, v60)
      || !(unsigned int)KfdIsLayerEmpty(78LL)
      || (v61->Flags & 0x2000000) != 0 && (a10 & 8) != 0 )
    {
      goto LABEL_108;
    }
  }
  if ( IsALEReclassifyNeeded(v30, 0LL) )
  {
    goto LABEL_108;
  }
  v33 = v30;
  v16 = a2;
  if ( (unsigned int)IsDatagramDataClassifyNeeded(a2, v33) )
  {
    goto LABEL_109;
  }
  if ( a7
    && (unsigned int)TlShimGetRedirectRecordForNonTCPEndpoint(
                       (PKSPIN_LOCK)SpinLock,
                       a2,
                       v58,
                       (SCOPE_ID)SpinLock[11],
                       a6,
                       0LL) )
  {
    v16 = a2;
    if ( a2 == 2 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        *(_DWORD *)v54 = a5;
        WPP_SF__IPV4_d_IPV4_d(
          WPP_GLOBAL_Control->Logger,
          0xCu,
          (__int64)&WPP_1890543086913f5632b32c82cacb4733_Traceguids,
          **(_QWORD **)(v59 + 16),
          *(_QWORD *)v54,
          v58,
          a6);
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && WPP_GLOBAL_Control->Level >= 5u
           && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      *(_DWORD *)v54 = a5;
      WPP_SF__IPV6_d_IPV6_d(
        WPP_GLOBAL_Control->Logger,
        0xDu,
        (__int64)&WPP_1890543086913f5632b32c82cacb4733_Traceguids,
        **(_QWORD **)(v59 + 16),
        *(_QWORD *)v54,
        v58,
        a6);
    }
    goto LABEL_109;
  }
  if ( (Feature_Netsec_BugFix_UDPCaching__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_Netsec_BugFix_UDPCaching__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_Netsec_BugFix_UDPCaching__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !IsEnabledDeviceUsageNoInline )
  {
    goto LABEL_107;
  }
  if ( !a7 )
  {
    v13 = *(_BYTE *)(Pool2 + 320) == 1;
    goto LABEL_108;
  }
  v16 = a2;
  if ( *(_BYTE *)(Pool2 + 321) == 1 )
  {
    v13 = 1;
  }
LABEL_109:
  if ( (Feature_Netsec_BugFix_UDPCaching__private_featureState & 0x10) != 0 )
  {
    v35 = Feature_Netsec_BugFix_UDPCaching__private_featureState & 1;
  }
  else
  {
    v35 = Feature_Netsec_BugFix_UDPCaching__private_IsEnabledDeviceUsageNoInline();
  }
  if ( v35 )
  {
    if ( v16 == 2 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        v36 = "Continuing with the fast path";
        if ( !v13 )
        {
          v36 = "Falling off of fast path.";
        }
        LODWORD(v55) = a5;
        WPP_SF_s_IPV4_d_IPV4_d(
          WPP_GLOBAL_Control->Logger,
          a5,
          *(_QWORD *)(v59 + 16),
          v36,
          **(_QWORD **)(v59 + 16),
          v55,
          v58,
          a6);
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && WPP_GLOBAL_Control->Level >= 5u
           && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      v37 = "Continuing with the fast path";
      if ( !v13 )
      {
        v37 = "Falling off of fast path.";
      }
      LODWORD(v55) = a5;
      WPP_SF_s_IPV6_d_IPV6_d(
        WPP_GLOBAL_Control->Logger,
        a5,
        *(_QWORD *)(v59 + 16),
        v37,
        **(_QWORD **)(v59 + 16),
        v55,
        v58,
        a6);
    }
  }
  if ( !Pool2 )
  {
    return v13;
  }
  if ( !v13 )
  {
    v51 = 18;
    if ( a8 )
    {
LABEL_188:
      v52 = Pool2;
      goto LABEL_189;
    }
LABEL_187:
    v51 = 4;
    goto LABEL_188;
  }
  if ( v11 )
  {
    v51 = 18;
    v52 = v11;
LABEL_189:
    WfpAleDereferenceEndpoint_0(v52, v51);
    return v13;
  }
  if ( !a8 )
  {
    goto LABEL_187;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( gAleDebugEnabled )
  {
    v38 = 33LL;
    v39 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x21uLL, 'LelA');
    if ( v39 )
    {
      v14 = 0LL;
      v40 = "WfpAleSetUdpCachedRemoteEndpoint";
      v41 = v39;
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
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        *(_DWORD *)v54 = -2147024774;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xDu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "StringCchCopyA",
          *(_QWORD *)v54);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        *(_DWORD *)v54 = -2147024774;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xFu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpStringCchCopyA",
          *(_QWORD *)v54);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        *(_DWORD *)v54 = -1073741801;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xAu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "ExAllocatePool2",
          *(_QWORD *)v54);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        *(_DWORD *)v54 = -1073741801;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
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
  {
    ;
  }
  *((_QWORD *)SpinLock + 2) = KeGetCurrentThread();
  v42 = gAleDebugEnabled;
  if ( gAleDebugEnabled == 1 && !v14 )
  {
    *((_QWORD *)SpinLock + 3) = v39;
  }
  v43 = *((_QWORD *)SpinLock + 92);
  if ( v43 )
  {
    if ( v42 )
    {
      v44 = *(_QWORD *)(v43 + 152);
      if ( v44 != 0xBADBADFABADBADFAuLL )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v44 + 72));
      }
    }
    v58 = (_DWORD *)(v43 + 128);
    v45 = *(_BYTE *)(v43 + 132);
    do
    {
      v47 = *v58 & 3 | (4 * (*v58 >> 2) - 4);
      if ( v45 && v47 < 4 )
      {
        v47 |= 2u;
      }
      v46 = *v58;
    }
    while ( v46 != _InterlockedCompareExchange(v58, v47, v46) );
    if ( v47 < 4 && ((v47 & 1) == 0 || (v47 & 2) != 0) )
    {
      v48 = (void *)*((_QWORD *)v58 + 3);
      (*((void (__fastcall **)(_QWORD))v58 + 2))(*((_QWORD *)v58 + 1));
      if ( gAleDebugEnabled )
      {
        if ( v48 != (void *)0xBADBADFABADBADFALL && v48 )
        {
          ExFreePoolWithTag(v48, 0);
        }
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
  {
    ExFreePoolWithTag(v50, 0);
  }
  return v13;
}
