/*
 * XREFs of IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x14001B630
 * Callers:
 *     IppProcessMulticastDiscoveryQuery @ 0x1400887B8 (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     IppMillisecondsToTicks @ 0x14001B820 (IppMillisecondsToTicks.c)
 *     IppResetMulticastTimer @ 0x14001E2D8 (IppResetMulticastTimer.c)
 *     IppMarkMulticastSourcesForQuery @ 0x14012B9F0 (IppMarkMulticastSourcesForQuery.c)
 *     IppUnmarkAllMulticastSourcesForQuery @ 0x140131B00 (IppUnmarkAllMulticastSourcesForQuery.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryQueryForSingleGroup(
        __int64 a1,
        char a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 result; // rax
  int v10; // r15d
  _DWORD *v11; // rsi
  __int64 v12; // rcx
  int v13; // ett
  unsigned int v14; // edi
  int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // ecx
  char v19; // [rsp+28h] [rbp-40h]

  result = IppMillisecondsToTicks(a5);
  v10 = result;
  if ( *(_DWORD *)(a1 + 120) || *(_QWORD *)(a1 + 104) != a1 + 104 )
  {
    v11 = *(_DWORD **)(a1 + 8);
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v11 + 40LL) + 280LL))(**(_QWORD **)(a1 + 16));
    if ( (_BYTE)result )
    {
      do
      {
        v12 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
        v13 = IppRandomValue;
      }
      while ( v13 != _InterlockedCompareExchange(&IppRandomValue, v12, IppRandomValue) );
      v14 = IppMillisecondsToTicks(((unsigned __int64)a5 * v12) >> 32);
      if ( v11[188] != 3 )
      {
        if ( !*(_DWORD *)(a1 + 128) )
          *(_DWORD *)(a1 + 128) = 1;
        v15 = a1 + 136;
        v16 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 720LL);
        if ( v11[188] == 2 )
          return IppResetMulticastTimer(v16, v15, a1, v10, v14, 0);
        v19 = 1;
        return IppResetMulticastTimer(v16, v15, a1, v14, v14, v19);
      }
      if ( *(_QWORD *)(a1 + 160) == a1 + 160 )
        goto LABEL_6;
      v17 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      result = 0LL;
      v18 = *(_DWORD *)(a1 + 180) - ((v17 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v17) >> 1)) >> 8);
      if ( v18 <= 0x7FFFFFFF )
        result = v18;
      if ( (unsigned int)result >= v14 )
      {
LABEL_6:
        if ( a2 )
        {
          v15 = a1 + 160;
          v19 = 0;
          v16 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 728LL);
          return IppResetMulticastTimer(v16, v15, a1, v14, v14, v19);
        }
        if ( *(_QWORD *)(a1 + 184) != a1 + 184 && (!a3 || !*(_DWORD *)(a1 + 132))
          || (result = IppMarkMulticastSourcesForQuery(a1, a3, a4), (_DWORD)result == -1073741670) )
        {
          IppUnmarkAllMulticastSourcesForQuery(a1);
LABEL_25:
          v15 = a1 + 184;
          v19 = 0;
          v16 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 736LL);
          return IppResetMulticastTimer(v16, v15, a1, v14, v14, v19);
        }
        if ( (int)result >= 0 )
          goto LABEL_25;
      }
    }
  }
  return result;
}
