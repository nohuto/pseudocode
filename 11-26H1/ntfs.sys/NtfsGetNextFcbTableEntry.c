/*
 * XREFs of NtfsGetNextFcbTableEntry
 * Callers:
 *     NtfsFlushVolume
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 *     NtfsPerformDismountOnVcb
 *     NtfsPurgeSharedSecurity
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall NtfsGetNextFcbTableEntry(__int64 a1, _IO_STATUS_BLOCK *a2)
{
  unsigned __int64 Pointer; // r8
  unsigned __int64 result; // rax
  _QWORD *v5; // rdx
  _QWORD *v6; // rdx

  Pointer = (unsigned __int64)a2->Pointer;
  if ( a2->Pointer )
  {
    result = *(_QWORD *)(Pointer + 8);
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
      for ( result = *(_QWORD *)(Pointer + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            result;
            result = *(_QWORD *)(result + 16) & 0xFFFFFFFFFFFFFFFCuLL )
      {
        if ( *(_QWORD *)result == Pointer )
        {
          break;
        }
        Pointer = result;
      }
    }
  }
  else
  {
    v6 = *(_QWORD **)(a1 + 1344);
    for ( result = 0LL; v6; v6 = (_QWORD *)*v6 )
    {
      result = (unsigned __int64)v6;
    }
  }
  if ( result )
  {
    a2->Pointer = (PVOID)result;
    return *(_QWORD *)(result - 8);
  }
  return result;
}
