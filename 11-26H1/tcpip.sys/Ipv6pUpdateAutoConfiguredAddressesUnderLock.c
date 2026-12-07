/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddressesUnderLock
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddresses
 *     Ipv6pUpdatePrefixBasedAddress
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CopyPrefix
 *     HasPrefix
 *     IN6_IS_ADDR_SITELOCAL
 *     IppCreateLocalTemporaryAddress
 *     IppDereferenceLocalAddress
 *     IppEnumerateAdaptiveTableEntry
 *     IppFindOrCreateLocalAddress
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress
 *     memmove
 */

void __fastcall Ipv6pUpdateAutoConfiguredAddressesUnderLock(
        __int64 a1,
        IN6_ADDR *a,
        unsigned __int8 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        void *a7,
        char a8)
{
  void *v8; // r12
  PVOID **v9; // r13
  unsigned __int8 v13; // si
  char v14; // r14
  PVOID *v15; // r11
  __int64 v16; // rsi
  __int64 v17; // r11
  _QWORD *v18; // rcx
  __int64 v19; // r9
  PVOID *v21; // [rsp+78h] [rbp-59h] BYREF
  __int64 v22; // [rsp+80h] [rbp-51h] BYREF
  __int64 *v23; // [rsp+88h] [rbp-49h] BYREF
  void *Src[2]; // [rsp+90h] [rbp-41h] BYREF
  _OWORD v25[2]; // [rsp+A0h] [rbp-31h] BYREF

  v8 = a7;
  v9 = (PVOID **)(a1 + 592);
  Src[0] = a7;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v13 = a3;
  v14 = 1;
  memset(v25, 0, sizeof(v25));
  v15 = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 592), (ULONG *)v25);
  if ( !v15 )
  {
LABEL_13:
    if ( a4
      && (*(int (__fastcall **)(__int64, IN6_ADDR *, _QWORD, _QWORD, unsigned int, unsigned int, void *, PVOID **))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 144LL))(
           a1,
           a,
           v13,
           0LL,
           a4,
           a5,
           v8,
           &v21) >= 0 )
    {
      IppDereferenceLocalAddress((__int64)v21);
      if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
      {
        *(_OWORD *)Src = 0LL;
        CopyPrefix((__int64)Src, (__int64)a, v13, 0x10u);
        if ( (int)IppFindOrCreateLocalAddress(
                    *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                    (char *)Src,
                    2,
                    a1,
                    68,
                    -1,
                    -1,
                    8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
                    0,
                    0LL,
                    0,
                    0LL,
                    (__int64 **)&v22) >= 0 )
        {
          IppDereferenceLocalAddress(v22);
        }
      }
      if ( !IN6_IS_ADDR_SITELOCAL(a) && (int)IppCreateLocalTemporaryAddress(v18, a1, v21, v19, &v23) >= 0 )
      {
        IppDereferenceLocalAddress((__int64)v23);
      }
    }
    return;
  }
  do
  {
    v16 = (__int64)(v15 - 9);
    v21 = v15 - 9;
    if ( *((_DWORD *)v15 + 8) )
    {
      if ( HasPrefix(*(_BYTE **)*(v15 - 7), a, a3) && (int)(*(_DWORD *)(v17 - 12) << 24) >> 28 == 4 )
      {
        Ipv6pUpdateLifetimeForAutoConfiguredAddress(v16, a4, a5, a6, a8);
        if ( *((_DWORD *)v21 + 43) )
        {
          memmove(
            (char *)v21 + 204,
            Src[0],
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL));
          if ( *((_BYTE *)v21 + 60) == 68 )
          {
            v14 = 0;
          }
        }
      }
    }
    v15 = IppEnumerateAdaptiveTableEntry(v9, (ULONG *)v25);
  }
  while ( v15 );
  if ( v14 )
  {
    v13 = a3;
    v8 = Src[0];
    goto LABEL_13;
  }
}
