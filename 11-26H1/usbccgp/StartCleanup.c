/*
 * XREFs of StartCleanup @ 0x140022CC8
 * Callers:
 *     StartParentFdo @ 0x1400269BC (StartParentFdo.c)
 * Callees:
 *     FreeInterfaceList @ 0x14000E8E4 (FreeInterfaceList.c)
 */

void __fastcall StartCleanup(__int64 a1)
{
  void *v2; // rcx

  FreeInterfaceList(a1, 1);
  v2 = *(void **)(a1 + 48);
  if ( v2 )
    ExFreePoolWithTag(v2, 0x43627355u);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
}
