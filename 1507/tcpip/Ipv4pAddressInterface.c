/*
 * XREFs of Ipv4pAddressInterface @ 0x1C0081890
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C0081C68 (Ipv4pConfigureIscsiInterface.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C00821F0 (IppStartLinkLocalAddressConfiguration.c)
 *     IppUpdateUnicastRoute @ 0x1C0083028 (IppUpdateUnicastRoute.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0083D9C (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0084514 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppSetAllLocalAddressParameters @ 0x1C008AC00 (IppSetAllLocalAddressParameters.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 *     WPP_SF_D_IPV4_D @ 0x1C0160FA8 (WPP_SF_D_IPV4_D.c)
 *     WPP_SF_D_IPV4_ @ 0x1C016207C (WPP_SF_D_IPV4_.c)
 */

__int64 __fastcall Ipv4pAddressInterface(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // r13
  char v5; // di
  int started; // edi
  const IN_ADDR *v7; // r14
  int LocalAddress; // r15d
  int v9; // r8d
  TraceLoggingHProvider v10; // rcx
  int v11; // eax
  int v12; // r15d
  __int64 v13; // r15
  __int64 v14; // rax
  unsigned int v15; // r15d
  unsigned int j; // r12d
  TraceLoggingHProvider v18; // rcx
  int v19; // edx
  __int64 v20; // r8
  __int64 v21; // rax
  unsigned int v22; // esi
  __int64 v23; // r15
  int AllParameters; // eax
  __int64 v25; // rax
  unsigned int v26; // r15d
  PVOID v27; // rcx
  __int64 v28; // r12
  __int64 v29; // r12
  __int64 v30; // r15
  char v31; // r11
  int v32; // [rsp+60h] [rbp-A0h]
  __int64 v33; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h] BYREF
  __int64 v36; // [rsp+88h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  __int64 i; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v39[7]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v40[3]; // [rsp+F0h] [rbp-10h] BYREF
  int v41; // [rsp+108h] [rbp+8h]
  unsigned int v42; // [rsp+160h] [rbp+60h] BYREF
  __int64 v43; // [rsp+168h] [rbp+68h] BYREF
  __int64 v44; // [rsp+170h] [rbp+70h] BYREF
  PVOID P; // [rsp+178h] [rbp+78h] BYREF

  v2 = *a1;
  v3 = a1[5];
  v4 = *(_QWORD *)(v2 + 120);
  P = 0LL;
  v34 = v4;
  if ( *(_DWORD *)(v3 + 20) == 24 )
  {
    v5 = 1;
    *(_DWORD *)(v2 + 12) = *((_DWORD *)a1 + 2);
  }
  else
  {
    v5 = 0;
  }
  RtlAcquireWriteLock((__int64)(a1 + 47), &LockHandle);
  if ( v5 )
  {
    v7 = &in4addr_loopback;
    LocalAddress = IppFindOrCreateLocalAddress(
                     *(_QWORD *)(*a1 + 120),
                     (unsigned int)&in4addr_loopback,
                     1,
                     (_DWORD)a1,
                     34,
                     -1,
                     -1,
                     8,
                     1,
                     0LL,
                     0,
                     0LL,
                     (__int64)&v43);
    if ( LocalAddress < 0 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_37;
      }
      v19 = 21;
      goto LABEL_36;
    }
    IppDereferenceLocalAddress(v43);
  }
  else
  {
    started = IppStartLinkLocalAddressConfiguration(a1);
    if ( started < 0 )
    {
LABEL_31:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)started;
    }
    v7 = &in4addr_allnodesonlink;
    LocalAddress = IppFindOrCreateLocalMulticastAddressUnderLock(&in4addr_allnodesonlink, a1, 0LL, &v43);
    if ( LocalAddress < 0 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_37;
      }
      v19 = 20;
      goto LABEL_36;
    }
  }
  v7 = &in4addr_any;
  if ( *((char *)a1 + 393) >= 0 )
    v7 = &in4addr_broadcast;
  LocalAddress = IppFindOrCreateLocalAddress(
                   *(_QWORD *)(*a1 + 120),
                   (_DWORD)v7,
                   4,
                   (_DWORD)a1,
                   17,
                   -1,
                   -1,
                   8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a1 + 120) + 16LL) + 6LL),
                   0,
                   0LL,
                   0,
                   0LL,
                   (__int64)&v43);
  if ( LocalAddress < 0 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_37;
    }
    v19 = 22;
LABEL_36:
    WPP_SF_D_IPV4_(
      *((_QWORD *)v18 + 3),
      v19,
      (unsigned int)&WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids,
      *((_DWORD *)a1 + 2),
      (__int64)v7);
LABEL_37:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)LocalAddress;
  }
  IppDereferenceLocalAddress(v43);
  if ( (a1[49] & 2) != 0 )
  {
    started = (*(__int64 (__fastcall **)(__int64 *))(v4 + 152))(a1);
    if ( started < 0 )
      goto LABEL_31;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v9 = Ipv4pConfigureIscsiInterface(a1);
  if ( v9 >= 0 )
  {
LABEL_11:
    v10 = WPP_GLOBAL_Control;
    goto LABEL_12;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      23LL,
      &WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids,
      *((unsigned int *)a1 + 2),
      v9);
    goto LABEL_11;
  }
