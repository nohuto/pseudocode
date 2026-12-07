/*
 * XREFs of IppRouteToDestination
 * Callers:
 *     Icmpv6pHandleEchoRequest
 *     IppDetermineLinkLocalScopeId
 *     IppGetForwardInjectionParameters
 *     IppProcessPhysicalInterfaceRequest
 *     IppRouteToDestinationInternal
 *     IppSendRedirect
 *     Ipv4pHandleEchoRequest
 * Callees:
 *     _guard_dispatch_icall
 *     IppFindOrCreatePath
 */

__int64 __fastcall IppRouteToDestination(
        __int64 a1,
        void *a2,
        unsigned int a3,
        _LIST_ENTRY *a4,
        __int64 a5,
        _QWORD *a6)
{
  _LIST_ENTRY *v10; // r8
  __int64 result; // rax
  __int64 v12; // rcx
  int Blink; // edx

  if ( !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)(a1 + 40) + 176LL))(a2) )
  {
    return 3221225991LL;
  }
  v10 = a4;
  if ( !a5 )
  {
    goto LABEL_3;
  }
  if ( *(_DWORD *)(a5 + 24) != 1 )
  {
    return 3221225991LL;
  }
  if ( !a4 )
  {
    v10 = *(_LIST_ENTRY **)(a5 + 8);
LABEL_3:
    if ( !v10 )
    {
      goto LABEL_4;
    }
    goto LABEL_12;
  }
  if ( a4 != *(_LIST_ENTRY **)(a5 + 8) )
  {
    return 3221225991LL;
  }
LABEL_12:
  v12 = a3 >> 28;
  if ( (unsigned int)v12 <= 1 )
  {
    Blink = (int)v10->Blink;
  }
  else if ( (unsigned int)v12 >= 0xE )
  {
    Blink = (int)v10->Flink->Flink;
  }
  else
  {
    Blink = *((_DWORD *)&v10[48].Flink + v12) & 0xFFFFFFF;
  }
  if ( (a3 & 0xFFFFFFF) == 0 )
  {
    a3 ^= (a3 ^ Blink) & 0xFFFFFFF;
    goto LABEL_4;
  }
  if ( (a3 & 0xFFFFFFF) != Blink )
  {
    return 3221225991LL;
  }
LABEL_4:
  if ( a5 )
  {
    a4 = *(_LIST_ENTRY **)(a5 + 8);
  }
  result = IppFindOrCreatePath(a1, a2, a3, a4, (_LIST_ENTRY *)a5, a6);
  if ( (_DWORD)result == -1073741275 )
  {
    return 3221226044LL;
  }
  return result;
}
