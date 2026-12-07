/*
 * XREFs of SmmReleaseBlock
 * Callers:
 *     ?SmmAllocateLogicalAddressAt@@YAJPEAUSYSMM_LOGICAL_ALLOCATOR@@_K1PEBXPEAPEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmFreeLogicalAddress@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@PEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     SmmAcquireBlock
 * Callees:
 *     SmmCoalesceBlocks
 *     SmmGetSiblingBlock
 */

_QWORD *__fastcall SmmReleaseBlock(__int64 a1, __int64 *a2)
{
  __int64 *SiblingBlock; // rax
  _QWORD *result; // rax
  _DWORD *v6; // rcx
  __int64 v7; // rdx

  SiblingBlock = (__int64 *)SmmGetSiblingBlock(a1, a2);
  if ( SiblingBlock && (SiblingBlock[4] & 0x10000000000000LL) == 0 )
  {
    return SmmCoalesceBlocks(a1, a2, SiblingBlock);
  }
  a2[4] &= ~0x10000000000000uLL;
  v6 = (_DWORD *)(a1 + 24 * (((unsigned __int64)a2[4] >> 53) & 0x3F));
  v7 = *(_QWORD *)v6;
  if ( *(_DWORD **)(*(_QWORD *)v6 + 8LL) != v6 )
  {
    __fastfail(3u);
  }
  result = a2 + 2;
  a2[3] = (__int64)v6;
  a2[2] = v7;
  *(_QWORD *)(v7 + 8) = a2 + 2;
  *(_QWORD *)v6 = a2 + 2;
  ++v6[4];
  return result;
}
