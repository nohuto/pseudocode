/*
 * XREFs of CmpFullPromoteHiveRootFromKcbStack
 * Callers:
 *     CmpPromoteKey
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupKeyNodeStack
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpGetKcbAtLayerHeight
 *     CmpInitializeKeyNodeStack
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmpRebuildKcbCacheFromNode
 *     CmpStartKeyNodeStackFromKcbStack
 *     memset_0
 */

__int64 __fastcall CmpFullPromoteHiveRootFromKcbStack(__int64 a1)
{
  ULONG_PTR KcbAtLayerHeight; // rdi
  int started; // ebx
  __int64 EntryAtLayerHeight; // rax
  __int16 v6; // [rsp+20h] [rbp-68h] BYREF
  int v7; // [rsp+22h] [rbp-66h]
  __int16 v8; // [rsp+26h] [rbp-62h]

  v7 = 0;
  v8 = 0;
  memset_0(&v6, 0, 0x4AuLL);
  CmpInitializeKeyNodeStack((char *)&v6);
  KcbAtLayerHeight = CmpGetKcbAtLayerHeight(a1, *(_WORD *)(a1 + 2));
  started = CmpStartKeyNodeStackFromKcbStack((__int64)&v6, a1, 0LL);
  if ( started >= 0 )
  {
    started = CmpFullPromoteSingleKeyFromKeyNodeStacks(0LL, &v6);
    if ( started >= 0 )
    {
      EntryAtLayerHeight = CmpKeyNodeStackGetEntryAtLayerHeight((__int64)&v6, *(_WORD *)(a1 + 2));
      ++*(_QWORD *)(KcbAtLayerHeight + 304);
      CmpRebuildKcbCacheFromNode(KcbAtLayerHeight, *(_QWORD *)(EntryAtLayerHeight + 16), 0LL, 0);
      started = 0;
    }
  }
  CmpCleanupKeyNodeStack((__int64)&v6);
  return (unsigned int)started;
}
