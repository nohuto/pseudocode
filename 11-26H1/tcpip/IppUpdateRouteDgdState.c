/*
 * XREFs of IppUpdateRouteDgdState @ 0x14004FFA0
 * Callers:
 *     IpNlpConfirmForwardReachability @ 0x14004FBE0 (IpNlpConfirmForwardReachability.c)
 *     IppCommitSetAllRouteParameters @ 0x14009A258 (IppCommitSetAllRouteParameters.c)
 *     IppGetRouteState @ 0x140103400 (IppGetRouteState.c)
 *     IpNlpSuspectPathReachability @ 0x14012A2B0 (IpNlpSuspectPathReachability.c)
 *     IppSetAllRouteState @ 0x14018C060 (IppSetAllRouteState.c)
 * Callees:
 *     IppLogRouteDgdStateChange @ 0x1400500B0 (IppLogRouteDgdStateChange.c)
 *     IppNotifyRouteChange @ 0x14018BBE8 (IppNotifyRouteChange.c)
 */

__int64 __fastcall IppUpdateRouteDgdState(__int64 a1, int a2, char a3, char a4, int a5)
{
  int v5; // edi
  int v7; // ebp
  int v9; // r8d
  int v10; // r10d
  int v11; // r11d
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 result; // rax
  __int64 v15; // r8

  v5 = *(_DWORD *)(a1 + 132);
  v7 = *(_DWORD *)(a1 + 136);
  v9 = *(_DWORD *)(a1 + 144);
  v10 = *(_DWORD *)(a1 + 148);
  v11 = *(_DWORD *)(a1 + 152);
  *(_DWORD *)(a1 + 132) = a2;
  v12 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v13 = *(unsigned int *)(a1 + 132);
  *(_DWORD *)(a1 + 136) = (v12 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v12) >> 1)) >> 8;
  if ( (_DWORD)v13 )
  {
    if ( (_DWORD)v13 == 2 )
      _InterlockedExchange((volatile __int32 *)(a1 + 152), 0);
  }
  else if ( a4 )
  {
    *(_QWORD *)(a1 + 144) = v13;
    *(_BYTE *)(a1 + 156) = 0;
  }
  else
  {
    *(_BYTE *)(a1 + 156) = 1;
  }
  result = IppLogRouteDgdStateChange(a1, v5, v11, v10, v9, v7, a5);
  if ( a3 )
  {
    result = *(unsigned int *)(a1 + 132);
    if ( v5 != (_DWORD)result && (!(_DWORD)result || (_DWORD)result == 1 && !v5) )
    {
      v15 = 2048LL;
      if ( (_DWORD)result )
        v15 = 1024LL;
      return IppNotifyRouteChange(a1, 0LL, v15);
    }
  }
  return result;
}
