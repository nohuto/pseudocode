/*
 * XREFs of PciCxlInterfaceAerComplete
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCxlInterfaceAerComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rdx

  if ( !a1 )
  {
    return 3221225485LL;
  }
  v5 = *(_QWORD *)(a1 + 2384);
  if ( !v5 )
  {
    return 3221226169LL;
  }
  v6 = *(_QWORD *)(a1 + 136);
  if ( !v6 || !*(_BYTE *)(v6 + 76) )
  {
    return 3221226169LL;
  }
  *(_QWORD *)(v5 + 8) = a2;
  *(_QWORD *)(v5 + 16) = a3;
  return 0LL;
}
