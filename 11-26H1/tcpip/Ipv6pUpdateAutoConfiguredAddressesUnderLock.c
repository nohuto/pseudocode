/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14008A49C
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x14011EE30 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1401A7E00 (Ipv6pUpdatePrefixBasedAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x14008A600 (IppEnumerateAdaptiveTableEntry.c)
 *     HasPrefix @ 0x14008C350 (HasPrefix.c)
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x140096FF8 (Ipv6pUpdateLifetimeForAutoConfiguredAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x140097C60 (IppFindOrCreateLocalAddress.c)
 *     CopyPrefix @ 0x1400C9B20 (CopyPrefix.c)
 *     IppCreateLocalTemporaryAddress @ 0x1400DB89C (IppCreateLocalTemporaryAddress.c)
 *     IN6_IS_ADDR_SITELOCAL @ 0x1400EF1F0 (IN6_IS_ADDR_SITELOCAL.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

char __fastcall Ipv6pUpdateAutoConfiguredAddressesUnderLock(
        _BYTE *a1,
        IN6_ADDR *a,
        unsigned __int8 a3,
        int a4,
        int a5,
        char a6,
        void *a7,
        int a8)
{
  void *v8; // r12
  _BYTE *v9; // r13
  unsigned __int8 v13; // si
  char v14; // r14
  __int64 v15; // rax
  __int64 v16; // r11
  int v17; // esi
  int v18; // r9d
  __int64 v19; // r11
  __int64 v20; // rcx
  __int64 v23; // [rsp+78h] [rbp-59h] BYREF
  __int64 v24; // [rsp+80h] [rbp-51h] BYREF
  __int64 v25; // [rsp+88h] [rbp-49h]
  void *Src[2]; // [rsp+90h] [rbp-41h] BYREF
  _OWORD v27[2]; // [rsp+A0h] [rbp-31h] BYREF

  v8 = a7;
  v9 = a1 + 592;
  Src[0] = a7;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v13 = a3;
  v14 = 1;
  memset(v27, 0, sizeof(v27));
  v15 = IppEnumerateAdaptiveTableEntry(a1 + 592, v27);
  v16 = v15;
  if ( !v15 )
  {
LABEL_13:
    if ( a4 )
    {
      LODWORD(v15) = (*(__int64 (__fastcall **)(_BYTE *, IN6_ADDR *, _QWORD, _QWORD, int, int, void *, __int64 *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 144LL))(
                       a1,
                       a,
                       v13,
                       0LL,
                       a4,
                       a5,
                       v8,
                       &v23);
      if ( (int)v15 >= 0 )
      {
        IppDereferenceLocalAddress(v23);
        if ( (a1[392] & 2) != 0 )
        {
          *(_OWORD *)Src = 0LL;
          CopyPrefix(Src, a, v13, 16LL);
          if ( (int)IppFindOrCreateLocalAddress(
                      *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                      (int)Src,
                      2,
                      (int)a1,
                      68,
                      -1,
                      -1,
                      8
                    * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
                      0,
                      0LL,
                      0,
                      0LL,
                      (__int64)&v24) >= 0 )
            IppDereferenceLocalAddress(v24);
        }
        LOBYTE(v15) = IN6_IS_ADDR_SITELOCAL(a);
        if ( !(_BYTE)v15 )
        {
          LODWORD(v15) = IppCreateLocalTemporaryAddress(v20, a1, v23);
          if ( (int)v15 >= 0 )
            LOBYTE(v15) = IppDereferenceLocalAddress(v25);
        }
      }
    }
    return v15;
  }
  do
  {
    v17 = v16 - 72;
    v23 = v16 - 72;
    if ( *(_DWORD *)(v16 + 32) )
    {
      if ( (unsigned __int8)HasPrefix(**(_QWORD **)(v16 - 56), a, a3) )
      {
        if ( (int)(*(_DWORD *)(v19 - 12) << 24) >> 28 == 4 )
        {
          LOBYTE(v18) = a6;
          Ipv6pUpdateLifetimeForAutoConfiguredAddress(v17, a4, a5, v18, a8);
          if ( *(_DWORD *)(v23 + 172) )
          {
            memmove(
              (void *)(v23 + 204),
              Src[0],
              *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL));
            if ( *(_BYTE *)(v23 + 60) == 68 )
              v14 = 0;
          }
        }
      }
    }
    v15 = IppEnumerateAdaptiveTableEntry(v9, v27);
    v16 = v15;
  }
  while ( v15 );
  if ( v14 )
  {
    v13 = a3;
    v8 = Src[0];
    goto LABEL_13;
  }
  return v15;
}
