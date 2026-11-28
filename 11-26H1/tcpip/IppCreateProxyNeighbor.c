/*
 * XREFs of IppCreateProxyNeighbor @ 0x1401949F0
 * Callers:
 *     IpSetAllProxyNeighborParameters @ 0x140194860 (IpSetAllProxyNeighborParameters.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindProxyNeighbor @ 0x14008B49C (IppFindProxyNeighbor.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppCreateProxyNeighbor(__int64 **a1, const void *a2, char a3)
{
  __int64 v6; // rsi
  size_t v7; // r14
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 *v11; // rcx
  __int128 v12; // [rsp+30h] [rbp-38h] BYREF

  v6 = (*a1)[5];
  v7 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
  v12 = 0LL;
  if ( IppFindProxyNeighbor(a1, a2, 1) )
    return 3221226026LL;
  *(_QWORD *)&v12 = 1LL;
  DWORD2(v12) = 0;
  v9 = ExAllocatePool3(64LL, *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL) + 24LL, 1735290953LL, &v12, 1);
  if ( v9 )
  {
    v11 = a1[72];
    if ( (__int64 **)*v11 != a1 + 71 )
      __fastfail(3u);
    *(_QWORD *)v9 = a1 + 71;
    *(_QWORD *)(v9 + 8) = v11;
    *v11 = v9;
    a1[72] = (__int64 *)v9;
    *(_BYTE *)(v9 + 16) = a3;
    memmove((void *)(v9 + 24), a2, v7);
    return 0LL;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v10,
        L"proxy neighbor (IPNG)");
    return 3221225626LL;
  }
}
