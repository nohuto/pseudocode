/*
 * XREFs of FlpEnableWakeup
 * Callers:
 *     FlSetInterface
 * Callees:
 *     FlpAddL2UnicastWolPattern
 *     FlpAddLocalPortWolPattern
 *     FlpAddWolForTcpSyn
 *     FlpDereferenceWolProviderInterface
 *     RoReferenceEx
 */

__int64 __fastcall FlpEnableWakeup(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  unsigned int v5; // r9d
  unsigned int v6; // r9d
  __int64 v7; // r8
  size_t Size; // [rsp+30h] [rbp-28h]
  size_t Sizea; // [rsp+30h] [rbp-28h]

  v1 = *(_DWORD *)(a1 + 312);
  if ( (!v1 || v1 == 9) && RoReferenceEx((volatile signed __int32 *)(a1 + 860)) )
  {
    if ( (*(_DWORD *)(a1 + 804) & 0x10) != 0 )
    {
      FlpAddL2UnicastWolPattern(a1, 6LL, (__int64)L"L2 Unicast TCP Wake", v5, 4, (_DWORD *)(a1 + 928));
      FlpAddL2UnicastWolPattern(a1, 17LL, (__int64)L"L2 Unicast UDP Wake", v6, 5, (_DWORD *)(a1 + 932));
    }
    else
    {
      if ( *(_DWORD *)(a1 + 312) != 9 )
      {
        FlpAddWolForTcpSyn(a1, v3, v4);
      }
      if ( (*(_DWORD *)(a1 + 808) & 1) != 0 && (*(_DWORD *)(a1 + 1188) & 0x1000) != 0 )
      {
        LOBYTE(v4) = 1;
        LODWORD(Size) = 50;
        FlpAddLocalPortWolPattern(a1, 6LL, v4, 0, 2, L"TCP PortCoalescedPattern", Size, 1, (int *)(a1 + 920));
        LOBYTE(v7) = 1;
        LODWORD(Sizea) = 50;
        FlpAddLocalPortWolPattern(a1, 17LL, v7, 0, 2, L"UDP PortCoalescedPattern", Sizea, 2, (int *)(a1 + 924));
      }
    }
    FlpDereferenceWolProviderInterface(a1);
  }
  return 0LL;
}
