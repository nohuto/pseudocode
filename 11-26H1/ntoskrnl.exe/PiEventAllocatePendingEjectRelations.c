/*
 * XREFs of PiEventAllocatePendingEjectRelations
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     ExAllocatePool2
 *     PsReferenceSiloContext
 */

_QWORD *__fastcall PiEventAllocatePendingEjectRelations(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  void *v4; // rsi
  _QWORD *Pool2; // rax
  _QWORD *v10; // rbx
  int v11; // ecx

  v4 = *(void **)(a1 + 160);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, '  pP');
  v10 = Pool2;
  if ( Pool2 )
  {
    Pool2[6] = a1;
    PsReferenceSiloContext(v4);
    v10[7] = v4;
    v10[8] = a2;
    *((_BYTE *)v10 + 88) = a3;
    v11 = *(_DWORD *)(a1 + 152);
    v10[12] = a4;
    *((_BYTE *)v10 + 89) = (v11 & 8) != 0;
  }
  return v10;
}
