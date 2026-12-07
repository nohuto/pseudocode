/*
 * XREFs of PpmUpdateIdleStatesInplace
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PpmUpdateIdleStatesInplace(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  unsigned int v4; // r10d
  unsigned int v6; // r11d
  __int64 v7; // rdx
  __int64 v8; // rcx

  v2 = *(_QWORD *)(a1 + 35008);
  if ( !v2 )
  {
    return 3221225659LL;
  }
  v4 = *(_DWORD *)(a2 + 96);
  if ( v4 != *(_DWORD *)(v2 + 40) )
  {
    return 3221225485LL;
  }
  v6 = 0;
  for ( *(_QWORD *)(v2 + 664) = *(_QWORD *)(a2 + 8);
        v6 < v4;
        *(_BYTE *)(v2 + v7 + 1400) = (*(_DWORD *)(a2 + v8 + 104) & 0x200) != 0 )
  {
    v7 = 352LL * v6;
    v8 = v6++;
    v8 *= 32LL;
    *(_BYTE *)(v2 + v7 + 1399) = (*(_DWORD *)(a2 + v8 + 104) & 0x40000000) != 0;
    *(_DWORD *)(v2 + v7 + 1336) = *(_DWORD *)(a2 + v8 + 108);
    *(_DWORD *)(v2 + v7 + 1344) = *(_DWORD *)(a2 + v8 + 116);
    *(_DWORD *)(v2 + v7 + 1340) = *(_DWORD *)(a2 + v8 + 112);
    *(_BYTE *)(v2 + v7 + 1393) = *(int *)(a2 + v8 + 104) < 0;
    *(_DWORD *)(v2 + v7 + 1348) = *(_DWORD *)(a2 + v8 + 104) >> 31;
  }
  return 0LL;
}
