/*
 * XREFs of IopCompletePageWrite
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoFreeIrp
 */

void __fastcall IopCompletePageWrite(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx

  if ( *(_BYTE *)(a1 - 55) || *(_DWORD *)(a1 - 72) >> 30 != 3 )
  {
    *(_OWORD *)*(_QWORD *)(a1 - 48) = *(_OWORD *)(a1 - 72);
    v1 = *(_QWORD *)(a1 - 24);
    v2 = *(_QWORD *)(a1 - 48);
    IoFreeIrp((PIRP)(a1 - 120));
    guard_dispatch_icall_no_overrides(v1, v2, 0LL);
  }
  else
  {
    IoFreeIrp((PIRP)(a1 - 120));
  }
}
