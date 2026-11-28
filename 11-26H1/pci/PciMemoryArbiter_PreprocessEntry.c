/*
 * XREFs of PciMemoryArbiter_PreprocessEntry @ 0x1400A0650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciMemoryArbiter_PreprocessEntry(__int64 a1, __int64 a2)
{
  __int64 v2; // r11
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v7; // r10
  __int128 v8; // xmm0

  v2 = *(_QWORD *)(a2 + 32);
  v4 = *(_QWORD *)(a1 + 312);
  v5 = *(_QWORD *)(v2 + 32);
  if ( *(_LIST_ENTRY **)(v5 + 8) == WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink
    && *(_DWORD *)(v2 + 40) == 4
    && (*(_BYTE *)(*(_QWORD *)(v5 + 64) + 1712LL) & 0x10) != 0 )
  {
    return 2147483665LL;
  }
  v7 = *(_QWORD *)(a2 + 56);
  if ( (*(_BYTE *)(*(_QWORD *)(v7 + 40) + 4LL) & 1) != 0 && (*(_DWORD *)(v7 + 36) & 2) != 0 )
  {
    *(_BYTE *)(a2 + 67) |= 0x10u;
    *(_BYTE *)(a2 + 66) |= 0x10u;
    *(_WORD *)(a2 + 64) |= 8u;
  }
  if ( *(_BYTE *)(v4 + 34) )
  {
    if ( *(_DWORD *)(v2 + 40) )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(v7 + 40) + 4LL) & 4) != 0 )
        v8 = *(_OWORD *)(v4 + 40);
      else
        v8 = *(_OWORD *)(v4 + 56);
    }
    else
    {
      v8 = *(_OWORD *)(v4 + 8);
    }
    *(_OWORD *)(a1 + 56) = v8;
  }
  return 0LL;
}
