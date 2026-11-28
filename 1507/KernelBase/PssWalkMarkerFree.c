/*
 * XREFs of PssWalkMarkerFree @ 0x1800AF640
 * Callers:
 *     <none>
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     sub_1800AFA40 @ 0x1800AFA40 (sub_1800AFA40.c)
 */

ULONG __fastcall PssWalkMarkerFree(__int64 a1)
{
  NTSTATUS v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_1800AFA40(a1, retaddr);
  if ( v2 < 0 )
    return RtlNtStatusToDosError(v2);
  PssNtFreeWalkMarker(a1 + 8);
  (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 24) + 16LL))(**(_QWORD **)(a1 + 24), a1);
  return 0;
}
