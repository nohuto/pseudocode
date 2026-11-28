/*
 * XREFs of IppCreateProxyNeighbor @ 0x1C0165700
 * Callers:
 *     IpSetAllProxyNeighborParameters @ 0x1C01655B0 (IpSetAllProxyNeighborParameters.c)
 * Callees:
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     Template_z @ 0x1C011C480 (Template_z.c)
 *     IppFindProxyNeighbor @ 0x1C0165830 (IppFindProxyNeighbor.c)
 */

__int64 __fastcall IppCreateProxyNeighbor(_QWORD *a1, const void *a2, __int64 a3)
{
  char v3; // bp
  unsigned __int16 v6; // bx
  _QWORD *PoolWithTagPriority; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD *v11; // rdx

  v3 = a3;
  LOBYTE(a3) = 1;
  v6 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*a1 + 120LL) + 16LL) + 6LL);
  if ( IppFindProxyNeighbor(a1, a2, a3) )
    return 3221226026LL;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v6 + 24LL, 0x676E7049u, LowPoolPriority);
  if ( PoolWithTagPriority )
  {
    v11 = (_QWORD *)a1[72];
    *PoolWithTagPriority = a1 + 71;
    PoolWithTagPriority[1] = v11;
    if ( (_QWORD *)*v11 != a1 + 71 )
      __fastfail(3u);
    *v11 = PoolWithTagPriority;
    a1[72] = PoolWithTagPriority;
    *((_BYTE *)PoolWithTagPriority + 16) = v3;
    memmove(PoolWithTagPriority + 3, a2, v6);
    return 0LL;
  }
  else
  {
    if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v9, &TCPIP_MEMORY_FAILURES, v10, L"proxy neighbor (IPNG)");
    return 3221225626LL;
  }
}