LABEL_12:
  if ( *(const NPI_MODULEID **)(v4 + 32) == &NPI_MS_IPV4_MODULEID )
  {
    v11 = NetioRegSyncInterface(a1[2], &Ipv4InterfaceRegKeyIPAddressMapping, 1LL, &P);
    v10 = WPP_GLOBAL_Control;
    v12 = v11;
  }
  else
  {
    v12 = -1073741823;
  }
  if ( v12 < 0 )
  {
    if ( v10 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)v10 + 41) >= 3u
      && (*((_DWORD *)v10 + 11) & 4) != 0 )
    {
      WPP_SF_d(*((_QWORD *)v10 + 3), 24LL, &WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids, (unsigned int)v12);
    }
  }
  else if ( v10 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
         && *((_BYTE *)v10 + 41) >= 5u
         && (*((_DWORD *)v10 + 11) & 4) != 0 )
  {
    WPP_SF_(*((_QWORD *)v10 + 3), 25LL, &WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids);
  }
  if ( v12 >= 0 && P )
  {
    memset(v39, 0, sizeof(v39));
    v20 = *(_QWORD *)P;
    v44 = *(_QWORD *)P;
    v21 = *((_QWORD *)P + 2);
    LODWORD(v43) = 0;
    v33 = v21;
    if ( *((_DWORD *)P + 7) )
    {
      v22 = v43;
      while ( 1 )
      {
        v23 = 28LL * v22;
        *(_QWORD *)(16LL * v22 + v20) = a1[2];
        AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v34 + 32), 10LL);
        if ( AllParameters < 0 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              26LL,
              &WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids,
              (unsigned int)AllParameters);
          }
          v25 = v33;
          *(_DWORD *)(v23 + v33) = -1;
          *(_DWORD *)(v23 + v25 + 4) = -1;
          *(_DWORD *)(v23 + v25 + 8) = 16;
          *(_DWORD *)(v23 + v25 + 12) = 16;
          *(_WORD *)(v23 + v25 + 16) = -1;
          *(_DWORD *)(v23 + v25 + 20) = -1;
          *(_BYTE *)(v23 + v25 + 24) = -1;
        }
        if ( ++v22 >= *((_DWORD *)P + 7) )
          break;
        v20 = v44;
      }
    }
    NetioRegSyncInterface(a1[2], &Ipv4InterfaceRegKeySubnetMaskMapping, 1LL, &P);
    v26 = 0;
    LODWORD(v39[2]) = 16;
    LODWORD(v39[4]) = 28;
    LODWORD(v39[5]) = 2;
    v27 = P;
    for ( i = *(_QWORD *)(v34 + 20360); v26 < *((_DWORD *)P + 7); ++v26 )
    {
      v28 = 16LL * v26;
      *(_QWORD *)(v28 + v44) = a1[2];
      v39[1] = v28 + v44;
      v39[3] = v33 + 28LL * v26;
      if ( (int)IppSetAllLocalAddressParameters(&i, 1LL) < 0
        && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV4_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          27,
          (unsigned int)&WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids,
          *((_DWORD *)a1 + 2),
          v28 + v44 + 8);
      }
      v27 = P;
    }
    ExFreePoolWithTag(v27, 0);
  }
  else
  {
    v13 = v34;
    LOBYTE(v32) = 0;
    if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v34 + 32), 10LL, &v44, 16, &v33, 28, 0LL, 0, 0LL, 0, &v42, v32) >= 0 )
    {
      memset(v39, 0, sizeof(v39));
      v14 = *(_QWORD *)(v13 + 20360);
      v15 = 0;
      i = v14;
      LODWORD(v39[2]) = 16;
      LODWORD(v39[4]) = 28;
      for ( LODWORD(v39[5]) = 2; v15 < v42; ++v15 )
      {
        v29 = 16LL * v15;
        if ( *(_QWORD *)(v29 + v44) == a1[2] )
        {
          v39[1] = v29 + v44;
          v39[3] = v33 + 28LL * v15;
          if ( (int)IppSetAllLocalAddressParameters(&i, 1LL) < 0
            && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV4_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              28,
              (unsigned int)&WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids,
              *((_DWORD *)a1 + 2),
              v29 + v44 + 8);
          }
        }
      }
      NsiFreeTable(v44, v33, 0LL, 0LL);
    }
  }
  LOBYTE(v32) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v34 + 32), 16LL, &v35, 48, &v36, 28, 0LL, 0, 0LL, 0, &v42, v32) >= 0 )
  {
    for ( j = 0; j < v42; ++j )
    {
      v30 = 48LL * j;
      if ( *(_QWORD *)(v35 + v30 + 24) == a1[2] )
      {
        v31 = *(_BYTE *)(v35 + v30 + 8);
        if ( v31 )
        {
          if ( !*(_DWORD *)(v30 + v35 + 40)
            && (int)IppUpdateUnicastRoute(
                      2,
                      (_DWORD)a1,
                      0,
                      (int)v30 + (int)v35 + 4,
                      v31,
                      v30 + v35 + 12,
                      *(_BYTE *)(v35 + v30 + 16),
                      0,
                      v36 + 28LL * j,
                      v30 + v35 + 40) < 0
            && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV4_D(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              29,
              (unsigned int)&WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids,
              *((_DWORD *)a1 + 2),
              v30 + v35 + 4);
          }
        }
      }
    }
    NsiFreeTable(v35, v36, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(a1[5] + 40) & 2) != 0 )
  {
    v40[0] = -1LL;
    v40[1] = -1LL;
    v41 = -1;
    v40[2] = 0xFFFFFFFF00000002uLL;
    if ( (int)IppUpdateUnicastRoute(
                2,
                (_DWORD)a1,
                0,
                (unsigned int)&in4addr_multicastprefix,
                4,
                0LL,
                0,
                1,
                (__int64)v40,
                0LL) < 0
      && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        30,
        (unsigned int)&WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids,
        *((_DWORD *)a1 + 2),
        (__int64)&in4addr_multicastprefix);
    }
  }
  return 0LL;
}
