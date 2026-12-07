/*
 * XREFs of TcpSynchronizeTcbDelivery
 * Callers:
 *     TcpCreateAndAcceptTcb
 *     TcpTcbCarefulDatagram
 * Callees:
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcbComplete
 */

void __fastcall TcpSynchronizeTcbDelivery(__int64 a1, unsigned int *a2, __int64 a3)
{
  __int64 v3; // r10
  __int64 v4; // rax
  __int64 v5; // rax

  v3 = 192LL * *a2;
  ++*(_DWORD *)(v3 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 16);
  v4 = *(_QWORD *)(a1 + 24);
  if ( *(_BYTE *)(v4 + 162) )
  {
    v5 = *(_QWORD *)(v4 + 128);
    if ( (*(_DWORD *)(a1 + 808) & 0x400) != 0 )
    {
      ++*(_DWORD *)(v3 + v5 + 136);
    }
    else
    {
      ++*(_DWORD *)(v3 + v5 + 140);
    }
  }
  if ( (*(_DWORD *)(a1 + 120) & 1) != 0 )
  {
    TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)a1, 0);
  }
  else
  {
    TcpCreateAndAcceptTcbComplete(a1, a2, a3);
  }
}
