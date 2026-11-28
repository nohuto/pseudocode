/*
 * XREFs of FlpEnableWakeup @ 0x1401AB348
 * Callers:
 *     FlSetInterface @ 0x14014D080 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1401069B0 (FlpDereferenceWolProviderInterface.c)
 *     FlpAddWolForTcpSyn @ 0x140108488 (FlpAddWolForTcpSyn.c)
 *     FlpAddL2UnicastWolPattern @ 0x1401AAD84 (FlpAddL2UnicastWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1401AAFEC (FlpAddLocalPortWolPattern.c)
 */

__int64 __fastcall FlpEnableWakeup(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rdx
  unsigned int v4; // r9d
  unsigned int v5; // r9d
  size_t Size; // [rsp+30h] [rbp-28h]
  size_t Sizea; // [rsp+30h] [rbp-28h]

  v1 = *(_DWORD *)(a1 + 312);
  if ( (!v1 || v1 == 9) && RoReferenceEx((volatile signed __int32 *)(a1 + 860)) )
  {
    if ( (*(_DWORD *)(a1 + 804) & 0x10) != 0 )
    {
      FlpAddL2UnicastWolPattern(a1, 6LL, (__int64)L"L2 Unicast TCP Wake", v4, 4, (_DWORD *)(a1 + 928));
      FlpAddL2UnicastWolPattern(a1, 17LL, (__int64)L"L2 Unicast UDP Wake", v5, 5, (_DWORD *)(a1 + 932));
    }
    else
    {
      if ( *(_DWORD *)(a1 + 312) != 9 )
        FlpAddWolForTcpSyn(a1, v3);
      if ( (*(_DWORD *)(a1 + 808) & 1) != 0 && (*(_DWORD *)(a1 + 1188) & 0x1000) != 0 )
      {
        LODWORD(Size) = 50;
        FlpAddLocalPortWolPattern(a1, 6LL, 1, 0, 2, L"TCP PortCoalescedPattern", Size, 1, (int *)(a1 + 920));
        LODWORD(Sizea) = 50;
        FlpAddLocalPortWolPattern(a1, 17LL, 1, 0, 2, L"UDP PortCoalescedPattern", Sizea, 2, (int *)(a1 + 924));
      }
    }
    FlpDereferenceWolProviderInterface(a1);
  }
  return 0LL;
}
