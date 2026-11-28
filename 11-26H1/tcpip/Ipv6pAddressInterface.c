/*
 * XREFs of Ipv6pAddressInterface @ 0x140112F90
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppSetAllLocalAddressParameters @ 0x14009536C (IppSetAllLocalAddressParameters.c)
 *     IppFindOrCreateLocalAddress @ 0x140097C60 (IppFindOrCreateLocalAddress.c)
 *     IppUpdateUnicastRoute @ 0x140099DEC (IppUpdateUnicastRoute.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1400B5AE0 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x140113410 (IppStartLinkLocalAddressConfiguration.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1401134B8 (Ipv6pConfigureIscsiInterface.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1401136EC (Ipv6pJoinGroupAtMultipleScopes.c)
 *     WPP_SF_D_IPV6_ @ 0x1401A8A84 (WPP_SF_D_IPV6_.c)
 *     WPP_SF_D_IPV6_D @ 0x1401A8AE4 (WPP_SF_D_IPV6_D.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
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
  int v14; // r8d
  _QWORD *v15; // r9
  __int64 v16; // rdx
  PDEVICE_OBJECT v17; // r8
  int v18; // edx
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // rdx
  PDEVICE_OBJECT v22; // r10
  int v23; // edx
  char v24[8]; // [rsp+28h] [rbp-E0h]
  int v25; // [rsp+68h] [rbp-A0h]
  int v26; // [rsp+68h] [rbp-A0h]
  int v27; // [rsp+68h] [rbp-A0h]
  __int64 v28; // [rsp+78h] [rbp-90h] BYREF
  __int64 v29; // [rsp+80h] [rbp-88h] BYREF
  __int64 v30; // [rsp+88h] [rbp-80h] BYREF
  __int64 v31; // [rsp+90h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-70h] BYREF
  __int64 v33; // [rsp+B0h] [rbp-58h]
  _QWORD v34[8]; // [rsp+B8h] [rbp-50h] BYREF
  __m256i v35; // [rsp+F8h] [rbp-10h] BYREF

  LODWORD(v28) = 0;
  v2 = *(_QWORD *)a1;
  v31 = 0LL;
  v3 = *(_QWORD *)(v2 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v29 = 0LL;
  v30 = 0LL;
  v33 = v3;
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
        return result;
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
    ;
  if ( v5 )
  {
    LocalAddress = IppFindOrCreateLocalAddress(
                     *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                     &in6addr_loopback,
                     1u,
                     a1,
                     34,
                     -1,
                     -1,
                     128,
                     1,
                     0LL,
                     0,
                     0LL,
                     (__int64 **)&v31);
    if ( LocalAddress >= 0 )
    {
      IppDereferenceLocalAddress(v31);
      goto LABEL_7;
    }
LABEL_28:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)LocalAddress;
  }
  LocalAddress = IppStartLinkLocalAddressConfiguration(a1);
  if ( LocalAddress < 0 )
    goto LABEL_28;
LABEL_7:
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    LocalAddress = (*(__int64 (__fastcall **)(__int64))(v3 + 152))(a1);
    if ( LocalAddress < 0 )
      goto LABEL_28;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v7 = Ipv6pConfigureIscsiInterface(a1);
  if ( v7 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    *(_DWORD *)v24 = v7;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_5579039579733298c40bb709f3185804_Traceguids,
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)v24);
  }
  LOBYTE(v25) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 10LL, &v29, 24, 0LL, 0, 0LL, 0, 0LL, 0, &v28, v25) >= 0 )
  {
    memset(&v35, 0, 28);
    memset(v34, 0, sizeof(v34));
    v11 = 0;
    v34[0] = *(_QWORD *)(v3 + 19528);
    LODWORD(v34[3]) = 24;
    LODWORD(v34[5]) = 28;
    LODWORD(v34[6]) = 2;
    if ( !(_DWORD)v28 )
    {
LABEL_15:
      NsiFreeTable(v29, 0LL, 0LL, 0LL);
      goto LABEL_10;
    }
    while ( 1 )
    {
      v15 = (_QWORD *)(v29 + 24LL * v11);
      if ( *v15 == *(_QWORD *)(a1 + 16) )
      {
        v16 = *(_QWORD *)(v3 + 32);
        v35.m256i_i64[0] = -1LL;
        v35.m256i_i32[5] = -1;
        v35.m256i_i64[1] = 0x1000000010LL;
        v35.m256i_i16[8] = -1;
        v35.m256i_i16[12] = -1;
        if ( (int)NsiGetAllParameters(0LL, v16, 10LL, v15, 24, &v35, 28, 0LL, 0, 0LL, 0) >= 0 )
        {
          v34[2] = v29 + 24LL * v11;
          v34[4] = &v35;
          if ( (int)IppSetAllLocalAddressParameters((__int64)v34, 1LL, (unsigned int **)a1) >= 0 )
            goto LABEL_50;
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
            goto LABEL_50;
          }
          v18 = 14;
        }
        else
        {
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
            goto LABEL_50;
          }
          v18 = 13;
        }
        WPP_SF_D_IPV6_(*((_QWORD *)v17 + 3), v18, (_DWORD)v17, *(_DWORD *)(a1 + 8), v29 + 8 + 24LL * v11);
      }
LABEL_50:
      if ( ++v11 >= (unsigned int)v28 )
        goto LABEL_15;
    }
  }
LABEL_10:
  LOBYTE(v26) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 8LL, &v29, 24, 0LL, 0, 0LL, 0, 0LL, 0, &v28, v26) >= 0 )
  {
    memset(v34, 0, sizeof(v34));
    v12 = 0;
    v34[0] = *(_QWORD *)(v3 + 19528);
    LODWORD(v34[3]) = 24;
    LODWORD(v34[6]) = 2;
    if ( (_DWORD)v28 )
    {
      do
      {
        if ( *(_QWORD *)(v29 + 24LL * v12) == *(_QWORD *)(a1 + 16) )
        {
          v34[2] = v29 + 24LL * v12;
          if ( (int)IppSetAllLocalAddressParameters((__int64)v34, 2LL, (unsigned int **)a1) < 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV6_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              15,
              (_DWORD)WPP_GLOBAL_Control,
              *(_DWORD *)(a1 + 8),
              v29 + 8 + 24LL * v12);
          }
        }
        ++v12;
      }
      while ( v12 < (unsigned int)v28 );
      v3 = v33;
    }
    NsiFreeTable(v29, 0LL, 0LL, 0LL);
  }
  LOBYTE(v27) = 0;
  Table = NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v30, 72, 0LL, 0, 0LL, 0, 0LL, 0, &v28, v27);
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  if ( Table < 0 )
    goto LABEL_12;
  v13 = 0;
  memset(&v35, 0, 29);
  if ( (_DWORD)v28 )
  {
    do
    {
      v19 = v30 + 72LL * v13;
      if ( *(_QWORD *)(v19 + 40) != *(_QWORD *)(a1 + 16) || !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v19 + 56)) )
        goto LABEL_73;
      v21 = *(_QWORD *)(v3 + 32);
      *(__m128i *)v35.m256i_i8 = si128;
      *(__m128i *)&v35.m256i_u64[2] = si128;
      if ( (int)NsiGetAllParameters(0LL, v21, 16LL, v20, 72, &v35, 32, 0LL, 0, 0LL, 0) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2,
                    (KSPIN_LOCK *)a1,
                    0,
                    v30 + 4 + 72 * v13,
                    *(_BYTE *)(v30 + 72LL * v13 + 20),
                    v30 + 22 + 72LL * v13,
                    *(_BYTE *)(v30 + 72LL * v13 + 38),
                    0,
                    (__int64)&v35,
                    v30 + 56 + 72LL * v13) >= 0 )
          goto LABEL_73;
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_73;
        }
        v23 = 17;
      }
      else
      {
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_73;
        }
        v23 = 16;
      }
      WPP_SF_D_IPV6_D(*((_QWORD *)v22 + 3), v23, v30 + 4 + 72 * v13, *(_DWORD *)(a1 + 8), v30 + 4 + 72LL * v13);
LABEL_73:
      ++v13;
    }
    while ( v13 < (unsigned int)v28 );
  }
  NsiFreeTable(v30, 0LL, 0LL, 0LL);
LABEL_12:
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) != 0 )
  {
    *(__m128i *)&v35.m256i_u64[2] = si128;
    *(__m128i *)v35.m256i_i8 = si128;
    v35.m256i_i32[4] = 2;
    if ( (int)IppUpdateUnicastRoute(
                2,
                (KSPIN_LOCK *)a1,
                0,
                (int)&in6addr_multicastprefix,
                8,
                0LL,
                0,
                1,
                (__int64)&v35,
                0LL) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV6_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        18,
        v14,
        *(_DWORD *)(a1 + 8),
        (__int64)&in6addr_multicastprefix);
    }
  }
  return 0LL;
}
