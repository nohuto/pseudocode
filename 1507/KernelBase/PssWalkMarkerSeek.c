/*
 * XREFs of PssWalkMarkerSeek @ 0x1800AF6F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AFA40 @ 0x1800AFA40 (sub_1800AFA40.c)
 */

ULONG __fastcall PssWalkMarkerSeek(__int64 a1, __int64 a2)
{
  NTSTATUS v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = sub_1800AFA40(a1, retaddr);
  if ( v4 < 0 )
    return RtlNtStatusToDosError(v4);
  *(_QWORD *)(a1 + 16) = a2;
  return 0;
}
