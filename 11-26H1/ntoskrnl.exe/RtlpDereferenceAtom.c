/*
 * XREFs of RtlpDereferenceAtom
 * Callers:
 *     RtlDeleteAtomFromAtomTable
 *     RtlDestroyLowBoxAtoms
 * Callees:
 *     RtlpFreeAllAtom
 *     RtlpFreeAtom
 */

char __fastcall RtlpDereferenceAtom(__int64 a1, __int64 a2, __int64 a3)
{
  bool v5; // zf
  __int64 v6; // rax
  _QWORD *v7; // rcx

  if ( (*(_BYTE *)(a2 + 22) & 1) != 0 )
  {
    return 0;
  }
  v5 = (*(_WORD *)(a2 + 20))-- == 1;
  if ( !v5 )
  {
    return 0;
  }
  if ( a2 != a1 + 16 )
  {
    v6 = *(_QWORD *)a2;
    if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 || (v7 = *(_QWORD **)(a2 + 8), *v7 != a2) )
    {
      __fastfail(3u);
    }
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    RtlpFreeAtom(a2);
    if ( (*(_BYTE *)(a1 + 38) & 1) != 0 )
    {
      return 0;
    }
    v5 = (*(_WORD *)(a1 + 36))-- == 1;
    if ( !v5 )
    {
      return 0;
    }
  }
  RtlpFreeAllAtom((_QWORD *)a1, a3);
  return 1;
}
