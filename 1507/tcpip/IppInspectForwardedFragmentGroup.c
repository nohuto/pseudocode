/*
 * XREFs of IppInspectForwardedFragmentGroup @ 0x1C013E998
 * Callers:
 *     IppGroupFragments @ 0x1C016A814 (IppGroupFragments.c)
 * Callees:
 *     IppInspectForwardedvSwitchPacket @ 0x1C013EB50 (IppInspectForwardedvSwitchPacket.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C014001C (WfpNlShimInspectForwardDatagram.c)
 */

__int64 __fastcall IppInspectForwardedFragmentGroup(__int64 a1, __int64 a2)
{
  char v2; // bl
  unsigned int v4; // esi
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx

  v2 = 0;
  v4 = a1;
  if ( *(_BYTE *)(a2 + 73) )
    return IppInspectForwardedvSwitchPacket(a1, a2);
  if ( (_DWORD)a1 )
    v6 = 10LL;
  else
    v6 = 8LL;
  if ( (unsigned int)KfdIsLayerEmpty(v6) )
    v2 = 1;
  LOBYTE(v7) = v2;
  result = WfpNlShimInspectForwardDatagram(v4, v7, a2, 0LL);
  *(_DWORD *)(*(_QWORD *)(a2 + 64) + 136LL) &= ~0x800000u;
  return result;
}
