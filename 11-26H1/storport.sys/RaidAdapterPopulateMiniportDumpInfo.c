/*
 * XREFs of RaidAdapterPopulateMiniportDumpInfo
 * Callers:
 *     RaUnitStorageDumpControl
 * Callees:
 *     RaidAdapterGetMiniportDumpInfo
 */

__int64 __fastcall RaidAdapterPopulateMiniportDumpInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  int MiniportDumpInfo; // ebx
  _QWORD *v8; // rcx
  PVOID P; // [rsp+58h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a2 + 48);
  MiniportDumpInfo = 0;
  P = 0LL;
  if ( !*(_QWORD *)(v3 + 64) )
  {
    if ( !*(_BYTE *)(a1 + 4434) || (*(_DWORD *)(*(_QWORD *)(a1 + 608) + 184LL) & 0x1000) != 0 )
    {
      MiniportDumpInfo = RaidAdapterGetMiniportDumpInfo(a1, a3, a2, 0, (int **)&P);
      if ( MiniportDumpInfo >= 0
        || (MiniportDumpInfo = RaidAdapterGetMiniportDumpInfo(a1, a3, a2, 1, (int **)&P), MiniportDumpInfo >= 0) )
      {
        v8 = P;
        if ( !P )
        {
          return (unsigned int)MiniportDumpInfo;
        }
        *(_QWORD *)(v3 + 64) = *((_QWORD *)P + 2);
        *(_QWORD *)(v3 + 136) = v8[2];
      }
      else
      {
        v8 = P;
      }
      if ( v8 )
      {
        ExFreePoolWithTag(v8, 'DCaR');
      }
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  return (unsigned int)MiniportDumpInfo;
}
