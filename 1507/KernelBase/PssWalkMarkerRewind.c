/*
 * XREFs of PssWalkMarkerRewind @ 0x1800AF6B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AFA40 @ 0x1800AFA40 (sub_1800AFA40.c)
 */

ULONG __fastcall PssWalkMarkerRewind(__int64 a1)
{
  NTSTATUS v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_1800AFA40(a1, retaddr);
  if ( v2 < 0 )
    return RtlNtStatusToDosError(v2);
  *(_QWORD *)(a1 + 16) = 0LL;
  return 0;
}
