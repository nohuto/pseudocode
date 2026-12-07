/*
 * XREFs of Ipv6SetAllMulticastForwardingParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppSetAllMulticastForwardingParameters
 */

__int64 __fastcall Ipv6SetAllMulticastForwardingParameters(__int64 a1)
{
  int v1; // r10d

  v1 = *(_DWORD *)(a1 + 48);
  if ( v1 == 4 )
  {
    return 3221225474LL;
  }
  else
  {
    return IppSetAllMulticastForwardingParameters(
             v1,
             *(_DWORD *)(a1 + 52),
             (__int64)&Ipv6Global,
             **(_DWORD **)(a1 + 16),
             (const char *)(*(_QWORD *)(a1 + 16) + 4LL),
             (const void *)(*(_QWORD *)(a1 + 16) + 20LL),
             *(_DWORD *)(*(_QWORD *)(a1 + 16) + 36LL),
             *(int **)(a1 + 32));
  }
}
