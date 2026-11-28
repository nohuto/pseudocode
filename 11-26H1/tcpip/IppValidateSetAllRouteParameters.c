/*
 * XREFs of IppValidateSetAllRouteParameters @ 0x14009A660
 * Callers:
 *     IppUpdateUnicastRouteUnderLock @ 0x140099F24 (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv4SetAllRouteParameters @ 0x140099FD0 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x140122A90 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x14008C3A0 (IppFindOrCreateNeighborAtDpc.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x14008CD60 (INET_IS_ADDR_LOOPBACK.c)
 *     IppFindRoute @ 0x140099360 (IppFindRoute.c)
 *     IppIsInvalidSourceAddress @ 0x1400F2310 (IppIsInvalidSourceAddress.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1400FB0F0 (IppUpdateAddressTypeUnderLock.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1400FB134 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppCreateUnicastRoute @ 0x14011E848 (IppCreateUnicastRoute.c)
 *     IppCreateBroadcastAddressForRoute @ 0x14011EFB8 (IppCreateBroadcastAddressForRoute.c)
 *     IppLogAutoConfiguredRouteFailureEvent @ 0x14013A7BC (IppLogAutoConfiguredRouteFailureEvent.c)
 *     IppLogRouteChangeEvents @ 0x1401461F4 (IppLogRouteChangeEvents.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppValidateSetAllRouteParameters(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6,
        unsigned __int8 a7,
        int a8,
        unsigned __int8 *a9,
        __int64 a10,
        __int64 a11,
        __int64 *a12)
{
  __int64 v12; // r12
  void *Src; // r14
  __int64 v16; // r13
  __int64 v17; // rax
  int v18; // ebx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r9
  unsigned int v22; // r8d
  unsigned int v23; // eax
  unsigned int v24; // eax
  int updated; // ebx
  __int64 AddressOnInterfaceUnderLock; // rax
  char v27; // r12
  unsigned int v28; // ebx
  unsigned __int64 v30; // rcx
  int v31; // eax
  void (__fastcall *v32)(__int64, __int64, __int64, __int64, int *, unsigned __int16 *); // rax
  _QWORD *Route; // rax
  _QWORD *v34; // rdx
  int v35; // edi
  int v36; // edi
  int v37; // edi
  __int64 v38; // rax
  __int64 v39; // rax
  int v40; // edi
  int v41; // edi
  int v42; // edi
  __int64 v43; // rax
  __int64 UnicastRoute; // rdi
  unsigned __int64 v45; // rcx
  _OWORD *ErrorLogEntry; // rax
  unsigned __int64 v47; // rcx
  unsigned __int64 v48; // rcx
  char v49; // [rsp+40h] [rbp-69h]
  unsigned __int16 v50; // [rsp+44h] [rbp-65h] BYREF
  int v51[2]; // [rsp+48h] [rbp-61h]
  int v52[2]; // [rsp+50h] [rbp-59h]
  PVOID P; // [rsp+58h] [rbp-51h]
  _QWORD *v54; // [rsp+60h] [rbp-49h] BYREF
  __int64 v55; // [rsp+68h] [rbp-41h]
  __int64 *v56; // [rsp+70h] [rbp-39h]
  __int64 v57; // [rsp+78h] [rbp-31h]
  __int64 v58; // [rsp+80h] [rbp-29h]
  int v59[8]; // [rsp+88h] [rbp-21h] BYREF

  v12 = *(_QWORD *)a2;
  Src = (void *)a10;
  v57 = a6;
  v16 = *(_QWORD *)(v12 + 40);
  v55 = a11;
  v56 = a12;
  v50 = 0;
  v54 = 0LL;
  v17 = *(_QWORD *)(v12 + 40);
  v58 = a4;
  *(_QWORD *)v52 = a3;
  *(_QWORD *)v51 = v12;
  v18 = *(unsigned __int16 *)(*(_QWORD *)(v17 + 16) + 6LL);
  v19 = (*(__int64 (__fastcall **)(__int64))(v16 + 176))(a4);
  if ( v19 != 1 )
  {
    if ( v19 != 3 || (*(_BYTE *)(a2 + 394) & 1) == 0 )
      goto LABEL_3;
    return 3221225659LL;
  }
  if ( (*(_BYTE *)(a2 + 394) & 2) != 0 )
    return 3221225659LL;
LABEL_3:
  if ( a5 > (unsigned int)(8 * v18) || a7 > (unsigned int)(8 * v18) )
    return 3221225485LL;
  if ( a9 )
  {
    if ( *((_DWORD *)a9 + 2) > *((_DWORD *)a9 + 1) )
      return 3221225485LL;
    v22 = *a9;
    if ( (_BYTE)v22 != 0xFF )
    {
      if ( (unsigned __int8)v22 > a5 )
        return 3221225485LL;
      v20 = 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v12 + 40) + 16LL) + 6LL);
      if ( v22 > (unsigned int)v20 )
        return 3221225485LL;
    }
    if ( *((_DWORD *)a9 + 3) + 0x80000000 <= 0x7FFFFFFE )
      return 3221225485LL;
    v23 = *((_DWORD *)a9 + 7);
    if ( v23 != -1 && v23 > 1 )
      return 3221225485LL;
  }
  P = 0LL;
  if ( a10 )
  {
    v24 = (*(__int64 (__fastcall **)(__int64))(v16 + 176))(a10);
    updated = IppUpdateAddressTypeUnderLock(a2, a10, v24);
    if ( !(unsigned __int8)IppIsInvalidSourceAddress(v16, a10)
      && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 12LL) != 24 || !INET_IS_ADDR_LOOPBACK(*(_WORD *)(v16 + 28), a10)) )
    {
      AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a2, a10);
      if ( AddressOnInterfaceUnderLock )
      {
        Src = 0LL;
        IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
      }
      else if ( updated )
      {
        P = (PVOID)IppFindOrCreateNeighborAtDpc(a2, *(__int64 *)v52, a10, updated);
        if ( !P )
        {
          v30 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
          ++*(_DWORD *)(v30 + *(_QWORD *)(v16 + 20264) + 204);
          return 3221225626LL;
        }
      }
      else
      {
        Src = 0LL;
      }
      goto LABEL_19;
    }
    return 3221225485LL;
  }
  if ( v55 )
  {
    v49 = 1;
    v27 = 9;
    goto LABEL_20;
  }
LABEL_19:
  v49 = 0;
  v27 = 8;
LABEL_20:
  if ( a9 )
  {
    if ( Src )
    {
      if ( (unsigned __int8)(a9[26] - 1) <= 0xFDu )
      {
LABEL_23:
        v28 = -1073741811;
        goto LABEL_81;
      }
    }
    else
    {
      v31 = *((_DWORD *)a9 + 7);
      if ( v31 != -1 && v31 )
        goto LABEL_23;
    }
  }
  v32 = *(void (__fastcall **)(__int64, __int64, __int64, __int64, int *, unsigned __int16 *))(v16 + 184);
  LOBYTE(v21) = a7;
  v28 = 0;
  LOBYTE(v20) = a5;
  *(_QWORD *)v52 = 0LL;
  v32(v58, v20, v57, v21, v59, &v50);
  PtGetExactMatch(*(_QWORD *)(*(_QWORD *)v51 + 576LL), v59, v50, 0LL, &v54);
  if ( v54 )
  {
    *(_QWORD *)v52 = v54;
    Route = IppFindRoute(v16, v54, (_QWORD *)(a2 + 16), Src);
    v34 = Route;
    if ( Route )
    {
      if ( a1 )
      {
        v35 = a1 - 1;
        if ( !v35 )
        {
          v28 = -1073741270;
          goto LABEL_81;
        }
        v36 = v35 - 1;
        if ( v36 )
        {
          v37 = v36 - 1;
          if ( v37 )
          {
            if ( v37 != 3 )
              goto LABEL_23;
            v38 = Route[5];
            if ( !v38 )
              goto LABEL_23;
            v39 = v38 + 1;
            v34[5] = v39;
            if ( v39 <= 0 )
              __int2c();
          }
        }
      }
      if ( *((_BYTE *)v34 + 157) )
      {
        v28 = -1073741790;
        goto LABEL_81;
      }
      if ( a8 != 3 || *((_DWORD *)v34 + 12) == 3 || (int *)v16 != &Ipv4Global && (!a9 || !*((_DWORD *)a9 + 1)) )
      {
        if ( _InterlockedIncrement64(v34 + 4) <= 1 )
          __fastfail(0xEu);
        *v56 = (__int64)v34;
        goto LABEL_81;
      }
      goto LABEL_23;
    }
  }
  if ( !a1 )
    goto LABEL_80;
  v40 = a1 - 1;
  if ( !v40 )
    goto LABEL_61;
  v41 = v40 - 1;
  if ( !v41 )
    goto LABEL_61;
  v42 = v41 - 1;
  if ( !v42 )
  {
LABEL_80:
    v28 = -1073741275;
    goto LABEL_81;
  }
  if ( v42 != 3 )
    goto LABEL_23;
LABEL_61:
  if ( *(_BYTE *)(v16 + 19721) && a8 == 3 && *(_DWORD *)(a2 + 508) >= 0x64u )
  {
    IppLogAutoConfiguredRouteFailureEvent(a2, v51[0], v16, (unsigned int)v59, a5, (__int64)Src);
  }
  else
  {
    v43 = (__int64)P;
    if ( v49 )
      v43 = v55;
    UnicastRoute = IppCreateUnicastRoute(v51[0], (int)v59, v50, v52[0], a2, v49, v43, Src);
    if ( UnicastRoute )
    {
      if ( a8 == 3 && _InterlockedIncrement((volatile signed __int32 *)(a2 + 508)) == 100 )
      {
        ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
        if ( ErrorLogEntry )
        {
          *ErrorLogEntry = 0LL;
          ErrorLogEntry[1] = 0LL;
          ErrorLogEntry[2] = 0LL;
          *((_DWORD *)ErrorLogEntry + 3) = -2147479443;
          IoWriteErrorLogEntry(ErrorLogEntry);
        }
      }
      *(_DWORD *)(UnicastRoute + 48) = a8;
      *(_BYTE *)(UnicastRoute + 72) = 0;
      v47 = MEMORY[0xFFFFF78000000008];
      *(_BYTE *)(UnicastRoute + 29) |= 3u;
      *(_DWORD *)(UnicastRoute + 124) = 256;
      *(_DWORD *)(UnicastRoute + 128) = 3;
      *(_DWORD *)(UnicastRoute + 112) = -1;
      *(_DWORD *)(UnicastRoute + 116) = -1;
      v48 = v47 / 0x2710 / 0x1F4;
      *(_DWORD *)(UnicastRoute + 104) = v48;
      *(_DWORD *)(UnicastRoute + 108) = v48;
      *(_BYTE *)(UnicastRoute + 28) = v27 & 0xEF | *(_BYTE *)(UnicastRoute + 28) & 0xEE | (Src != 0LL ? 32 : 48);
      IppCreateBroadcastAddressForRoute(v59, v50, UnicastRoute);
      if ( (__int64)++*(_QWORD *)(UnicastRoute + 40) <= 0 )
        __int2c();
      if ( _InterlockedIncrement64((volatile signed __int64 *)(UnicastRoute + 32)) <= 1 )
        __fastfail(0xEu);
      *v56 = UnicastRoute;
      if ( (byte_140236825 & 4) != 0 )
        IppLogRouteChangeEvents(0LL, *(_QWORD *)v51, UnicastRoute);
      goto LABEL_81;
    }
    v45 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
    ++*(_DWORD *)(v45 + *(_QWORD *)(v16 + 20264) + 204);
  }
  v28 = -1073741670;
LABEL_81:
  if ( P )
    IppDereferenceNeighbor((volatile signed __int64 *)P);
  return v28;
}
