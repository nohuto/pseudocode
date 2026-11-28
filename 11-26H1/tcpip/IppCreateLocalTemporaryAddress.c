/*
 * XREFs of IppCreateLocalTemporaryAddress @ 0x1400DB89C
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14008A49C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppHandleAddressLifetimeTimeout @ 0x140097130 (IppHandleAddressLifetimeTimeout.c)
 *     IppDadFailed @ 0x14018E430 (IppDadFailed.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppRefreshAddressLifetimes @ 0x140097380 (IppRefreshAddressLifetimes.c)
 *     IppFindOrCreateLocalAddress @ 0x140097C60 (IppFindOrCreateLocalAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1400DBAF0 (IppFindAddressInAddressSetUnderLock.c)
 *     IN6_IS_ADDR_ANYCAST @ 0x140127FB8 (IN6_IS_ADDR_ANYCAST.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall IppCreateLocalTemporaryAddress(_QWORD *a1, __int64 a2, _DWORD *a3, __int64 a4, __int64 **a5)
{
  __int64 v8; // rsi
  unsigned __int64 v9; // rbx
  int v10; // r8d
  unsigned int v11; // eax
  int v12; // edx
  _BYTE *i; // rbx
  unsigned __int32 v14; // ebp
  __int64 AddressInAddressSetUnderLock; // rax
  unsigned int v16; // r11d
  unsigned int v17; // ebx
  IN6_ADDR a; // [rsp+70h] [rbp-48h] BYREF

  v8 = *(_QWORD *)(*(_QWORD *)a2 + 40LL);
  a = 0LL;
  v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppRefreshAddressLifetimes(v9, a3, 5);
  v10 = *(_DWORD *)(v8 + 19816);
  if ( !v10 )
    return 3221226021LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 28LL) & 0x80u) == 0 )
    return 3221226021LL;
  v11 = *(_DWORD *)(v8 + 19832);
  if ( a3[44] <= v11 )
    return 3221226021LL;
  v12 = *(_DWORD *)(a2 + 564);
  if ( !v12 || v10 == 2 || (int)v9 - v12 >= *(_DWORD *)(v8 + 19824) - v11 )
  {
    *(_DWORD *)(a2 + 564) = v9;
    i = (_BYTE *)(a2 + 556);
    goto LABEL_9;
  }
  for ( i = (_BYTE *)(a2 + 556); ; *i &= ~2u )
  {
    *(_QWORD *)a.u.Byte = *a1;
    *(_QWORD *)&a.u.Word[4] = *(_QWORD *)i;
    AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(a2, &a, 1LL);
    if ( AddressInAddressSetUnderLock )
    {
      IppDereferenceLocalAddress(AddressInAddressSetUnderLock);
      goto LABEL_9;
    }
    if ( !IN6_IS_ADDR_ANYCAST(&a) )
      break;
LABEL_9:
    if ( *(_DWORD *)(v8 + 19816) == 3 )
    {
      v14 = _byteswap_ulong(*(_DWORD *)(a2 + 568));
      if ( !v14 )
        SystemPrng(i, 8LL);
      *(_DWORD *)(a2 + 568) = _byteswap_ulong(v14 + 1);
    }
    else if ( !(unsigned __int8)SystemPrng(i, 8LL) )
    {
      return 3221225626LL;
    }
  }
  v16 = a3[43];
  v17 = a3[44];
  if ( v16 >= *(_DWORD *)(v8 + 19820) )
    v16 = *(_DWORD *)(v8 + 19820);
  if ( v17 >= *(_DWORD *)(v8 + 19824) )
    v17 = *(_DWORD *)(v8 + 19824);
  return IppFindOrCreateLocalAddress(
           v8,
           &a,
           1u,
           a2,
           69,
           v17,
           v16,
           8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL),
           0,
           (__int64)a3,
           0,
           0LL,
           a5);
}
