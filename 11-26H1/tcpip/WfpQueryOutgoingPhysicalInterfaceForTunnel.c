/*
 * XREFs of WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1400918C8
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x14007DA00 (TlShimOptionalReauthorizeConnection.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14007E3A4 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1400AA5A0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1401372A4 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1400919BC (IppInspectQueryRealNextHopInterface.c)
 *     WfpQueryRealNextHopInterface @ 0x1400925D4 (WfpQueryRealNextHopInterface.c)
 *     IN6_IS_ADDR_ISATAP @ 0x140093650 (IN6_IS_ADDR_ISATAP.c)
 */

__int64 __fastcall WfpQueryOutgoingPhysicalInterfaceForTunnel(__int64 a1, __int64 a2, _WORD *a3, void *a4, PVOID *a5)
{
  _WORD *v6; // r10
  int v8; // r8d
  int v9; // r11d
  PVOID *v10; // rdi
  __int64 result; // rax
  char v12; // [rsp+40h] [rbp+8h] BYREF

  v6 = a3;
  if ( a2 )
    v8 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  else
    v8 = 0;
  v9 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 16LL);
  if ( !v6 )
    v6 = **(_WORD ***)(a2 + 16);
  v10 = a5;
  switch ( v9 )
  {
    case 14:
      return IppInspectQueryRealNextHopInterface(a4);
    case 13:
      if ( !(unsigned __int8)IN6_IS_ADDR_ISATAP(v6) || !a2 )
        return IppInspectQueryRealNextHopInterface(a4);
      break;
    case 11:
      if ( *v6 != 544 )
        return IppInspectQueryRealNextHopInterface(a4);
      break;
    default:
      return 3221225474LL;
  }
  v12 = 0;
  result = WfpQueryRealNextHopInterface(v9, (_DWORD)v6, v8, (_DWORD)v10, (__int64)&v12);
  if ( (_DWORD)result == -1073741275 )
  {
    if ( a2 )
      return 3221225506LL;
    return IppInspectQueryRealNextHopInterface(a4);
  }
  if ( (_DWORD)result )
    return IppInspectQueryRealNextHopInterface(a4);
  if ( v12 )
  {
    IppDereferenceInterface(*v10);
    return IppInspectQueryRealNextHopInterface(a4);
  }
  return result;
}
