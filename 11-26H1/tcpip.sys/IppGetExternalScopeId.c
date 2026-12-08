/*
 * XREFs of IppGetExternalScopeId
 * Callers:
 *     Icmpv4pHandleError
 *     Icmpv6pHandleError
 *     IppFillMulticastAddressRod
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 *     IppParseAncillaryDataForSourceAndInterface
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall IppGetExternalScopeId(_DWORD *a1, IN6_ADDR *a2)
{
  __int64 v4; // rsi
  int v5; // eax
  bool v7; // cl
  _DWORD *v8; // rax

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v5 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v4 + 168))(a2);
  if ( v5 == 14 )
  {
    return 0LL;
  }
  if ( *(_WORD *)(v4 + 28) == 23 )
  {
    v7 = !a2->u.Word[0]
      && !a2->u.Word[1]
      && !a2->u.Word[2]
      && !a2->u.Word[3]
      && !a2->u.Word[4]
      && !a2->u.Word[5]
      && !a2->u.Word[6]
      && a2->u.Word[7] == 256;
  }
  else
  {
    v7 = a2->u.Byte[0] == 127;
  }
  if ( v7 )
  {
    return 0LL;
  }
  if ( v5 <= 1 )
  {
    v8 = a1 + 2;
  }
  else if ( v5 >= 14 )
  {
    v8 = *(_DWORD **)a1;
  }
  else
  {
    v8 = &a1[v5 + 192];
  }
  return *v8 & 0xFFFFFFF;
}
