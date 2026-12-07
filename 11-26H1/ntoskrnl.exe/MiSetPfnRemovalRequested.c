/*
 * XREFs of MiSetPfnRemovalRequested
 * Callers:
 *     MiAllocateBadPagesForMdl
 *     MiDeleteDynamicPfns
 *     MiGetBadPageResources
 *     MiHotRemoveHugeRange
 *     MiInsertPageLockBadList
 *     MiMakePageBad
 *     MiRemoveBadPages
 *     MiUnlinkBadPages
 * Callees:
 *     MiAddPendingBadPageNode
 *     MiAnyPagesRemovalPending
 *     MiGetBaseResidentPage
 *     MiGetPfnPageSizeIndex
 *     MiPageToNode
 *     MiRemovePendingBadPageNode
 */

void __fastcall MiSetPfnRemovalRequested(unsigned __int64 a1, int a2, _QWORD *a3)
{
  unsigned int v3; // r15d
  __int64 BaseResidentPage; // rdi
  __int64 v8; // rbx
  __int64 v9; // r14
  int PfnPageSizeIndex; // r12d
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned __int64 v13; // rax

  v3 = *(_DWORD *)(a1 + 32);
  if ( ((v3 >> 30) & 1) != a2 )
  {
    BaseResidentPage = 0LL;
    v8 = 0LL;
    v9 = -1LL;
    PfnPageSizeIndex = 3;
    if ( (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) == 0 )
    {
      v11 = 56320LL * (unsigned int)MiPageToNode((__int64)(a1 + 0x220000000000LL) / 48);
      v12 = *(_QWORD *)(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)) + 16LL);
      if ( a2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v11 + v12 + 14176));
      }
      else
      {
        _InterlockedAdd64((volatile signed __int64 *)(v11 + v12 + 14176), 0xFFFFFFFFFFFFFFFFuLL);
      }
      if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) != 0 )
      {
        BaseResidentPage = MiGetBaseResidentPage(a1);
        v8 = *(_QWORD *)(BaseResidentPage + 40);
        v9 = (BaseResidentPage + 0x220000000000LL) / 48;
        PfnPageSizeIndex = MiGetPfnPageSizeIndex(BaseResidentPage);
      }
    }
    if ( !a2 )
    {
      MiRemovePendingBadPageNode(a1);
    }
    *(_DWORD *)(a1 + 32) = ((unsigned __int8)a2 << 30) ^ (v3 ^ ((unsigned __int8)a2 << 30)) & 0xBFFFFFFF;
    if ( a2 )
    {
      MiAddPendingBadPageNode(a1, a3);
    }
    if ( BaseResidentPage )
    {
      if ( a2 )
      {
        if ( (v8 & 0x20000000000LL) != 0 )
        {
          goto LABEL_19;
        }
        v13 = *(_QWORD *)(BaseResidentPage + 40) | 0x20000000000LL;
      }
      else
      {
        if ( (unsigned int)MiAnyPagesRemovalPending(v9, PfnPageSizeIndex) )
        {
          goto LABEL_19;
        }
        v13 = *(_QWORD *)(BaseResidentPage + 40) & 0xFFFFFDFFFFFFFFFFuLL;
      }
      *(_QWORD *)(BaseResidentPage + 40) = v13;
LABEL_19:
      if ( BaseResidentPage != a1 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(BaseResidentPage + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
    }
  }
}
