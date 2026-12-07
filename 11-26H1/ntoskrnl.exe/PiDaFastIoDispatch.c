/*
 * XREFs of PiDaFastIoDispatch
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall PiDaFastIoDispatch(__int64 a1)
{
  unsigned __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 < 5 && qword_1400048A0[3 * v1] )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return 0;
  }
}
