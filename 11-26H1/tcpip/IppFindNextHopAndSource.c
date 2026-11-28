/*
 * XREFs of IppFindNextHopAndSource @ 0x14003B4E0
 * Callers:
 *     IppValidatePathUnderLock @ 0x14003BBBC (IppValidatePathUnderLock.c)
 *     Ipv4SetAllRouteParameters @ 0x140099FD0 (Ipv4SetAllRouteParameters.c)
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 *     IppSendError @ 0x1400FDF54 (IppSendError.c)
 *     IpIpsProviderSendIcmpError @ 0x1401930B0 (IpIpsProviderSendIcmpError.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppFindBestSourceAddressOnHost @ 0x140039A50 (IppFindBestSourceAddressOnHost.c)
 *     IppFindNextHopAtDpcHelper @ 0x14003A760 (IppFindNextHopAtDpcHelper.c)
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1400FB168 (IppFindBestSourceAddressOnInterface.c)
 *     IppLogSrcAddrLookupEvent @ 0x140116278 (IppLogSrcAddrLookupEvent.c)
 */

__int64 __fastcall IppFindNextHopAndSource(
        __int64 a1,
        __int64 a2,
        __int16 *a3,
        unsigned int a4,
        __int64 a5,
        int **a6,
        __int64 *a7,
        PVOID *a8,
        _DWORD *a9)
{
  __int64 v9; // rbx
  __int64 v11; // r12
  __int16 *v12; // r13
  char v13; // al
  int NextHopAtDpcHelper; // eax
  int *v15; // r14
  int v16; // esi
  char v17; // r15
  __int64 v18; // rbx
  bool v19; // zf
  _DWORD **v20; // rsi
  __int64 BestSourceAddressOnHost; // r13
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // edx
  int v26; // eax
  int v27; // ebx
  PVOID v28; // rcx
  __int64 v30; // r9
  __int64 v31; // r8
  void *v32; // [rsp+30h] [rbp-78h]
  char v33; // [rsp+50h] [rbp-58h]
  KIRQL v34; // [rsp+51h] [rbp-57h]
  int v35; // [rsp+54h] [rbp-54h] BYREF
  PVOID v36; // [rsp+58h] [rbp-50h] BYREF
  PVOID P; // [rsp+60h] [rbp-48h] BYREF
  __int64 BestSourceAddressOnInterface; // [rsp+68h] [rbp-40h]

  v9 = a1;
  v11 = a2;
  v12 = a3;
  v34 = KfRaiseIrql(2u);
  v13 = 1;
  P = 0LL;
  v35 = 0;
  v36 = 0LL;
  while ( 1 )
  {
    NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(v9, v11, v12, a4, a5, v13, v32, &P, &v36, &v35);
    v15 = (int *)P;
    v16 = NextHopAtDpcHelper;
    if ( NextHopAtDpcHelper < 0 )
    {
      v27 = v35;
      v28 = v36;
      goto LABEL_26;
    }
    v17 = 0;
    v18 = a5;
    v19 = *(_DWORD *)P == 1634496585;
    BestSourceAddressOnInterface = a5;
    if ( v19 && *((_DWORD *)P + 6) == 4 )
      v11 = *((_QWORD *)P + 1);
    v20 = (_DWORD **)*((_QWORD *)P + 1);
    if ( a5 )
    {
      v22 = *(_QWORD *)(a5 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v22
                                        + (unsigned int)(*(_DWORD *)(v22 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v22 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v22 + 24), 2uLL);
    }
    else
    {
      if ( !v11 )
      {
        BestSourceAddressOnHost = IppFindBestSourceAddressOnHost(*((__int64 **)P + 1), (int *)v12, (int *)P, 0);
LABEL_19:
        v33 = 1;
        goto LABEL_20;
      }
      BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(v11, v12);
      v18 = BestSourceAddressOnInterface;
      if ( !BestSourceAddressOnInterface )
      {
        BestSourceAddressOnHost = 0LL;
        goto LABEL_19;
      }
    }
    v23 = IppFindBestSourceAddressOnHost((__int64 *)v20, (int *)v12, v15, 1);
    if ( v23 == v18 )
    {
      if ( (_DWORD **)v11 != v20 )
        LOBYTE(v35) = v35 | 2;
    }
    else
    {
      LOBYTE(v35) = v35 | 1;
    }
    if ( v23 )
      IppDereferenceLocalAddress(v23);
    v24 = *(_DWORD *)(*(_QWORD *)(v18 + 16) + 8LL) >> 28;
    if ( (unsigned int)v24 <= 1 )
    {
      v25 = *(_DWORD *)(v11 + 8);
      v26 = *((_DWORD *)v20 + 2);
    }
    else if ( (unsigned int)v24 >= 0xE )
    {
      v25 = **(_DWORD **)v11;
      v26 = **v20;
    }
    else
    {
      v25 = *(_DWORD *)(v11 + 4 * v24 + 768) & 0xFFFFFFF;
      v26 = *((_DWORD *)v20 + v24 + 192) & 0xFFFFFFF;
    }
    if ( v26 == v25 )
    {
      BestSourceAddressOnHost = v18;
      goto LABEL_19;
    }
    IppDereferenceLocalAddress(v18);
    BestSourceAddressOnHost = 0LL;
    v17 = 1;
    v33 = 0;
LABEL_20:
    v27 = v35;
    if ( (byte_140236825 & 0x20) != 0 )
    {
      if ( BestSourceAddressOnHost )
        v30 = **(_QWORD **)(BestSourceAddressOnHost + 16);
      else
        LODWORD(v30) = 0;
      if ( BestSourceAddressOnInterface )
        v31 = **(_QWORD **)(BestSourceAddressOnInterface + 16);
      else
        LODWORD(v31) = 0;
      IppLogSrcAddrLookupEvent((unsigned int)*v20, (_DWORD)a3, v31, v30, v11, (__int64)v20, v35);
    }
    if ( !v17 )
      break;
    if ( *v15 == 1634496585 )
    {
      IppDereferenceLocalAddress(v15);
    }
    else if ( *v15 == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)v15);
    }
    if ( v36 )
    {
      IppDereferenceRoute(v36);
      v36 = 0LL;
    }
    v13 = v33;
    v11 = a2;
    v12 = a3;
    v9 = a1;
    v35 = 0;
  }
  if ( BestSourceAddressOnHost )
  {
    v28 = v36;
    if ( a8 )
    {
      *a8 = v36;
    }
    else if ( v36 )
    {
      IppDereferenceRoute(v36);
      v28 = 0LL;
    }
    v16 = 0;
    *a6 = v15;
    *a7 = BestSourceAddressOnHost;
  }
  else
  {
    v28 = v36;
    v16 = -1073741251;
  }
LABEL_26:
  if ( a9 )
    *a9 = v27;
  if ( v16 < 0 )
  {
    *a7 = 0LL;
    *a6 = 0LL;
    if ( a8 )
      *a8 = 0LL;
    if ( v28 )
      IppDereferenceRoute(v28);
    if ( v15 )
    {
      if ( *v15 == 1634496585 )
      {
        IppDereferenceLocalAddress(v15);
      }
      else if ( *v15 == 1701736521 )
      {
        IppDereferenceNeighbor((volatile signed __int64 *)v15);
      }
    }
  }
  KeLowerIrql(v34);
  return (unsigned int)v16;
}
