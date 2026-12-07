/*
 * XREFs of IppCreateLocalTemporaryAddress
 * Callers:
 *     IppDadFailed
 *     IppHandleAddressLifetimeTimeout
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock
 * Callees:
 *     __security_check_cookie
 *     IN6_IS_ADDR_ANYCAST
 *     IppDereferenceLocalAddress
 *     IppFindAddressInAddressSetUnderLock
 *     IppFindOrCreateLocalAddress
 *     IppRefreshAddressLifetimes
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
  PVOID *AddressInAddressSetUnderLock; // rax
  unsigned int v16; // r11d
  unsigned int v17; // ebx
  IN6_ADDR a; // [rsp+70h] [rbp-48h] BYREF

  v8 = *(_QWORD *)(*(_QWORD *)a2 + 40LL);
  a = 0LL;
  v9 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  IppRefreshAddressLifetimes(v9, a3, 5);
  v10 = *(_DWORD *)(v8 + 19816);
  if ( !v10 )
  {
    return 3221226021LL;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 28LL) & 0x80u) == 0 )
  {
    return 3221226021LL;
  }
  v11 = *(_DWORD *)(v8 + 19832);
  if ( a3[44] <= v11 )
  {
    return 3221226021LL;
  }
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
    AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock((_QWORD *)a2, (char *)&a, 1);
    if ( AddressInAddressSetUnderLock )
    {
      IppDereferenceLocalAddress((__int64)AddressInAddressSetUnderLock);
      goto LABEL_9;
    }
    if ( !IN6_IS_ADDR_ANYCAST(&a) )
    {
      break;
    }
LABEL_9:
    if ( *(_DWORD *)(v8 + 19816) == 3 )
    {
      v14 = _byteswap_ulong(*(_DWORD *)(a2 + 568));
      if ( !v14 )
      {
        SystemPrng((__int64)i, 8LL);
      }
      *(_DWORD *)(a2 + 568) = _byteswap_ulong(v14 + 1);
    }
    else if ( !(unsigned __int8)SystemPrng((__int64)i, 8LL) )
    {
      return 3221225626LL;
    }
  }
  v16 = a3[43];
  v17 = a3[44];
  if ( v16 >= *(_DWORD *)(v8 + 19820) )
  {
    v16 = *(_DWORD *)(v8 + 19820);
  }
  if ( v17 >= *(_DWORD *)(v8 + 19824) )
  {
    v17 = *(_DWORD *)(v8 + 19824);
  }
  return IppFindOrCreateLocalAddress(
           v8,
           (char *)&a,
           1,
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
