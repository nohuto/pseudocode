/*
 * XREFs of TcpTcbInheritPortFromEndpoint @ 0x1C0120410
 * Callers:
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011F908 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     InetReplacePortEndpoint @ 0x1C0058B04 (InetReplacePortEndpoint.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C0072598 (InetTryToAcquireWeakReferencePort.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_phqp @ 0x1C01209E0 (Template_phqp.c)
 */

char __fastcall TcpTcbInheritPortFromEndpoint(__int64 a1)
{
  __int64 v1; // r8
  __int64 v3; // rcx
  __int64 v4; // rax
  unsigned __int8 v5; // r8
  __int16 v6; // dx
  __int64 v7; // rax
  int v8; // ecx
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h]

  v1 = *(_QWORD *)(a1 + 472);
  v3 = *(unsigned __int16 *)(*(_QWORD *)(v1 + 64) + 106LL);
  *(_WORD *)(a1 + 112) = v3;
  *(_WORD *)(a1 + 114) = *(_WORD *)(v1 + 158);
  if ( *(_BYTE *)(v1 + 80) == 1 )
  {
    LOBYTE(v4) = InetTryToAcquireWeakReferencePort(v3, v3);
    v5 = v4;
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (dword_1C01C6D34 & 0x8000) != 0 )
    {
      v6 = *(_WORD *)(a1 + 112);
      v11 = 0LL;
      v7 = *(_QWORD *)(a1 + 472);
      v10 = a1;
      LOBYTE(v4) = Template_phqp(
                     v5,
                     (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
                     (unsigned int)&v10,
                     a1,
                     __ROR2__(v6, 8),
                     v5,
                     *(_QWORD *)(v7 + 64));
    }
  }
  else
  {
    InetReplacePortEndpoint(v3, v3, *(_QWORD *)(v1 + 64) + 112LL, a1 + 592, 3u);
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (dword_1C01C6D34 & 0x8000) != 0 )
    {
      v8 = *(unsigned __int16 *)(a1 + 112);
      v10 = a1;
      v11 = 0LL;
      LOWORD(v8) = __ROR2__(v8, 8);
      Template_phqp(
        v8,
        (unsigned int)&TCP_REPLACE_PORT,
        (unsigned int)&v10,
        a1,
        v8,
        0,
        *(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL));
    }
    v4 = *(_QWORD *)(a1 + 472);
    *(_DWORD *)(*(_QWORD *)(v4 + 64) + 12LL) &= ~1u;
    *(_DWORD *)(a1 + 116) |= 2u;
  }
  return v4;
}
