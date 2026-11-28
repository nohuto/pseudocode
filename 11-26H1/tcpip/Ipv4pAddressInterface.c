/*
 * XREFs of Ipv4pAddressInterface @ 0x1400985C0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x140020A8C (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppSetAllLocalAddressParameters @ 0x14009536C (IppSetAllLocalAddressParameters.c)
 *     IppFindOrCreateLocalAddress @ 0x140097C60 (IppFindOrCreateLocalAddress.c)
 *     IppUpdateUnicastRoute @ 0x140099DEC (IppUpdateUnicastRoute.c)
 *     Ipv4pConfigureIscsiInterface @ 0x140112EC8 (Ipv4pConfigureIscsiInterface.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x140113410 (IppStartLinkLocalAddressConfiguration.c)
 *     IppDereferenceLocalBroadcastAddress @ 0x14011F22C (IppDereferenceLocalBroadcastAddress.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     McTemplateK0qzq_EtwWriteTransfer @ 0x14018A8A0 (McTemplateK0qzq_EtwWriteTransfer.c)
 *     WPP_SF_D_IPV4_ @ 0x1401A496C (WPP_SF_D_IPV4_.c)
 *     WPP_SF_D_IPV4_D @ 0x1401A49CC (WPP_SF_D_IPV4_D.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall Ipv4pAddressInterface(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r13
  __int64 v4; // rax
  bool v5; // zf
  char v6; // di
  int LocalAddress; // edi
  IN_ADDR *v8; // rdx
  int v9; // edx
  int v10; // r8d
  int v11; // ecx
  int Table; // eax
  __m128i si128; // xmm6
  unsigned int i; // esi
  __int64 v15; // rdi
  __int64 v16; // r9
  int v18; // r8d
  __int64 v19; // r8
  unsigned int v20; // esi
  __int64 v21; // r12
  int v22; // eax
  int v23; // edx
  int v24; // ecx
  int v25; // r8d
  PVOID v26; // rcx
  unsigned int v27; // edi
  unsigned int v28; // esi
  __int64 v29; // rdi
  __int64 v30; // rdi
  __int64 v31; // rdx
  int AllParameters; // eax
  __int64 v33; // rsi
  __int64 v34; // rdx
  PDEVICE_OBJECT v35; // rcx
  int v36; // edx
  __int64 v37; // rdx
  int v38; // eax
  PDEVICE_OBJECT v39; // rcx
  int v40; // edx
  int v41; // [rsp+60h] [rbp-A0h]
  unsigned int v42; // [rsp+70h] [rbp-90h] BYREF
  __int64 v43; // [rsp+78h] [rbp-88h] BYREF
  PVOID P; // [rsp+80h] [rbp-80h] BYREF
  __int64 v45; // [rsp+88h] [rbp-78h] BYREF
  __int64 v46; // [rsp+90h] [rbp-70h] BYREF
  __int64 v47; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v49; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v50; // [rsp+C0h] [rbp-40h]
  _QWORD v51[8]; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v52[4]; // [rsp+110h] [rbp+10h] BYREF

  v42 = 0;
  v2 = *(_QWORD *)a1;
  v46 = 0LL;
  v49 = 0LL;
  v47 = 0LL;
  v3 = *(_QWORD *)(v2 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v43 = 0LL;
  P = 0LL;
  v45 = 0LL;
  v5 = *(_DWORD *)(v4 + 12) == 24;
  v50 = v3;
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
    ;
  if ( v6 )
  {
    LocalAddress = IppFindOrCreateLocalAddress(
                     *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                     &in4addr_loopback,
                     1u,
                     a1,
                     34,
                     -1,
                     -1,
                     8,
                     1,
                     0LL,
                     0,
                     0LL,
                     (__int64 **)&v46);
    if ( LocalAddress >= 0 )
    {
      IppDereferenceLocalAddress(v46);
      goto LABEL_8;
    }
LABEL_44:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)LocalAddress;
  }
  LocalAddress = IppStartLinkLocalAddressConfiguration(a1);
  if ( LocalAddress < 0 )
    goto LABEL_44;
  LocalAddress = IppFindOrCreateLocalMulticastAddressUnderLock((char *)&in4addr_allnodesonlink, (_QWORD *)a1, 0LL, &v49);
  if ( LocalAddress < 0 )
    goto LABEL_44;
LABEL_8:
  v8 = (IN_ADDR *)&in4addr_any;
  if ( *(char *)(a1 + 393) >= 0 )
    v8 = (IN_ADDR *)&in4addr_broadcast;
  LocalAddress = IppFindOrCreateLocalAddress(
                   *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                   v8,
                   4u,
                   a1,
                   17,
                   -1,
                   -1,
                   8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
                   0,
                   0LL,
                   0,
                   0LL,
                   (__int64 **)&v47);
  if ( LocalAddress < 0 )
    goto LABEL_44;
  IppDereferenceLocalBroadcastAddress(v47);
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    LocalAddress = (*(__int64 (__fastcall **)(__int64))(v3 + 152))(a1);
    if ( LocalAddress < 0 )
      goto LABEL_44;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  Ipv4pConfigureIscsiInterface(a1);
  if ( *(const NPI_MODULEID **)(v3 + 32) != &NPI_MS_IPV4_MODULEID )
  {
    v11 = -1073741823;
LABEL_24:
    if ( (byte_14023682E & 2) != 0 )
      McTemplateK0qzq_EtwWriteTransfer(v11, v9, v10, *(_DWORD *)(a1 + 8), (__int64)L"IPAddress", v11);
    goto LABEL_15;
  }
  v11 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeyIPAddressMapping, 1LL, &P);
  if ( v11 < 0 )
    goto LABEL_24;
  if ( P )
  {
    memset(v52, 0, sizeof(v52));
    v19 = *(_QWORD *)P;
    v20 = 0;
    v21 = *((_QWORD *)P + 2);
    v43 = *(_QWORD *)P;
    if ( *((_DWORD *)P + 7) )
    {
      while ( 1 )
      {
        v30 = v21 + 28LL * v20;
        v31 = 16LL * v20;
        *(_QWORD *)(v31 + v19) = *(_QWORD *)(a1 + 16);
        AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 10LL, v31 + v43, 16, v30, 28, 0LL, 0, 0LL, 0);
        if ( AllParameters < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              15LL,
              &WPP_c47043a8b2f7325d7a0d993708d01039_Traceguids,
              (unsigned int)AllParameters);
          }
          *(_DWORD *)(v30 + 8) = 16;
          *(_DWORD *)v30 = -1;
          *(_DWORD *)(v30 + 4) = -1;
          *(_DWORD *)(v30 + 20) = -1;
          *(_DWORD *)(v30 + 12) = 16;
          *(_WORD *)(v30 + 16) = -1;
          *(_WORD *)(v30 + 24) = -1;
        }
        if ( ++v20 >= *((_DWORD *)P + 7) )
          break;
        v19 = v43;
      }
    }
    v22 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeySubnetMaskMapping, 1LL, &P);
    if ( v22 < 0 && (byte_14023682E & 2) != 0 )
      McTemplateK0qzq_EtwWriteTransfer(v24, v23, v25, *(_DWORD *)(a1 + 8), (__int64)L"SubnetMask", v22);
    v26 = P;
    v27 = 0;
    *(_QWORD *)&v52[0] = *(_QWORD *)(v3 + 19528);
    DWORD2(v52[1]) = 16;
    DWORD2(v52[2]) = 28;
    LODWORD(v52[3]) = 2;
    if ( *((_DWORD *)P + 7) )
    {
      do
      {
        v33 = 16LL * v27;
        *(_QWORD *)(v33 + v43) = *(_QWORD *)(a1 + 16);
        *(_QWORD *)&v52[1] = v33 + v43;
        *(_QWORD *)&v52[2] = v21 + 28LL * v27;
        if ( (int)IppSetAllLocalAddressParameters((__int64)v52, 1LL, (unsigned int **)a1) < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_D_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16, v33 + v43 + 8, *(_DWORD *)(a1 + 8), v33 + v43 + 8);
        }
        v26 = P;
        ++v27;
      }
      while ( v27 < *((_DWORD *)P + 7) );
      v3 = v50;
    }
    ExFreePoolWithTag(v26, 0);
    goto LABEL_16;
  }
LABEL_15:
  LOBYTE(v41) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 10LL, &v43, 16, 0LL, 0, 0LL, 0, 0LL, 0, &v42, v41) >= 0 )
  {
    memset(v52, 0, 28);
    memset(v51, 0, sizeof(v51));
    v28 = 0;
    v51[0] = *(_QWORD *)(v3 + 19528);
    LODWORD(v51[3]) = 16;
    LODWORD(v51[5]) = 28;
    LODWORD(v51[6]) = 2;
    if ( !v42 )
    {
LABEL_41:
      NsiFreeTable(v43, 0LL, 0LL, 0LL);
      goto LABEL_16;
    }
    while ( 1 )
    {
      v29 = 16LL * v28;
      if ( *(_QWORD *)(v29 + v43) == *(_QWORD *)(a1 + 16) )
      {
        v34 = *(_QWORD *)(v3 + 32);
        *(_QWORD *)&v52[0] = -1LL;
        DWORD1(v52[1]) = -1;
        *((_QWORD *)&v52[0] + 1) = 0x1000000010LL;
        LOWORD(v52[1]) = -1;
        WORD4(v52[1]) = -1;
        if ( (int)NsiGetAllParameters(0LL, v34, 10LL, v29 + v43, 16, v52, 28, 0LL, 0, 0LL, 0) >= 0 )
        {
          v51[4] = v52;
          v51[2] = v29 + v43;
          if ( (int)IppSetAllLocalAddressParameters((__int64)v51, 1LL, (unsigned int **)a1) >= 0 )
            goto LABEL_40;
          v35 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
            goto LABEL_40;
          }
          v36 = 18;
        }
        else
        {
          v35 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
            goto LABEL_40;
          }
          v36 = 17;
        }
        WPP_SF_D_IPV4_(*((_QWORD *)v35 + 3), v36, v29 + v43 + 8, *(_DWORD *)(a1 + 8), v29 + v43 + 8);
      }
LABEL_40:
      if ( ++v28 >= v42 )
        goto LABEL_41;
    }
  }
LABEL_16:
  LOBYTE(v41) = 0;
  Table = NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v45, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v42, v41);
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  if ( Table >= 0 )
  {
    for ( i = 0; i < v42; ++i )
    {
      memset(v52, 0, 29);
      v15 = 48LL * i;
      v16 = v15 + v45;
      if ( *(_QWORD *)(v15 + v45 + 24) != *(_QWORD *)(a1 + 16) || !*(_BYTE *)(v16 + 8) || *(_DWORD *)(v16 + 40) )
        continue;
      v37 = *(_QWORD *)(v3 + 32);
      v52[0] = si128;
      v52[1] = si128;
      v38 = NsiGetAllParameters(0LL, v37, 16LL, v16, 48, v52, 32, 0LL, 0, 0LL, 0);
      if ( v38 >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2,
                    a1,
                    0,
                    (int)v15 + (int)v45 + 4,
                    *(_BYTE *)(v15 + v45 + 8),
                    v15 + v45 + 12,
                    *(_BYTE *)(v15 + v45 + 16),
                    0,
                    (__int64)v52,
                    v15 + v45 + 40) >= 0 )
          continue;
        v39 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v40 = 20;
      }
      else
      {
        v39 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v40 = 19;
      }
      WPP_SF_D_IPV4_D(
        *((_QWORD *)v39 + 3),
        v40,
        *(unsigned __int8 *)(v15 + v45 + 8),
        *(_DWORD *)(a1 + 8),
        v15 + v45 + 4);
    }
    NsiFreeTable(v45, 0LL, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) != 0 )
  {
    v52[1] = si128;
    v52[0] = si128;
    LODWORD(v52[1]) = 2;
    if ( (int)IppUpdateUnicastRoute(2, a1, 0, (unsigned int)&in4addr_multicastprefix, 4, 0LL, 0, 1, (__int64)v52, 0LL) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        21,
        v18,
        *(_DWORD *)(a1 + 8),
        (__int64)&in4addr_multicastprefix);
    }
  }
  return 0LL;
}
