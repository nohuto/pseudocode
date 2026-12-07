/*
 * XREFs of Ipv4pAddressInterface
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppDereferenceLocalAddress
 *     IppDereferenceLocalBroadcastAddress
 *     IppFindOrCreateLocalAddress
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 *     IppSetAllLocalAddressParameters
 *     IppStartLinkLocalAddressConfiguration
 *     IppUpdateUnicastRoute
 *     Ipv4pConfigureIscsiInterface
 *     McTemplateK0qzq_EtwWriteTransfer
 *     memset
 *     WPP_SF_d
 *     WPP_SF_D_IPV4_
 *     WPP_SF_D_IPV4_D
 */

__int64 __fastcall Ipv4pAddressInterface(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r13
  __int64 v4; // rax
  bool v5; // zf
  char v6; // di
  __int64 v7; // rdx
  int LocalAddress; // edi
  IN_ADDR *v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rcx
  int Table; // eax
  __m128i si128; // xmm6
  unsigned int i; // esi
  __int64 v17; // rdi
  __int64 v18; // r9
  __int64 v20; // r8
  __int64 v21; // r8
  unsigned int v22; // esi
  __int64 v23; // r12
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  PVOID v28; // rcx
  unsigned int v29; // edi
  unsigned int v30; // esi
  __int64 v31; // rdi
  __int64 v32; // rdi
  __int64 v33; // rdx
  int AllParameters; // eax
  __int64 v35; // rsi
  __int64 v36; // rdx
  WPP_TRACE_CONTROL_BLOCK *v37; // rcx
  unsigned __int16 v38; // dx
  __int64 v39; // rdx
  int v40; // eax
  WPP_TRACE_CONTROL_BLOCK *v41; // rcx
  unsigned __int16 v42; // dx
  __int64 v43; // [rsp+20h] [rbp-E0h]
  __int64 v44; // [rsp+20h] [rbp-E0h]
  int v45[2]; // [rsp+28h] [rbp-D8h]
  int v46[2]; // [rsp+28h] [rbp-D8h]
  __int64 v47; // [rsp+30h] [rbp-D0h]
  __int64 v48; // [rsp+30h] [rbp-D0h]
  __int64 v49; // [rsp+40h] [rbp-C0h]
  __int64 v50; // [rsp+40h] [rbp-C0h]
  __int64 v51; // [rsp+50h] [rbp-B0h]
  __int64 v52; // [rsp+50h] [rbp-B0h]
  __int64 v53; // [rsp+60h] [rbp-A0h]
  unsigned int v54; // [rsp+70h] [rbp-90h] BYREF
  __int64 v55; // [rsp+78h] [rbp-88h] BYREF
  PVOID P; // [rsp+80h] [rbp-80h] BYREF
  __int64 v57; // [rsp+88h] [rbp-78h] BYREF
  __int64 v58; // [rsp+90h] [rbp-70h] BYREF
  __int64 v59; // [rsp+98h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v61; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v62; // [rsp+C0h] [rbp-40h]
  _QWORD v63[8]; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v64[4]; // [rsp+110h] [rbp+10h] BYREF

  v54 = 0;
  v2 = *(_QWORD *)a1;
  v58 = 0LL;
  v61 = 0LL;
  v59 = 0LL;
  v3 = *(_QWORD *)(v2 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v55 = 0LL;
  P = 0LL;
  v57 = 0LL;
  v5 = *(_DWORD *)(v4 + 12) == 24;
  v62 = v3;
  if ( v5 )
  {
    v6 = 1;
    *(_DWORD *)(v2 + 28) = *(_DWORD *)(a1 + 8);
  }
  else
  {
    v6 = 0;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
  {
    ;
  }
  if ( v6 )
  {
    LocalAddress = IppFindOrCreateLocalAddress(
                     *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                     (char *)&in4addr_loopback,
                     1,
                     a1,
                     34,
                     -1,
                     -1,
                     8,
                     1,
                     0LL,
                     0,
                     0LL,
                     (__int64 **)&v58);
    if ( LocalAddress >= 0 )
    {
      IppDereferenceLocalAddress(v58);
      goto LABEL_8;
    }
LABEL_44:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)LocalAddress;
  }
  LocalAddress = IppStartLinkLocalAddressConfiguration((_DWORD *)a1, v7);
  if ( LocalAddress < 0 )
  {
    goto LABEL_44;
  }
  LocalAddress = IppFindOrCreateLocalMulticastAddressUnderLock((char *)&in4addr_allnodesonlink, a1, 0LL, &v61);
  if ( LocalAddress < 0 )
  {
    goto LABEL_44;
  }
LABEL_8:
  v9 = (IN_ADDR *)&in4addr_any;
  if ( *(char *)(a1 + 393) >= 0 )
  {
    v9 = (IN_ADDR *)&in4addr_broadcast;
  }
  LocalAddress = IppFindOrCreateLocalAddress(
                   *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                   (char *)v9,
                   4,
                   a1,
                   17,
                   -1,
                   -1,
                   8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
                   0,
                   0LL,
                   0,
                   0LL,
                   (__int64 **)&v59);
  if ( LocalAddress < 0 )
  {
    goto LABEL_44;
  }
  IppDereferenceLocalBroadcastAddress(v59);
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    LocalAddress = (*(__int64 (__fastcall **)(__int64))(v3 + 152))(a1);
    if ( LocalAddress < 0 )
    {
      goto LABEL_44;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  Ipv4pConfigureIscsiInterface((KSPIN_LOCK *)a1);
  if ( *(const NPI_MODULEID **)(v3 + 32) != &NPI_MS_IPV4_MODULEID )
  {
    v13 = 3221225473LL;
LABEL_24:
    if ( (unk_14023682E & 2) != 0 )
    {
      McTemplateK0qzq_EtwWriteTransfer(v13, v10, v11, *(_DWORD *)(a1 + 8), L"IPAddress", v13);
    }
    goto LABEL_15;
  }
  v12 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), (__int64)&Ipv4InterfaceRegKeyIPAddressMapping, 1LL, (__int64)&P);
  v13 = (unsigned int)v12;
  if ( v12 < 0 )
  {
    goto LABEL_24;
  }
  if ( P )
  {
    memset(v64, 0, sizeof(v64));
    v21 = *(_QWORD *)P;
    v22 = 0;
    v23 = *((_QWORD *)P + 2);
    v55 = *(_QWORD *)P;
    if ( *((_DWORD *)P + 7) )
    {
      while ( 1 )
      {
        LODWORD(v51) = 0;
        LODWORD(v49) = 0;
        LODWORD(v47) = 28;
        v32 = v23 + 28LL * v22;
        v33 = 16LL * v22;
        LODWORD(v43) = 16;
        *(_QWORD *)(v33 + v21) = *(_QWORD *)(a1 + 16);
        AllParameters = NsiGetAllParameters(
                          0LL,
                          *(_QWORD *)(v3 + 32),
                          10LL,
                          v33 + v55,
                          v43,
                          v32,
                          v47,
                          0LL,
                          v49,
                          0LL,
                          v51);
        if ( AllParameters < 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 5u
            && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
          {
            WPP_SF_d(
              WPP_GLOBAL_Control->Logger,
              0xFu,
              (__int64)&WPP_c47043a8b2f7325d7a0d993708d01039_Traceguids,
              AllParameters);
          }
          *(_DWORD *)(v32 + 8) = 16;
          *(_DWORD *)v32 = -1;
          *(_DWORD *)(v32 + 4) = -1;
          *(_DWORD *)(v32 + 20) = -1;
          *(_DWORD *)(v32 + 12) = 16;
          *(_WORD *)(v32 + 16) = -1;
          *(_WORD *)(v32 + 24) = -1;
        }
        if ( ++v22 >= *((_DWORD *)P + 7) )
        {
          break;
        }
        v21 = v55;
      }
    }
    v24 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), (__int64)&Ipv4InterfaceRegKeySubnetMaskMapping, 1LL, (__int64)&P);
    if ( v24 < 0 && (unk_14023682E & 2) != 0 )
    {
      McTemplateK0qzq_EtwWriteTransfer(v26, v25, v27, *(_DWORD *)(a1 + 8), L"SubnetMask", v24);
    }
    v28 = P;
    v29 = 0;
    *(_QWORD *)&v64[0] = *(_QWORD *)(v3 + 19528);
    DWORD2(v64[1]) = 16;
    DWORD2(v64[2]) = 28;
    LODWORD(v64[3]) = 2;
    if ( *((_DWORD *)P + 7) )
    {
      do
      {
        v35 = 16LL * v29;
        *(_QWORD *)(v35 + v55) = *(_QWORD *)(a1 + 16);
        *(_QWORD *)&v64[1] = v35 + v55;
        *(_QWORD *)&v64[2] = v23 + 28LL * v29;
        if ( (int)IppSetAllLocalAddressParameters((__int64)v64, 1, (unsigned int **)a1) < 0
          && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 3u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
        {
          WPP_SF_D_IPV4_(WPP_GLOBAL_Control->Logger, 0x10u, v35 + v55 + 8, *(_DWORD *)(a1 + 8), v35 + v55 + 8);
        }
        v28 = P;
        ++v29;
      }
      while ( v29 < *((_DWORD *)P + 7) );
      v3 = v62;
    }
    ExFreePoolWithTag(v28, 0);
    goto LABEL_16;
  }
