/*
 * XREFs of IppRouteToDestination @ 0x14005A620
 * Callers:
 *     IppGetForwardInjectionParameters @ 0x1400D9788 (IppGetForwardInjectionParameters.c)
 *     Icmpv6pHandleEchoRequest @ 0x1400FA0B8 (Icmpv6pHandleEchoRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1400FA310 (Ipv4pHandleEchoRequest.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x14011B8F4 (IppProcessPhysicalInterfaceRequest.c)
 *     IppRouteToDestinationInternal @ 0x140129BB4 (IppRouteToDestinationInternal.c)
 *     IppSendRedirect @ 0x140136040 (IppSendRedirect.c)
 *     IppDetermineLinkLocalScopeId @ 0x1401544AC (IppDetermineLinkLocalScopeId.c)
 * Callees:
 *     IppFindOrCreatePath @ 0x14005A720 (IppFindOrCreatePath.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppRouteToDestination(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v6; // ebp
  int v9; // esi
  __int64 v10; // r8
  __int64 result; // rax
  __int64 v12; // rcx
  int v13; // edx

  v6 = a1;
  v9 = a2;
  if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 40) + 176LL))(a2) )
    return 3221225991LL;
  v10 = a4;
  if ( !a5 )
    goto LABEL_3;
  if ( *(_DWORD *)(a5 + 24) != 1 )
    return 3221225991LL;
  if ( !a4 )
  {
    v10 = *(_QWORD *)(a5 + 8);
LABEL_3:
    if ( !v10 )
      goto LABEL_4;
    goto LABEL_12;
  }
  if ( a4 != *(_QWORD *)(a5 + 8) )
    return 3221225991LL;
LABEL_12:
  v12 = a3 >> 28;
  if ( (unsigned int)v12 <= 1 )
  {
    v13 = *(_DWORD *)(v10 + 8);
  }
  else if ( (unsigned int)v12 >= 0xE )
  {
    v13 = **(_DWORD **)v10;
  }
  else
  {
    v13 = *(_DWORD *)(v10 + 4 * v12 + 768) & 0xFFFFFFF;
  }
  if ( (a3 & 0xFFFFFFF) == 0 )
  {
    a3 ^= (a3 ^ v13) & 0xFFFFFFF;
    goto LABEL_4;
  }
  if ( (a3 & 0xFFFFFFF) != v13 )
    return 3221225991LL;
LABEL_4:
  if ( a5 )
    a4 = *(_QWORD *)(a5 + 8);
  result = IppFindOrCreatePath(v6, v9, a3, a4, a5, a6);
  if ( (_DWORD)result == -1073741275 )
    return 3221226044LL;
  return result;
}
