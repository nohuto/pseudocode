/*
 * XREFs of VfTargetDriversRemove
 * Callers:
 *     VfDriverUnloadImage
 * Callees:
 *     CarDeleteDriverRuleViolations
 *     DifRemovePerDriverDataForPlugins
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     memset_0
 *     RtlDeleteElementGenericTableAvl
 *     VfAvlCleanupLockContext
 *     VfAvlLookupTreeNode
 *     VfPoolCheckForLeaks
 *     VfThunkRemoveTargetNotify
 *     VfUtilFreePoolCheckIRQL
 *     ViAvlAcquireTableLockAtDpcLevelSafe
 *     ViAvlRaiseIrqlSafe
 *     ViAvlReleaseTableLockFromDpcLevel
 *     ViTargetDriversFreeVerifiedData
 *     ViTargetRemovingCheckContiguousMemory
 *     ViTargetRemovingCheckEtwWmi
 */

void __fastcall VfTargetDriversRemove(__int64 a1)
{
  unsigned __int64 v2; // rdi
  _SLIST_ENTRY *v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rbx
  ULONG_PTR v7; // rsi
  void *v8; // rcx
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  unsigned __int64 v12; // rbx
  __int64 v13; // rbx
  _QWORD Buffer[2]; // [rsp+20h] [rbp-49h] BYREF
  __int128 v15; // [rsp+30h] [rbp-39h] BYREF
  __int64 v16; // [rsp+40h] [rbp-29h]
  _OWORD v17[4]; // [rsp+50h] [rbp-19h] BYREF
  void *v18; // [rsp+90h] [rbp+27h]

  memset_0(v17, 0, 0x48uLL);
  if ( !VfSafeMode && ViTargetInitialized )
  {
    v2 = *(_QWORD *)(a1 + 48);
    v3 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    BYTE12(v15) = 4;
    v4 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v15, v2, 1LL);
    v6 = v4;
    if ( v4 )
    {
      v7 = *(_QWORD *)(v4 + 64);
      if ( v7 )
      {
        ViTargetRemovingCheckEtwWmi(*(_QWORD *)(v4 + 64), v2);
        VfPoolCheckForLeaks(v7, a1);
        ViTargetRemovingCheckContiguousMemory(v7, a1);
        DifRemovePerDriverDataForPlugins((_QWORD **)(v7 + 96));
        CarDeleteDriverRuleViolations(*(_QWORD *)v6, *(_QWORD *)(v6 + 8));
      }
      v8 = *(void **)(v6 + 48);
      if ( v8 )
      {
        ExFreePoolWithTag(v8, 'bCfV');
        *(_QWORD *)(v6 + 48) = 0LL;
      }
      v9 = *(_OWORD *)(v6 + 16);
      v17[0] = *(_OWORD *)v6;
      v10 = *(_OWORD *)(v6 + 32);
      v17[1] = v9;
      v11 = *(_OWORD *)(v6 + 48);
      v17[2] = v10;
      *(_QWORD *)&v10 = *(_QWORD *)(v6 + 64);
      v17[3] = v11;
      v18 = (void *)v10;
      if ( (_QWORD)v10 )
      {
        --dword_140F09680;
      }
      Buffer[0] = v2;
      Buffer[1] = 1LL;
      if ( dword_140F09678 == 1 )
      {
        v12 = 0LL;
      }
      else
      {
        v12 = (v2 >> 12) % (unsigned int)dword_140F09678;
      }
      ViAvlRaiseIrqlSafe((__int64)&v15);
      v13 = 192 * v12;
      ViAvlAcquireTableLockAtDpcLevelSafe(v13 + qword_140F09670, (__int64)&v15);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v13 + qword_140F09670), Buffer);
      _InterlockedDecrement64(&qword_140F09668);
      v3 = *(_SLIST_ENTRY **)(v13 + qword_140F09670 + 112);
      *(_QWORD *)(v13 + qword_140F09670 + 112) = 0LL;
      ViAvlReleaseTableLockFromDpcLevel(v13 + qword_140F09670, (__int64)&v15);
    }
    VfAvlCleanupLockContext((__int64)&v15, v5);
    if ( v3 )
    {
      VfThunkRemoveTargetNotify((void **)v17);
      if ( v18 )
      {
        ViTargetDriversFreeVerifiedData(v18);
      }
      if ( dword_140F0967C == 1 )
      {
        ExFreeToNPagedLookasideList(&ViAvlNodeLookaside, v3);
      }
      else
      {
        VfUtilFreePoolCheckIRQL(v3);
      }
    }
  }
}
