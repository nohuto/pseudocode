/*
 * XREFs of PepIdleAvailabilityCheck
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PepIdleAvailabilityCheck(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdx
  int (__fastcall *v4)(__int64); // rax

  v2 = 88LL * a2;
  if ( !*(_BYTE *)(v2 + a1 + 136) )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)(v2 + a1 + 80) )
  {
    return 2147483658LL;
  }
  v4 = *(int (__fastcall **)(__int64))(v2 + a1 + 72);
  if ( v4 && v4(v2 + a1 + 88) < 0 )
  {
    return 2147483657LL;
  }
  else
  {
    return 0LL;
  }
}
