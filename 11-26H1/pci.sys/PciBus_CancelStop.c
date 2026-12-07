/*
 * XREFs of PciBus_CancelStop
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition
 */

__int64 __fastcall PciBus_CancelStop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rax

  v3 = *(_QWORD *)(a3 + 1064);
  if ( v3 )
  {
    **(_DWORD **)(v3 + 312) = 1;
  }
  v4 = *(_QWORD *)(a3 + 1072);
  if ( v4 )
  {
    *(_QWORD *)(v4 + 312) = 1LL;
  }
  PciCancelStateTransition(a3, 3, 0);
  return 0LL;
}
