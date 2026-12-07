/*
 * XREFs of RtlpHpLfhTlsCleanup
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlpHpLfhThreadDataClear
 */

__int64 __fastcall RtlpHpLfhTlsCleanup(__int64 a1, int a2)
{
  if ( HIWORD(a2) << 6 != 192 )
  {
    ((void (__fastcall *)(_QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 48)))(*(_QWORD *)a1);
  }
  return RtlpHpLfhThreadDataClear(a1);
}