LABEL_15:
  LOBYTE(v53) = 0;
  LODWORD(v51) = 0;
  LODWORD(v49) = 0;
  LODWORD(v47) = 0;
  LODWORD(v43) = 16;
  if ( (int)NsiAllocateAndGetTable(
              0LL,
              *(_QWORD *)(v3 + 32),
              10LL,
              (__int64)&v55,
              v43,
              0LL,
              v47,
              0LL,
              v49,
              0LL,
              v51,
              (__int64)&v54,
              v53) >= 0 )
  {
    memset(v64, 0, 28);
    memset(v63, 0, sizeof(v63));
    v30 = 0;
    v63[0] = *(_QWORD *)(v3 + 19528);
    LODWORD(v63[3]) = 16;
    LODWORD(v63[5]) = 28;
    LODWORD(v63[6]) = 2;
    if ( !v54 )
    {
LABEL_41:
      NsiFreeTable(v55, 0LL, 0LL, 0LL);
      goto LABEL_16;
    }
    while ( 1 )
    {
      v31 = 16LL * v30;
      if ( *(_QWORD *)(v31 + v55) == *(_QWORD *)(a1 + 16) )
      {
        v36 = *(_QWORD *)(v3 + 32);
        LODWORD(v51) = 0;
        LODWORD(v49) = 0;
        *(_QWORD *)&v64[0] = -1LL;
        DWORD1(v64[1]) = -1;
        LODWORD(v47) = 28;
        LODWORD(v43) = 16;
        *((_QWORD *)&v64[0] + 1) = 0x1000000010LL;
        LOWORD(v64[1]) = -1;
        WORD4(v64[1]) = -1;
        if ( (int)NsiGetAllParameters(0LL, v36, 10LL, v31 + v55, v43, (__int64)v64, v47, 0LL, v49, 0LL, v51) >= 0 )
        {
          v63[4] = v64;
          v63[2] = v31 + v55;
          if ( (int)IppSetAllLocalAddressParameters((__int64)v63, 1, (unsigned int **)a1) >= 0 )
          {
            goto LABEL_40;
          }
          v37 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 3u
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
          {
            goto LABEL_40;
          }
          v38 = 18;
        }
        else
        {
          v37 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 3u
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
          {
            goto LABEL_40;
          }
          v38 = 17;
        }
        WPP_SF_D_IPV4_(v37->Logger, v38, v31 + v55 + 8, *(_DWORD *)(a1 + 8), v31 + v55 + 8);
      }
LABEL_40:
      if ( ++v30 >= v54 )
      {
        goto LABEL_41;
      }
    }
  }
