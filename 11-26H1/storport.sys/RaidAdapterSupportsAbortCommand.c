/*
 * XREFs of RaidAdapterSupportsAbortCommand
 * Callers:
 *     RaidAdapterRequestDirectComplete
 *     RaidUnitAllocateResources
 *     RaUnitStartIo
 * Callees:
 *     <none>
 */

char __fastcall RaidAdapterSupportsAbortCommand(__int64 a1)
{
  if ( a1 && *(_DWORD *)a1 == 1094997074 )
  {
    return *(_BYTE *)(a1 + 604) & 0x10;
  }
  else
  {
    return 0;
  }
}
