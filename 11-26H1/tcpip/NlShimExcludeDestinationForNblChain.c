/*
 * XREFs of NlShimExcludeDestinationForNblChain @ 0x1401726D4
 * Callers:
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x140172FD4 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlShimExcludeDestinationForNblChain(__int64 a1, _QWORD *a2, unsigned int a3)
{
  unsigned int v3; // edi
  _QWORD *i; // rbx
  __int64 DestinationArray; // rax

  v3 = 0;
  for ( i = a2; i; i = (_QWORD *)*i )
  {
    if ( !i[36] )
    {
      v3 = FwppvSwitchCopyVmSwitchNblInfo(a1, i, i[3]);
      if ( v3 )
        break;
    }
    DestinationArray = FwppvSwitchGetDestinationArray(a1, i);
    if ( a3 < *(_DWORD *)(DestinationArray + 8) )
      *(_WORD *)(*(_QWORD *)(DestinationArray + 16) + *(_DWORD *)(DestinationArray + 4) * a3 + 6LL) |= 1u;
  }
  return v3;
}
