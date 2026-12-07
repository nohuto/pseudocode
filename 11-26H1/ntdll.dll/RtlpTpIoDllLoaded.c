/*
 * XREFs of RtlpTpIoDllLoaded
 * Callers:
 *     RtlpTpIoDllNotification
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlDelete
 *     RtlFreeAnsiString
 *     RtlFreeHeap_0
 *     RtlReleaseSRWLockExclusive
 *     TpDereferenceGlobalPool
 */

void __fastcall RtlpTpIoDllLoaded(__int64 a1)
{
  _RTL_SPLAY_LINKS *Parent; // rdi
  PRTL_SPLAY_LINKS v3; // rcx
  _RTL_SPLAY_LINKS *v4; // rsi
  _RTL_SPLAY_LINKS *v5; // rdx
  _QWORD *p_Parent; // rbx
  _UNICODE_STRING *v7; // rbx
  __int64 LeftChild; // rcx

  Parent = 0LL;
  RtlAcquireSRWLockExclusive(&RtlpTpIoTreeLock);
  v3 = RtlpTpIoTree;
  while ( v3 )
  {
    v4 = v3 - 4;
    v5 = *(_RTL_SPLAY_LINKS **)(a1 + 24);
    if ( v3[-4].Parent < v5 )
    {
      goto LABEL_4;
    }
    if ( v4->Parent >= (_RTL_SPLAY_LINKS *)((char *)v5 + *(unsigned int *)(a1 + 32)) )
    {
      if ( v4->Parent < v5 )
      {
LABEL_4:
        v3 = v3->RightChild;
      }
      else
      {
        v3 = v3->LeftChild;
      }
    }
    else
    {
      p_Parent = &v3->Parent;
      v3 = RtlDelete(v3);
      RtlpTpIoTree = v3;
      *p_Parent = Parent;
      Parent = v4;
    }
  }
  RtlReleaseSRWLockExclusive(&RtlpTpIoTreeLock);
  while ( Parent )
  {
    v7 = (_UNICODE_STRING *)Parent;
    LeftChild = (__int64)Parent[3].LeftChild;
    Parent = Parent[4].Parent;
    TpDereferenceGlobalPool(LeftChild);
    RtlFreeAnsiString(v7 + 8);
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v7);
  }
}
