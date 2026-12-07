/*
 * XREFs of MiDecrementCombinedPteEx
 * Callers:
 *     MiConvertPrivateToProto
 *     MiConvertStandbyToProto
 *     MiCopyOnWriteCombineCloneDereference
 *     MiCopyOnWriteUpdatePte
 *     MiDecommitHandleProtoFormatPte
 * Callees:
 *     MiDecrementCloneBlock
 *     MiFreeCombineBlock
 *     MiLogCombinedPteDelete
 */

__int64 __fastcall MiDecrementCombinedPteEx(__int64 a1, unsigned __int64 a2, char a3)
{
  __int64 v5; // r9
  __int64 v6; // rcx
  unsigned int v7; // esi
  int v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0;
  v5 = *(_QWORD *)(((a2 - 32) & 0xFFFFFFFFFFFFF000uLL) + 0x10);
  v6 = *(_QWORD *)v5;
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 392));
  v7 = MiDecrementCloneBlock(v6, a1, a2, a3, &v9);
  if ( v9 )
  {
    if ( (BYTE4(PerfGlobalGroupMask) & 1) != 0 )
    {
      MiLogCombinedPteDelete(a2);
    }
    MiFreeCombineBlock(a2 - 32, 1);
  }
  return v7;
}
