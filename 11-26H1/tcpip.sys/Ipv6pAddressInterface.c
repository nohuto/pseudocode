/*
 * XREFs of Ipv6pAddressInterface
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IN6_IS_ADDR_UNSPECIFIED
 *     IppDereferenceLocalAddress
 *     IppFindOrCreateLocalAddress
 *     IppSetAllLocalAddressParameters
 *     IppStartLinkLocalAddressConfiguration
 *     IppUpdateUnicastRoute
 *     Ipv6pConfigureIscsiInterface
 *     Ipv6pJoinGroupAtMultipleScopes
 *     memset
 *     WPP_SF_D_IPV6_
 *     WPP_SF_D_IPV6_D
 *     WPP_SF_Dd
 */

__int64 __fastcall Ipv6pAddressInterface(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r14
  __int64 v4; // rax
  char v5; // di
  int LocalAddress; // edi
  int v7; // r8d
  int Table; // eax
  __m128i si128; // xmm6
  __int64 result; // rax
  unsigned int v11; // edi
  unsigned int v12; // edi
  unsigned int v13; // esi
  __int64 v14; // r8
  _QWORD *v15; // r9
  __int64 v16; // rdx
  WPP_TRACE_CONTROL_BLOCK *v17; // r8
  unsigned __int16 v18; // dx
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // rdx
  WPP_TRACE_CONTROL_BLOCK *v22; // r10
  unsigned __int16 v23; // dx
  __int64 v24; // [rsp+28h] [rbp-E0h]
  __int64 v25; // [rsp+28h] [rbp-E0h]
  __int64 v26; // [rsp+28h] [rbp-E0h]
  __int64 v27; // [rsp+28h] [rbp-E0h]
  __int64 v28; // [rsp+30h] [rbp-D8h]
  __int64 v29; // [rsp+30h] [rbp-D8h]
  __int64 v30; // [rsp+38h] [rbp-D0h]
  __int64 v31; // [rsp+38h] [rbp-D0h]
  __int64 v32; // [rsp+38h] [rbp-D0h]
  __int64 v33; // [rsp+38h] [rbp-D0h]
  __int64 v34; // [rsp+48h] [rbp-C0h]
  __int64 v35; // [rsp+48h] [rbp-C0h]
  __int64 v36; // [rsp+48h] [rbp-C0h]
  __int64 v37; // [rsp+48h] [rbp-C0h]
  __int64 v38; // [rsp+58h] [rbp-B0h]
  __int64 v39; // [rsp+58h] [rbp-B0h]
  __int64 v40; // [rsp+58h] [rbp-B0h]
  __int64 v41; // [rsp+58h] [rbp-B0h]
  __int64 v42; // [rsp+68h] [rbp-A0h]
  __int64 v43; // [rsp+68h] [rbp-A0h]
  __int64 v44; // [rsp+68h] [rbp-A0h]
  __int64 v45; // [rsp+78h] [rbp-90h] BYREF
  __int64 v46; // [rsp+80h] [rbp-88h] BYREF
  __int64 v47; // [rsp+88h] [rbp-80h] BYREF
  __int64 v48; // [rsp+90h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-70h] BYREF
  __int64 v50; // [rsp+B0h] [rbp-58h]
  _QWORD v51[8]; // [rsp+B8h] [rbp-50h] BYREF
  __m256i v52; // [rsp+F8h] [rbp-10h] BYREF

  LODWORD(v45) = 0;
  v2 = *(_QWORD *)a1;
  v48 = 0LL;
  v3 = *(_QWORD *)(v2 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v46 = 0LL;
  v47 = 0LL;
  v50 = v3;
  if ( *(_DWORD *)(v4 + 12) == 24 )
  {
    v5 = 1;
    *(_DWORD *)(v2 + 28) = *(_DWORD *)(a1 + 8);
  }
  else
  {
    v5 = 0;
    if ( (*(_DWORD *)(v4 + 28) & 2) != 0 )
    {
      result = Ipv6pJoinGroupAtMultipleScopes(a1);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
  {
    ;
  }
  if ( v5 )
  {
    LocalAddress = IppFindOrCreateLocalAddress(
                     *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                     (char *)&in6addr_loopback,
                     1,
                     a1,
                     34,
                     -1,
                     -1,
                     128,
                     1,
                     0LL,
                     0,
                     0LL,
                     (__int64 **)&v48);
    if ( LocalAddress >= 0 )
    {
      IppDereferenceLocalAddress(v48);
      goto LABEL_7;
    }
LABEL_28:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)LocalAddress;
  }
  LocalAddress = IppStartLinkLocalAddressConfiguration((_DWORD *)a1, 0xFFFFFFFFLL);
  if ( LocalAddress < 0 )
  {
    goto LABEL_28;
  }
LABEL_7:
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    LocalAddress = (*(__int64 (__fastcall **)(__int64))(v3 + 152))(a1);
    if ( LocalAddress < 0 )
    {
      goto LABEL_28;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v7 = Ipv6pConfigureIscsiInterface(a1);
  if ( v7 < 0
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 3u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    LODWORD(v24) = v7;
    WPP_SF_Dd(
      WPP_GLOBAL_Control->Logger,
      0xCu,
      (__int64)&WPP_5579039579733298c40bb709f3185804_Traceguids,
      *(_DWORD *)(a1 + 8),
      v24);
  }
  LOBYTE(v42) = 0;
  LODWORD(v38) = 0;
  LODWORD(v34) = 0;
  LODWORD(v30) = 0;
  LODWORD(v24) = 24;
  if ( (int)NsiAllocateAndGetTable(
              0LL,
              *(_QWORD *)(v3 + 32),
              10LL,
              (__int64)&v46,
              v24,
              0LL,
              v30,
              0LL,
              v34,
              0LL,
              v38,
              (__int64)&v45,
              v42) >= 0 )
  {
    memset(&v52, 0, 28);
    memset(v51, 0, sizeof(v51));
    v11 = 0;
    v51[0] = *(_QWORD *)(v3 + 19528);
    LODWORD(v51[3]) = 24;
    LODWORD(v51[5]) = 28;
    LODWORD(v51[6]) = 2;
    if ( !(_DWORD)v45 )
    {
LABEL_15:
      NsiFreeTable(v46, 0LL, 0LL, 0LL);
      goto LABEL_10;
    }
    while ( 1 )
    {
      v15 = (_QWORD *)(v46 + 24LL * v11);
      if ( *v15 == *(_QWORD *)(a1 + 16) )
      {
        v16 = *(_QWORD *)(v3 + 32);
        LODWORD(v39) = 0;
        LODWORD(v35) = 0;
        v52.m256i_i64[0] = -1LL;
        v52.m256i_i32[5] = -1;
        v52.m256i_i64[1] = 0x1000000010LL;
        LODWORD(v31) = 28;
        v52.m256i_i16[8] = -1;
        v52.m256i_i16[12] = -1;
        LODWORD(v25) = 24;
        if ( (int)NsiGetAllParameters(0LL, v16, 10LL, (__int64)v15, v25, (__int64)&v52, v31, 0LL, v35, 0LL, v39) >= 0 )
        {
          v51[2] = v46 + 24LL * v11;
          v51[4] = &v52;
          if ( (int)IppSetAllLocalAddressParameters((__int64)v51, 1, (unsigned int **)a1) >= 0 )
          {
            goto LABEL_50;
          }
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 3u
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
          {
            goto LABEL_50;
          }
          v18 = 14;
        }
        else
        {
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 3u
            || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
          {
            goto LABEL_50;
          }
          v18 = 13;
        }
        WPP_SF_D_IPV6_(v17->Logger, v18, (__int64)v17, *(_DWORD *)(a1 + 8), v46 + 8 + 24LL * v11);
      }
LABEL_50:
      if ( ++v11 >= (unsigned int)v45 )
      {
        goto LABEL_15;
      }
    }
  }
LABEL_10:
  LOBYTE(v43) = 0;
  LODWORD(v39) = 0;
  LODWORD(v35) = 0;
  LODWORD(v31) = 0;
  LODWORD(v25) = 24;
  if ( (int)NsiAllocateAndGetTable(
              0LL,
              *(_QWORD *)(v3 + 32),
              8LL,
              (__int64)&v46,
              v25,
              0LL,
              v31,
              0LL,
              v35,
              0LL,
              v39,
              (__int64)&v45,
              v43) >= 0 )
  {
    memset(v51, 0, sizeof(v51));
    v12 = 0;
    v51[0] = *(_QWORD *)(v3 + 19528);
    LODWORD(v51[3]) = 24;
    LODWORD(v51[6]) = 2;
    if ( (_DWORD)v45 )
    {
      do
      {
        if ( *(_QWORD *)(v46 + 24LL * v12) == *(_QWORD *)(a1 + 16) )
        {
          v51[2] = v46 + 24LL * v12;
          if ( (int)IppSetAllLocalAddressParameters((__int64)v51, 2, (unsigned int **)a1) < 0
            && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 3u
            && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
          {
            WPP_SF_D_IPV6_(
              WPP_GLOBAL_Control->Logger,
              0xFu,
              (__int64)WPP_GLOBAL_Control,
              *(_DWORD *)(a1 + 8),
              v46 + 8 + 24LL * v12);
          }
        }
        ++v12;
      }
      while ( v12 < (unsigned int)v45 );
      v3 = v50;
    }
    NsiFreeTable(v46, 0LL, 0LL, 0LL);
  }
  LOBYTE(v44) = 0;
  LODWORD(v40) = 0;
  LODWORD(v36) = 0;
  LODWORD(v32) = 0;
  LODWORD(v26) = 72;
  Table = NsiAllocateAndGetTable(
            0LL,
            *(_QWORD *)(v3 + 32),
            16LL,
            (__int64)&v47,
            v26,
            0LL,
            v32,
            0LL,
            v36,
            0LL,
            v40,
            (__int64)&v45,
            v44);
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  if ( Table < 0 )
  {
    goto LABEL_12;
  }
  v13 = 0;
  memset(&v52, 0, 29);
  if ( (_DWORD)v45 )
  {
    do
    {
      v19 = v47 + 72LL * v13;
      if ( *(_QWORD *)(v19 + 40) != *(_QWORD *)(a1 + 16) || !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v19 + 56)) )
      {
        goto LABEL_73;
      }
      v21 = *(_QWORD *)(v3 + 32);
      LODWORD(v41) = 0;
      LODWORD(v37) = 0;
      LODWORD(v33) = 32;
      LODWORD(v27) = 72;
      *(__m128i *)v52.m256i_i8 = si128;
      *(__m128i *)&v52.m256i_u64[2] = si128;
      if ( (int)NsiGetAllParameters(0LL, v21, 16LL, v20, v27, (__int64)&v52, v33, 0LL, v37, 0LL, v41) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2,
                    (KSPIN_LOCK *)a1,
                    0LL,
                    v47 + 4 + 72LL * v13,
                    *(_BYTE *)(v47 + 72LL * v13 + 20),
                    v47 + 22 + 72LL * v13,
                    *(_BYTE *)(v47 + 72LL * v13 + 38),
                    0,
                    (unsigned __int8 *)&v52,
                    (char *)(v47 + 56 + 72LL * v13)) >= 0 )
        {
          goto LABEL_73;
        }
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 3u
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
        {
          goto LABEL_73;
        }
        v23 = 17;
      }
      else
      {
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 3u
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
        {
          goto LABEL_73;
        }
        v23 = 16;
      }
      LODWORD(v29) = *(unsigned __int8 *)(v47 + 72LL * v13 + 20);
      WPP_SF_D_IPV6_D(v22->Logger, v23, v47 + 4 + 72LL * v13, *(_DWORD *)(a1 + 8), v47 + 4 + 72LL * v13, v29);
LABEL_73:
      ++v13;
    }
    while ( v13 < (unsigned int)v45 );
  }
  NsiFreeTable(v47, 0LL, 0LL, 0LL);
LABEL_12:
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) != 0 )
  {
    *(__m128i *)&v52.m256i_u64[2] = si128;
    *(__m128i *)v52.m256i_i8 = si128;
    v52.m256i_i32[4] = 2;
    if ( (int)IppUpdateUnicastRoute(
                2,
                (KSPIN_LOCK *)a1,
                0LL,
                (__int64)&in6addr_multicastprefix,
                8,
                0LL,
                0,
                1,
                (unsigned __int8 *)&v52,
                0LL) < 0
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      LODWORD(v28) = 8;
      WPP_SF_D_IPV6_D(
        WPP_GLOBAL_Control->Logger,
        0x12u,
        v14,
        *(_DWORD *)(a1 + 8),
        (__int64)&in6addr_multicastprefix,
        v28);
    }
  }
  return 0LL;
}
