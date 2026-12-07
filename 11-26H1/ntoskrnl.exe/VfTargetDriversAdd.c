/*
 * XREFs of VfTargetDriversAdd
 * Callers:
 *     VfDriverLoadImage
 *     VfSuspectDriversLoadCallback
 * Callees:
 *     DifAddPerDriverDataForPlugins
 *     VfAssignRuleClassIdToClassDriver
 *     VfAvlCleanupLockContext
 *     VfAvlInsertReservedTreeNode
 *     VfAvlReserveNode
 *     VfThunkAddTargetNotify
 *     VfUpdateWhitelist
 *     ViTargetDriversAllocateVerifiedData
 *     ViTargetDriversFreeVerifiedData
 */

__int64 __fastcall VfTargetDriversAdd(__int64 a1, char a2, unsigned __int64 a3)
{
  _SLIST_HEADER *v5; // rdi
  char *v6; // rax
  unsigned __int64 *v7; // rsi
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  _SLIST_HEADER *VerifiedData; // rax
  int Alignment; // eax
  unsigned int v15; // eax
  __int128 v16; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-38h]

  if ( VfSafeMode || !ViTargetInitialized )
  {
    return 0;
  }
  v5 = 0LL;
  if ( a3 )
  {
    VerifiedData = ViTargetDriversAllocateVerifiedData(a3);
    v5 = VerifiedData;
    if ( !VerifiedData )
    {
      return 0;
    }
    Alignment = VerifiedData[2].Alignment;
    v15 = (_DWORD)InitializationPhase ? Alignment & 0xFFFFFFFD : Alignment | 2;
    LODWORD(v5[2].Alignment) = v15;
    if ( (int)DifAddPerDriverDataForPlugins((__int64)&v5[6]) < 0 )
    {
LABEL_9:
      ViTargetDriversFreeVerifiedData(v5);
      return 0;
    }
  }
  v6 = VfAvlReserveNode(&ViTargetDriversAvl, *(_QWORD *)(a1 + 48), *(unsigned int *)(a1 + 64));
  v7 = (unsigned __int64 *)v6;
  v8 = 1;
  if ( !v6 )
  {
    _InterlockedExchange(&ViTargetAllocationFailures, 1);
    v8 = 0;
    if ( !v5 )
    {
      return v8;
    }
    goto LABEL_9;
  }
  VfAssignRuleClassIdToClassDriver(*(wchar_t **)(a1 + 96), (__int64)v6);
  VfUpdateWhitelist(*(wchar_t **)(a1 + 96), (__int64)v7);
  v7[8] = (unsigned __int64)v5;
  VfThunkAddTargetNotify((__int64)v7, v9, v10);
  v16 = 0LL;
  BYTE12(v16) = 4;
  v17 = 0LL;
  VfAvlInsertReservedTreeNode((__int64)&ViTargetDriversAvl, (__int64)&v16, v7);
  if ( v5 )
  {
    ++dword_140F09680;
    LOBYTE(v5[3].Alignment) = a2;
  }
  VfAvlCleanupLockContext((__int64)&v16, v11);
  return v8;
}