LABEL_16:
  LOBYTE(v53) = 0;
  LODWORD(v51) = 0;
  LODWORD(v49) = 0;
  LODWORD(v47) = 0;
  LODWORD(v43) = 48;
  Table = NsiAllocateAndGetTable(
            0LL,
            *(_QWORD *)(v3 + 32),
            16LL,
            (__int64)&v57,
            v43,
            0LL,
            v47,
            0LL,
            v49,
            0LL,
            v51,
            (__int64)&v54,
            v53);
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  if ( Table >= 0 )
  {
    for ( i = 0; i < v54; ++i )
    {
      memset(v64, 0, 29);
      v17 = 48LL * i;
      v18 = v17 + v57;
      if ( *(_QWORD *)(v17 + v57 + 24) != *(_QWORD *)(a1 + 16) || !*(_BYTE *)(v18 + 8) || *(_DWORD *)(v18 + 40) )
      {
        continue;
      }
      v39 = *(_QWORD *)(v3 + 32);
      LODWORD(v52) = 0;
      LODWORD(v50) = 0;
      LODWORD(v48) = 32;
      LODWORD(v44) = 48;
      v64[0] = si128;
      v64[1] = si128;
      v40 = NsiGetAllParameters(0LL, v39, 16LL, v18, v44, (__int64)v64, v48, 0LL, v50, 0LL, v52);
      if ( v40 >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2,
                    (KSPIN_LOCK *)a1,
                    0LL,
                    v17 + v57 + 4,
                    *(_BYTE *)(v17 + v57 + 8),
                    v17 + v57 + 12,
                    *(_BYTE *)(v17 + v57 + 16),
                    0,
                    (unsigned __int8 *)v64,
                    (char *)(v17 + v57 + 40)) >= 0 )
        {
          continue;
        }
        v41 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 3u
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
        {
          continue;
        }
        v42 = 20;
      }
      else
      {
        v41 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 3u
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
        {
          continue;
        }
        v42 = 19;
      }
      v46[0] = *(unsigned __int8 *)(v17 + v57 + 8);
      WPP_SF_D_IPV4_D(
        v41->Logger,
        v42,
        *(unsigned __int8 *)(v17 + v57 + 8),
        *(_DWORD *)(a1 + 8),
        v17 + v57 + 4,
        *(_QWORD *)v46);
    }
    NsiFreeTable(v57, 0LL, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) != 0 )
  {
    v64[1] = si128;
    v64[0] = si128;
    LODWORD(v64[1]) = 2;
    if ( (int)IppUpdateUnicastRoute(
                2,
                (KSPIN_LOCK *)a1,
                0LL,
                (__int64)&in4addr_multicastprefix,
                4,
                0LL,
                0,
                1,
                (unsigned __int8 *)v64,
                0LL) < 0
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      v45[0] = 4;
      WPP_SF_D_IPV4_D(
        WPP_GLOBAL_Control->Logger,
        0x15u,
        v20,
        *(_DWORD *)(a1 + 8),
        (__int64)&in4addr_multicastprefix,
        *(_QWORD *)v45);
    }
  }
  return 0LL;
}
