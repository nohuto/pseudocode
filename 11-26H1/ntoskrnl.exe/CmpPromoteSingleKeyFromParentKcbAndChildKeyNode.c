/*
 * XREFs of CmpPromoteSingleKeyFromParentKcbAndChildKeyNode
 * Callers:
 *     CmpPartialPromoteSubkeys
 *     CmpPromoteSubtree
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupKeyNodeStack
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpGetKcbAtLayerHeight
 *     CmpInitializeKeyNodeStack
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmpPartialPromoteSingleKeyFromKeyNodeStacks
 *     CmpRebuildKcbCacheFromNode
 *     CmpStartKeyNodeStackFromKcbStack
 *     memset_0
 */

__int64 __fastcall CmpPromoteSingleKeyFromParentKcbAndChildKeyNode(__int64 a1, __int16 *a2, char a3)
{
  __int16 v6; // r14
  ULONG_PTR KcbAtLayerHeight; // rsi
  int started; // ebx
  char v9; // di
  __int64 EntryAtLayerHeight; // r15
  __int16 v11; // dx
  __int16 v13; // [rsp+20h] [rbp-88h] BYREF
  int v14; // [rsp+22h] [rbp-86h]
  __int16 v15; // [rsp+26h] [rbp-82h]

  v14 = 0;
  v15 = 0;
  memset_0(&v13, 0, 0x4AuLL);
  CmpInitializeKeyNodeStack((char *)&v13);
  v6 = *(_WORD *)(a1 + 2);
  KcbAtLayerHeight = CmpGetKcbAtLayerHeight(a1, v6);
  started = CmpStartKeyNodeStackFromKcbStack((__int64)&v13, a1, 0LL);
  if ( started < 0 )
  {
    goto LABEL_11;
  }
  v9 = 0;
  EntryAtLayerHeight = CmpKeyNodeStackGetEntryAtLayerHeight((__int64)&v13, v6);
  if ( *(_DWORD *)(CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a2, v11) + 8) == -1 )
  {
    started = CmpPartialPromoteSingleKeyFromKeyNodeStacks(&v13, (__int64)a2);
    if ( started < 0 )
    {
      goto LABEL_11;
    }
    v9 = 1;
  }
  if ( a3 )
  {
    started = CmpFullPromoteSingleKeyFromKeyNodeStacks((__int64)&v13, a2);
    if ( started < 0 )
    {
      goto LABEL_9;
    }
    v9 = 1;
  }
  started = 0;
LABEL_9:
  if ( v9 )
  {
    ++*(_QWORD *)(KcbAtLayerHeight + 304);
    CmpRebuildKcbCacheFromNode(KcbAtLayerHeight, *(_QWORD *)(EntryAtLayerHeight + 16), 0LL, 0);
  }
LABEL_11:
  CmpCleanupKeyNodeStack((__int64)&v13);
  return (unsigned int)started;
}
