/*
 * XREFs of CmpAllocateLayerInfoForKcb
 * Callers:
 *     CmpCreateKeyControlBlock
 *     CmpCreateLayerLink
 *     CmRenameKey
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall CmpAllocateLayerInfoForKcb(__int64 a1)
{
  _QWORD *Pool2; // rax
  _QWORD *v3; // rcx
  _QWORD *v4; // rax

  if ( *(_QWORD *)(a1 + 192) )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'ilMC');
  v3 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 0LL;
    Pool2[1] = 0LL;
    Pool2[3] = 0LL;
    Pool2[2] = a1;
    v4 = Pool2 + 4;
    v3[5] = v4;
    *v4 = v4;
    v3[7] = v3 + 6;
    v3[6] = v3 + 6;
    *(_QWORD *)(a1 + 192) = v3;
    return 0LL;
  }
  return 3221225626LL;
}
