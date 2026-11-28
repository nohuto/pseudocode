/*
 * XREFs of NtfsGetNextFcbTableEntry @ 0x140178650
 * Callers:
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x140016280 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsPurgeSharedSecurity @ 0x1400E9D30 (NtfsPurgeSharedSecurity.c)
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall NtfsGetNextFcbTableEntry(__int64 a1, unsigned __int64 *a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 result; // rax
  _QWORD *v5; // rdx
  _QWORD *v6; // rdx

  v2 = *a2;
  if ( *a2 )
  {
    result = *(_QWORD *)(v2 + 8);
    if ( result )
    {
      v5 = *(_QWORD **)result;
      if ( *(_QWORD *)result )
      {
        do
        {
          result = (unsigned __int64)v5;
          v5 = (_QWORD *)*v5;
        }
        while ( v5 );
      }
    }
    else
    {
      for ( result = *(_QWORD *)(v2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            result;
            result = *(_QWORD *)(result + 16) & 0xFFFFFFFFFFFFFFFCuLL )
      {
        if ( *(_QWORD *)result == v2 )
          break;
        v2 = result;
      }
    }
  }
  else
  {
    v6 = *(_QWORD **)(a1 + 1344);
    for ( result = 0LL; v6; v6 = (_QWORD *)*v6 )
      result = (unsigned __int64)v6;
  }
  if ( result )
  {
    *a2 = result;
    return *(_QWORD *)(result - 8);
  }
  return result;
}
